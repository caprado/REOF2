#include "memcard_backend.h"
#include "../game/game_data.h"
#include <string.h>
#include <time.h>

#define MC_STATUS_CARD_CHANGED 0x9003   /* GetInfo: card present, first query since boot */
#define MC_STATUS_OK           0x0000
#define MC_STATUS_NOT_FOUND    0x0002   /* GetDir: no such directory / file */
#define MC_FREE_KB             8000     /* 8 MB card with no saves */

static int32_t s_pendingKind = 0;     /* 0 none, 1 GetInfo, 2 GetDir, 3 ReadFile */
static uint16_t s_startTick = 0;
static int32_t s_latency = 0;         /* ticks until the operation completes */
static int32_t s_pendingStatus = 0;
static int32_t s_infoQueries = 0;
static int32_t s_dirQueries = 0;
static McLibInfo* s_pendingInfo = NULL;

int32_t mcLibInit(void) {
    return 0;
}

int32_t mcLibGetSlotHandle(int32_t* outHandle, uint8_t* slotInfoBlock) {
    (void)slotInfoBlock;
    *outHandle = 0;
    return 0;
}

static int32_t start(int32_t kind, int32_t status, int32_t latency) {
    s_pendingKind = kind;
    s_pendingStatus = status;
    s_latency = latency;
    s_startTick = g_game.counter1;
    return 0;
}

int32_t mcLibGetInfoAsync(int32_t handle, McLibInfo* info) {
    (void)handle;
    s_pendingInfo = info;
    s_infoQueries++;
    return start(1, s_infoQueries == 1 ? MC_STATUS_CARD_CHANGED : MC_STATUS_OK, 3);
}

int32_t mcLibGetDirAsync(int32_t handle, const char* path, uint8_t* dirBuf) {
    (void)handle; (void)path; (void)dirBuf;
    s_dirQueries++;
    /* PCSX2 boot trace: the first GetDir after GetInfo completes two ticks later, later ones one tick. */
    return start(2, MC_STATUS_NOT_FOUND, s_dirQueries == 1 ? 2 : 1);
}

int32_t mcLibReadFileAsync(int32_t handle, const char* path, uint8_t* buf, int32_t size, int32_t flag) {
    (void)handle; (void)path; (void)buf; (void)size; (void)flag;
    return start(3, MC_STATUS_NOT_FOUND, 2);
}

int32_t mcLibSync(int32_t* handle, int32_t* status) {
    (void)handle;
    if (s_pendingKind == 0) {
        return 1;                                   /* nothing in flight: complete */
    }
    if ((uint16_t)(g_game.counter1 - s_startTick) < (uint16_t)s_latency) {
        return 0;                                   /* IOP round trip still in flight */
    }
    *status = s_pendingStatus;
    if (s_pendingKind == 1 && s_pendingInfo != NULL) {
        s_pendingInfo->type = 2;
        s_pendingInfo->formatted = 1;
        s_pendingInfo->freeKB = MC_FREE_KB;
    }
    s_pendingKind = 0;
    return 1;
}

static uint8_t bcd(int v) {
    return (uint8_t)(((v / 10) << 4) | (v % 10));
}

/* sceCdCLOCK layout: stat, second, minute, hour, pad, day, month, year (BCD). */
void readCdvdClock(uint8_t out[8]) {
    time_t now = time(NULL);
    struct tm* t = localtime(&now);
    memset(out, 0, 8);
    if (t == NULL) {
        return;
    }
    out[1] = bcd(t->tm_sec);
    out[2] = bcd(t->tm_min);
    out[3] = bcd(t->tm_hour);
    out[5] = bcd(t->tm_mday);
    out[6] = bcd(t->tm_mon + 1);
    out[7] = bcd(t->tm_year % 100);
}
