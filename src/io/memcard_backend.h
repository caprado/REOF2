#ifndef MEMCARD_BACKEND_H
#define MEMCARD_BACKEND_H

#include <stdint.h>

/*
 * Windows replacement for the PS2 libmc2 calls used by src/io/memcard.c.
 *
 * libmc2 runs on the IOP: every operation is started asynchronously and the EE polls
 * completion with sceMc2Sync. The backend models what PCSX2 presents by default: a
 * formatted 8 MB memory card in slot 1 with no save data. GetInfo completes with status
 * 0x9003 (card detected since boot) and type 2 / formatted / 8000 KB free; GetDir reports
 * not found (status 2). Completion latencies are the IOP round trips measured in PCSX2
 * (GetInfo 3 ticks, first GetDir 2 ticks then 1, ReadFile 2 ticks). Save files are not implemented yet.
 */

/* sceMc2 info block written by GetInfo (original 0x315e58). */
typedef struct McLibInfo {
    int32_t type;       // +0 (0x315e58): 2 = PS2 memory card
    int32_t formatted;  // +4 (0x315e5c): 0 = unformatted
    int32_t freeKB;     // +8 (0x315e60): free space in KB
} McLibInfo;

int32_t mcLibInit(void);                                               // 0x180848
int32_t mcLibGetSlotHandle(int32_t* outHandle, uint8_t* slotInfoBlock); // 0x180ac8
int32_t mcLibGetInfoAsync(int32_t handle, McLibInfo* info);            // 0x180e58
int32_t mcLibGetDirAsync(int32_t handle, const char* path, uint8_t* dirBuf);  // 0x180f18
int32_t mcLibReadFileAsync(int32_t handle, const char* path, uint8_t* buf, int32_t size, int32_t flag); // 0x1810c8
int32_t mcLibSync(int32_t* handle, int32_t* status);                   // 0x181dd8: nonzero when complete
void    readCdvdClock(uint8_t out[8]);                                 // 0x101d28 (sceCdReadClock)

#endif
