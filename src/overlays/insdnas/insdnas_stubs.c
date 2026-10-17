#include <stdint.h>

/*
 * insdnas.bin (BIN/6.DAT, loads at 0x6af040) — not ported.
 * Overlay functions are prefixed with the overlay name because several overlays share
 * load addresses. Pseudo-C: overlays/insdnas/extracted/func_006af1d0.c
 */

/* Install-data check step called by runInstallCheck (func_001dd9c0) in state 3.
 * Never reached during a normal boot (the check returns "null input" first).
 * Returns >0 success, 0 busy, <0 failure; reports success here. */
int32_t insdnas_func_006af1d0(int8_t* progress1, int8_t* progress2, uint8_t* buffer, int32_t arg) {
    (void)progress1; (void)progress2; (void)buffer; (void)arg;
    return 1;
}
