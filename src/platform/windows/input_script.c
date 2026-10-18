#include "input_script.h"
#include "trace.h"
#include "../../game/game_data.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SCRIPT_MAX 32

typedef struct ScriptPress {
    char      watch[48];
    uint64_t  value;
    int32_t   frames;
    uint32_t  mask;
    int32_t   hold;
    int32_t   armed;
    int32_t   done;
    uint16_t  fireAt;
} ScriptPress;

static ScriptPress s_press[SCRIPT_MAX];
static int32_t s_count = 0;

void inputScriptInit(void) {
    const char* path = getenv("REOF2_INPUT_SCRIPT");
    FILE* f;
    char line[256];
    s_count = 0;
    if (!path || !*path) {
        return;
    }
    f = fopen(path, "r");
    if (!f) {
        fprintf(stderr, "[input-script] cannot open %s\n", path);
        return;
    }
    while (fgets(line, sizeof(line), f) && s_count < SCRIPT_MAX) {
        ScriptPress* p = &s_press[s_count];
        unsigned long long value;
        unsigned mask;
        if (sscanf(line, "press %47s %llu %d %x %d", p->watch, &value, &p->frames, &mask, &p->hold) == 5) {
            p->value = value;
            p->mask = mask;
            p->armed = 0;
            p->done = 0;
            s_count++;
        }
    }
    fclose(f);
    fprintf(stderr, "[input-script] %d scripted presses from %s\n", s_count, path);
}

uint16_t inputScriptTick(void) {
    uint16_t raw = 0;
    uint16_t tick = g_game.counter1;
    int32_t i;
    for (i = 0; i < s_count; i++) {
        ScriptPress* p = &s_press[i];
        if (p->done) {
            continue;
        }
        if (!p->armed) {
            uint64_t v;
            if (trace_watch_value(p->watch, &v) && v == p->value) {
                p->armed = 1;
                p->fireAt = (uint16_t)(tick + p->frames);
                fprintf(stderr, "[input-script] %s=%llu seen at tick %u: mask %04x at tick %u for %d\n",
                        p->watch, (unsigned long long)v, tick, p->mask, p->fireAt, p->hold);
            }
            continue;
        }
        if ((uint16_t)(tick - p->fireAt) < (uint16_t)p->hold) {
            raw |= (uint16_t)p->mask;
        } else if ((int16_t)(tick - p->fireAt) >= p->hold) {
            p->done = 1;
        }
    }
    return raw;
}

int32_t inputScriptActive(void) {
    return s_count > 0;
}
