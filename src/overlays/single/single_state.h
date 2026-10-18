#ifndef SINGLE_STATE_H
#define SINGLE_STATE_H

#include <stdint.h>

/* single.bin (BIN/8.DAT, slot 8, loads at 0x7d2040) mutable state reached so far: the session
 * timer block at 0x8054c0 and the two 0x200-byte tables the update copies. */
typedef struct SingleOverlayState {
    int8_t   state;              // 0x8054c0 update step (0-3)
    uint8_t  pad01[3];
    int32_t  active;             // 0x8054c4
    int8_t   flag54c5;           // 0x8054c5 (byte inside the word above on the PS2; kept separate here)
    uint8_t  pad06[3];
    int32_t  w54c8;              // 0x8054c8 counts the frame accumulator wraps
    int32_t  w54cc;              // 0x8054cc accumulator converted to an unsigned frame count
    int32_t  w54e4;              // 0x8054e4
    int32_t  w54e8;              // 0x8054e8
    int32_t  w5500;              // 0x805500
    int32_t  w5504;              // 0x805504
    int32_t  w5508;              // 0x805508 last timing value
    int32_t  w550c;              // 0x80550c timing value (func_001ac000)
    int32_t  w5510;              // 0x805510
    int32_t  w5514;              // 0x805514
    int32_t  w5518;              // 0x805518
    int32_t  w551c;              // 0x80551c
    uint8_t  table7f2de0[0x200]; // 0x7f2de0 copied from table7f2fe0 each update
    uint8_t  table7f2fe0[0x200]; // 0x7f2fe0
} SingleOverlayState;

extern SingleOverlayState g_singleOv;

#endif
