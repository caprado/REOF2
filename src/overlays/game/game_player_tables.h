#ifndef GAME_PLAYER_TABLES_H
#define GAME_PLAYER_TABLES_H

#include <stdint.h>

/* Read-only tables of the player object init (generated into game_player_tables.c from the ELF and
 * BIN/2.DAT). Indexed by character id; entries past 7 are whatever follows on the PS2. */
extern const int8_t   s_charFlag249e30[32];          // ELF 0x249e30
extern const int16_t  s_charHealth728760[32];        // 0x728760
extern const float    s_difficultyScale728450[4];    // 0x728450
extern const float    s_charScale728540[32][3];      // 0x728540
extern const float    s_charOffset7285a0[32];        // 0x7285a0
extern const uint32_t s_charPtr729430[32];           // 0x729430 (PS2 address stored at +0x1a8)
extern const uint32_t s_charPtr729450[32];           // **0x729450 (PS2 address stored at +0xcc8)
extern const float    s_charVec729450[32][4];        // the four floats at that address
extern const uint32_t s_charPtr729470[32];           // **0x729470 (PS2 address stored at +0x1d8)
extern const float    s_stanceLimit728770[2];        // 0x728770 (func_006332c0)
extern const uint8_t  s_playerByte740e40[8];         // 0x740e40 (func_006cc840, single play)
extern const uint8_t  s_playerByte740df0[8];         // 0x740df0 (func_006cc840, online)
extern const uint8_t  s_bytes24a280[8];              // ELF gp-0x6e70 (func_006cc840)
extern const uint32_t s_scenarioBits724140[857];     // word 4 of the 20-byte rows at 0x724140

#endif
