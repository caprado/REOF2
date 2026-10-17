#ifndef PAD_STATE_H
#define PAD_STATE_H

#include <stdint.h>
#include <stddef.h>

/*
 * Controller pipeline state. On the PS2 the pad library (handle based wrapper around libpad at
 * 0x17ff90..0x1896f0) fills a raw buffer per port; src/game/pad_input.c turns it into the result
 * block, the pad entity (edges, hold timers) and src/game/pad_blocks.c into the per-port pad
 * blocks the game code reads (0x3136e0 for port 0) plus the merged block 0x3135f0.
 *
 * Game button word layout (result +8, entity +8/+0x10, pad block +0/+8):
 *   bit 0 UP, 1 DOWN, 2 LEFT, 3 RIGHT, 4 CROSS (cancel), 5 CIRCLE (confirm), 6 R2, 7 L2,
 *   8 SQUARE, 9 TRIANGLE, 10 R1, 11 L1, 12 L3, 13 R3, 14 SELECT, 15 START,
 *   bits 16-19 left stick as a direction nibble, bits 20-23 right stick (func_001a5b10).
 * Raw libpad button halfword (hi byte << 8 | lo byte, active-low on the wire):
 *   0x0100 SELECT, 0x0200 L3, 0x0400 R3, 0x0800 START, 0x1000 UP, 0x2000 RIGHT, 0x4000 DOWN,
 *   0x8000 LEFT, 0x0001 L2, 0x0002 R2, 0x0004 L1, 0x0008 R1, 0x0010 TRIANGLE, 0x0020 CIRCLE,
 *   0x0040 CROSS, 0x0080 SQUARE (default configuration tables 0x217620 / 0x2176a0).
 */

#define PAD_PORT_COUNT 4

#define GAME_BTN_UP        0x0001
#define GAME_BTN_DOWN      0x0002
#define GAME_BTN_LEFT      0x0004
#define GAME_BTN_RIGHT     0x0008
#define GAME_BTN_CROSS     0x0010
#define GAME_BTN_CIRCLE    0x0020
#define GAME_BTN_R2        0x0040
#define GAME_BTN_L2        0x0080
#define GAME_BTN_SQUARE    0x0100
#define GAME_BTN_TRIANGLE  0x0200
#define GAME_BTN_R1        0x0400
#define GAME_BTN_L1        0x0800
#define GAME_BTN_L3        0x1000
#define GAME_BTN_R3        0x2000
#define GAME_BTN_SELECT    0x4000
#define GAME_BTN_START     0x8000

#define PAD_RAW_SELECT     0x0100
#define PAD_RAW_L3         0x0200
#define PAD_RAW_R3         0x0400
#define PAD_RAW_START      0x0800
#define PAD_RAW_UP         0x1000
#define PAD_RAW_RIGHT      0x2000
#define PAD_RAW_DOWN       0x4000
#define PAD_RAW_LEFT       0x8000
#define PAD_RAW_L2         0x0001
#define PAD_RAW_R2         0x0002
#define PAD_RAW_L1         0x0004
#define PAD_RAW_R1         0x0008
#define PAD_RAW_TRIANGLE   0x0010
#define PAD_RAW_CIRCLE     0x0020
#define PAD_RAW_CROSS      0x0040
#define PAD_RAW_SQUARE     0x0080

/* Pad port table entry (0x002a0f20 + port*24): func_001a5890, func_001a6250, func_001a6310. */
typedef struct PadStatus {
    uint8_t  connected;      // +0  1 open / connected, 2 (re)connecting, 0 closed
    uint8_t  phase;          // +1  0 = query the pad once it is connected, then counts frames read
    uint8_t  port;           // +2
    uint8_t  slot;           // +3
    uint8_t  byte4;          // +4
    uint8_t  analogOk;       // +5  pressure / analog mode available (modeFlags & 3)
    uint8_t  handle;         // +6  library handle
    uint8_t  padClass;       // +7  0 digital, 1 DualShock, 2 DualShock2
    uint32_t libBuffer;      // +8  library DMA buffer (0x2a0d40 on the PS2)
    uint32_t modeInfo;       // +0xc  four info bytes from the library
    uint32_t modeFlags;      // +0x10 pressure-mode info byte
    int32_t  actuatorTimer;  // +0x14 vibration stop countdown
} PadStatus;

