#include <stdint.h>
#include <stdio.h>

/*
 * game.bin (BIN/2.DAT, loads at 0x543040) — not ported yet (chunk 3).
 * Overlay functions are prefixed with the overlay name because several overlays share load
 * addresses. Pseudo-C: overlays/game/extracted/func_XXXXXXXX.c
 */

/* Frame entry 4 callback installed by handOffToGame (func_001b7970). The real entry runs the game
 * mode machine; the stub only moves the lifecycle byte 0 -> 1 so entry traces stay comparable. */
void game_func_005ce690(void* entry) {
    uint8_t* e = (uint8_t*)entry;
    static int32_t s_reported = 0;
    if (!s_reported) {
        s_reported = 1;
        printf("[game] game.bin entry (0x5ce690) is not ported yet\n");
        fflush(stdout);
    }
    if (e[8] == 0) {
        e[8] = 1;
    }
}
