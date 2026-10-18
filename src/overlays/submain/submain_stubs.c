#include <stdint.h>

/*
 * submain.bin (BIN/0.DAT, loads at 0x343040) — functions not ported yet.
 * Overlay functions are prefixed with the overlay name because several overlays share load
 * addresses. Pseudo-C: overlays/submain/extracted/func_XXXXXXXX.c
 */

/* Movie-stop cleanup (called by stopMovie / func_0034d560). Acts only when 0x3137f5 is set
 * (releases 0x18d4c0, runs three frame updates, 0x19c700(0x313806), clears 0x3137f5 / 0x313806 /
 * 0x313808) and when 0x3137a0 is set (0x34ac40). Both flags are 0 during the title flow. */
void submain_func_0034c320(void) {
}

/* World tick (game.bin func_005cf190): submain per-frame pre-step and post-step. */
void submain_func_00344b80(void) {
}

void submain_func_0034e700(void) {
}