/* Raw pad data (0x002a0f00 + port*0x20; previous frame 0x002a0ee0; idle template 0x002a0ec0). */
typedef struct PadRaw {
    uint8_t  noData;         // +0  0xff: nothing was read this frame
    uint8_t  byte1;
    uint16_t buttons;        // +2  libpad button halfword, active-low until readPadPort inverts it in place
    uint8_t  rightX;         // +4
    uint8_t  rightY;         // +5
    uint8_t  leftX;          // +6
    uint8_t  leftY;          // +7
    uint8_t  pressure[12];   // +8  DualShock2 pressures
    uint8_t  pad[12];
} PadRaw;

/* Button configuration (0x002a0e40 + port*0x80, 16 entries): game button i <- raw libpad mask. */
typedef struct PadConfigEntry {
    uint32_t rawMask;
    uint32_t group;
} PadConfigEntry;

/* Analog stick (result +0xc / +0x18, entity +0x1c / +0x28). */
typedef struct PadAnalog {
    int16_t x;               // +0
    int16_t y;               // +2
    int16_t magnitude;       // +4  0..127
    int16_t angleIndex;      // +6  0..359 degrees
    float   angle;           // +8  radians 0..2pi
} PadAnalog;

/* Pad result block (0x002a0f40 + port*0x24). */
typedef struct PadResult {
    uint8_t  status;         // +0  copy of PadStatus.connected
    uint8_t  mode;           // +1  0 digital, 0x60 DualShock, 0x73 DualShock2
    uint16_t type;           // +2  1 = pad present, 0x8000 = unsupported device
    uint8_t  byte4;
    uint8_t  byte5;
    uint8_t  analogOk;       // +6  copy of PadStatus.analogOk
    uint8_t  byte7;
    uint32_t buttons;        // +8  game button word
    PadAnalog left;          // +0xc
    PadAnalog right;         // +0x18
} PadResult;

/* Pad entity (0x002a0480 + i*120; gp-0x6430 and gp-0x642c both point at it): func_001a17e0. */
typedef struct PadEntity {
    uint8_t  status;         // +0
    uint8_t  mode;           // +1
    uint16_t type;           // +2
    uint32_t word04;         // +4  result bytes 4-7
    uint32_t held;           // +8
    uint32_t prevHeld;       // +0xc
    uint32_t pressed;        // +0x10
    uint32_t released;       // +0x14
    uint32_t changed;        // +0x18
    PadAnalog left;          // +0x1c
    PadAnalog right;         // +0x28
    uint32_t pressedCopy;    // +0x34
    uint8_t  holdTimer[24][2]; // +0x38 frames held per game button (first byte), cleared as a halfword
    uint8_t  pad[0x10];
} PadEntity;                 // 0x78

/* Pad block (0x003135f0 merged, 0x00313620 + i*0x30 alternate, 0x003136e0 + i*0x30 main). */
typedef struct PadBlock {
    uint32_t pressed;        // +0
    uint32_t released;       // +4
    uint32_t held;           // +8
    uint32_t prev1;          // +0xc
    uint32_t prev2;          // +0x10
    uint32_t prev3;          // +0x14
    uint32_t repeat;         // +0x18 directions with auto-repeat plus the other pressed buttons
    int32_t  repeatTimer;    // +0x1c
    int16_t  leftMag;        // +0x20
    int16_t  leftAngle;      // +0x22 1/65536 turns minus 0x4000
    int16_t  leftX;          // +0x24
    int16_t  leftY;          // +0x26
    int16_t  rightMag;       // +0x28
    int16_t  rightAngle;     // +0x2a
    int16_t  rightX;         // +0x2c
    int16_t  rightY;         // +0x2e
} PadBlock;                  // 0x30

_Static_assert(sizeof(PadStatus) == 24, "PadStatus");
_Static_assert(sizeof(PadRaw) == 32, "PadRaw");
_Static_assert(sizeof(PadAnalog) == 12, "PadAnalog");
_Static_assert(sizeof(PadResult) == 0x24, "PadResult");
_Static_assert(offsetof(PadEntity, holdTimer) == 0x38 && sizeof(PadEntity) == 0x78, "PadEntity");
_Static_assert(offsetof(PadBlock, repeat) == 0x18 && sizeof(PadBlock) == 0x30, "PadBlock");

#endif
