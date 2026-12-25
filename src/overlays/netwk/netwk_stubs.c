#include <stdint.h>
#include <stdio.h>

/*
 * netwk.bin (BIN/3.DAT, loads at 0x543040) — not ported.
 * Pseudo-C: overlays/netwk/extracted/func_XXXXXXXX.c
 */

/* Frame entry 4 callback installed by handOffToNetwork (func_001b79d0). */
void netwk_func_00594050(void* entry) {
    uint8_t* e = (uint8_t*)entry;
    static int32_t s_reported = 0;
    if (!s_reported) {
        s_reported = 1;
        printf("[netwk] netwk.bin entry (0x594050) is not ported\n");
        fflush(stdout);
    }
    if (e[8] == 0) {
        e[8] = 1;
    }
}

/* Entry 4 callback used when the game returns to the network menu (func_001b7a10). */
void netwk_func_00594220(void* entry) { (void)entry; }

/* Room authority of a player in network play (func_001af980). */
int32_t netwk_func_007d34c0(int32_t player) { (void)player; return 0; }
