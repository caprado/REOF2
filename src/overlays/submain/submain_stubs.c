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

/* Session draw callback (func_00344cb0, submain_render.c): draws not ported yet. */
void submain_func_00345770(uint8_t* record) { (void)record; }                                  /* kind 8 draw */
void submain_func_00347940(uint8_t* record) { (void)record; }                                  /* kind 0xa draw */
void submain_func_00346970(uint8_t* record, uint8_t* params, uint32_t tablePs2, int32_t a3, uint32_t t0, uint32_t t1) { (void)record; (void)params; (void)tablePs2; (void)a3; (void)t0; (void)t1; }   /* skinned model draw */
void submain_func_003483a0(uint8_t* record) { (void)record; }                                  /* player / enemy draw */
void submain_func_003484f0(uint8_t* record) { (void)record; }                                  /* object draw */
void submain_func_0034ad50(void) { }
void submain_func_00347dc0(void) { }
void submain_func_00348710(void) { }
void submain_func_00348590(uint8_t* record) { (void)record; }
void submain_func_00344ae0(void) { }
