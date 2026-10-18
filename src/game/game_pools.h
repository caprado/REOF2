#ifndef GAME_POOLS_H
#define GAME_POOLS_H

#include <stdint.h>

/*
 * PS2 BSS regions the game session clears and fills (0x38ae40..0x540000, 0x757370). The ELF and
 * game.bin address them as fixed memory; on Windows each region is its own array, named by its PS2
 * address until the code that reads it is ported and gives it a type (chunks 4-6).
 */
typedef struct GamePools {
    uint8_t  players[8][0x1100];        // 0x47bd30 per-player records (+3 index, +0xbb0, +0xbb4, +0xbc8 u16, +0xbd0, +0xf88..)
    uint8_t  region484530[0xa340];      // 0x484530
    uint8_t  region3f71a0[0xcc10];      // 0x3f71a0
    uint8_t  region42ea10[0x3fc50];     // 0x42ea10
    uint8_t  region46e660[0x6180];      // 0x46e660
    uint8_t  region38ae40[0xa048];      // 0x38ae40
    uint8_t  region39b740[0x15a70];     // 0x39b740
    uint8_t  region4c2dd0[0x60];        // 0x4c2dd0
    uint8_t  region4c2d30[0xa0];        // 0x4c2d30
    uint8_t  region4747e0[0x7550];      // 0x4747e0
    uint8_t  region3bf590[0x2090];      // 0x3bf590
    uint8_t  region3bd500[0x2090];      // 0x3bd500
    uint8_t  region757370[0x848];       // 0x757370 (game.bin, 0x660530)
    uint8_t  bytes755b40[0x14];         // 0x755b40 (game.bin, 0xff-filled by the session init)
    uint8_t  sessionBlock[0x1324];      // 0x48fe70 (+0x294 0x490104, +0x295 0x490105)
    int32_t  table53fdb0[0x2bc];        // 0x53fdb0 (-1 filled, func_001b0d20)
    int32_t  table53fcb0[0x40];         // 0x53fcb0 (-1 filled, func_001b0df0)
    uint8_t  region4cf4b0[0x70800];     // 0x4cf4b0 object storage handed out through the free pointer stack
    void*    ptrStack4c3090[0x480];     // 0x4c3090..0x4c4290 free pointer stack (func_001b0ec0)
    uint8_t  objects4c4290[0x258][0x4c];// 0x4c4290 object slots (func_001b0f40)
    uint8_t  flags4c2e30[0x258];        // 0x4c2e30 one byte per object slot
    uint8_t  entityPool499c30[21][0x1f48];   // 0x499c30..0x4c2d28: 10 + 8 + 3 records (func_001b1ea0)
    uint8_t  pool495110[6][0xc84];      // 0x495110
    uint8_t  pool493980[6][0x3ec];      // 0x493980
    uint8_t  bytes491380[0x42];         // 0x491380 (0xff filled)
    uint8_t  objMgrA[0x140];            // 0x32eb90 (func_001d51f0)
    uint8_t  objMgrB[0xc0];             // 0x32ead0
    uint8_t  objMgrC[0x40];             // 0x32ea90
    uint8_t  itemPool397b40[0x100][0x3c];   // 0x397b40 item records (slot 0 unused, func_005658d0)
    uint8_t  region48ec70[0x1200];      // 0x48ec70 start-position rows (0x20 each) and the 0x800 bytes at 0x48f070
    uint16_t itemTable75c880[0x81][4];  // 0x75c880 (game.bin, item block 3 rows)
    int8_t   itemAttr75cc90[0x258];     // 0x75cc90 (game.bin, item type -> definition row, 0xff = none)
    uint8_t  itemTable75cef0[0x204];    // 0x75cef0 (game.bin, 4 bytes per item definition)
    uint8_t  itemDefs75d100[0x81][0x18];// 0x75d100 (game.bin, item definitions: +0 flags, +0x12 type)
    uint8_t  itemTable75dd20[0x40];     // 0x75dd20 (game.bin)
    uint8_t  itemTable75dd60[0x300];    // 0x75dd60 (game.bin)
    uint32_t masks76aaa0[3][32];        // 0x76aaa0 (game.bin, per-player event run: flags cleared)
    uint32_t masks76ac20[3][32];        // 0x76ac20 (game.bin, per-player event run: flags set)
    uint32_t mask76ada0[32];            // 0x76ada0 (game.bin, saved 0x48fff0 / 0x490030 flag words)
    uint8_t  singleData80aa80[0x4a000]; // 0x80aa80 (single.bin, r%03d.sgl; the largest is 0x49800 bytes)
} GamePools;

extern GamePools g_pools;

#endif
