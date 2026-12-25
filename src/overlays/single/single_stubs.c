#include <stdint.h>

/*
 * single.bin (BIN/8.DAT, loads at 0x7d2040) — functions not ported yet. Pseudo-C:
 * overlays/single/extracted/func_XXXXXXXX.c. Only state-neutral stubs: they are reached from the
 * session update (single_entry.c) and the game.bin entry chain.
 */
void single_func_007d2080(void) {}             // session table reset
void single_func_007d2530(void) {}             // update step 1
void single_func_007d27b0(int32_t which) { (void)which; }   // per-table pass
void single_func_007d3790(void) {}             // after the table passes
void single_func_007d35d0(void) {}             // draw when 0x8054c4 is set
void single_func_007d3ba0(int32_t a0) { (void)a0; }   // network-mode init
void single_func_007d3db0(void) {}             // network-mode update
void single_func_007d4860(void) {}             // network-mode draw
void single_func_007d62d0(void) {}             // sgl data loaded (func_001db050)
void single_func_007d5d30(int32_t a0) { (void)a0; }   // per-player event channel run (0x6d6ee0)
void single_func_007e9620(void) {}                       // world tick player pre-step (single play)
void single_func_007e99d0(uint8_t* player) { (void)player; }   // per-player single-play step (+0xbb4 set)
/* Room authority of a player: 0x7f31e0[room] == player. The table is 0xff-filled by 0x7d2080 and its
 * writers in single.bin are not ported, so no player matches. */
int32_t single_func_007d3c50(int32_t player) { (void)player; return 0; }
