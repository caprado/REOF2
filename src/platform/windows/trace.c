#include "trace.h"

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../graphics/model_registry.h"
#include "../../io/memcard.h"
#include "../../overlays/demo/demo_state.h"

/* Frame entry table defined in src/game/game_state_manager.c (FrameEntry[32], 32 bytes
 * each on the Windows build: state at +8, subState at +9, counter at +10, same as PS2). */
extern unsigned char s_frameEntryTable[];
#define FE_STRIDE 32
#define FE_BYTE(slot, off) (s_frameEntryTable[(slot) * FE_STRIDE + (off)])

#include "trace_watch.inc"

typedef struct {
    const char* name;
    uint64_t last;
} TraceSlot;

#define TRACE_WATCH(n, expr) { n, 0 },
static TraceSlot s_slots[] = { TRACE_WATCH_LIST };
#undef TRACE_WATCH
#define TRACE_COUNT (sizeof(s_slots) / sizeof(s_slots[0]))

static FILE* s_out = NULL;
static int s_primed = 0;
static unsigned long long s_frameLimit = 0;   /* REOF2_TRACE_FRAMES: exit after this many clock ticks */

void trace_init(void) {
    const char* path = getenv("REOF2_TRACE");
    if (!path || !*path) {
        return;
    }
    s_out = fopen(path, "w");
    if (!s_out) {
        fprintf(stderr, "[trace] cannot open %s\n", path);
        return;
    }
    const char* lim = getenv("REOF2_TRACE_FRAMES");
    if (lim && *lim) {
        s_frameLimit = strtoull(lim, NULL, 10);
    }
    fprintf(s_out, "# reof2 port trace, clock=%s\n", TRACE_CLOCK_NAME);
    fprintf(stderr, "[trace] writing state transitions to %s\n", path);
}

void trace_frame(void) {
    if (!s_out) {
        return;
    }
    uint64_t clock = (uint64_t)TRACE_CLOCK_EXPR;
    uint64_t cur[TRACE_COUNT];
    size_t i = 0;
#define TRACE_WATCH(n, expr) cur[i++] = (uint64_t)(expr);
    TRACE_WATCH_LIST
#undef TRACE_WATCH
    int changed = 0;
    for (i = 0; i < TRACE_COUNT; i++) {
        if (!s_primed) {
            fprintf(s_out, "F%llu %s =%llu\n", (unsigned long long)clock, s_slots[i].name,
                    (unsigned long long)cur[i]);
            changed = 1;
        } else if (cur[i] != s_slots[i].last) {
            fprintf(s_out, "F%llu %s %llu->%llu\n", (unsigned long long)clock, s_slots[i].name,
                    (unsigned long long)s_slots[i].last, (unsigned long long)cur[i]);
            changed = 1;
        }
        s_slots[i].last = cur[i];
    }
    s_primed = 1;
    if (changed) {
        fflush(s_out);
    }
    if (s_frameLimit && clock >= s_frameLimit) {
        fprintf(stderr, "[trace] frame limit %llu reached, exiting\n", s_frameLimit);
        trace_shutdown();
        exit(0);
    }
}

int trace_watch_value(const char* name, uint64_t* out) {
#define TRACE_WATCH(n, expr) if (strcmp(name, n) == 0) { *out = (uint64_t)(expr); return 1; }
    TRACE_WATCH_LIST
#undef TRACE_WATCH
    return 0;
}

void trace_shutdown(void) {
    if (s_out) {
        fclose(s_out);
        s_out = NULL;
    }
}
