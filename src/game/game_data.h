#ifndef GAME_DATA_H
#define GAME_DATA_H

#include <stdint.h>
#include "pad_state.h"
#include "../graphics/screen_fade.h"

/**
 * @file game_data.h
 * @brief Central game data structure replacing PS2 global memory addresses
 * @description This structure replaces all hardcoded PS2 memory addresses with
 *              a proper Windows-compatible data structure. All game systems
 *              access this single global instance instead of GP-relative pointers.
 *
 * Original PS2 Memory Layout:
 * GP-relative globals (menu/game state):
 * - gp-0x638c: menuFlag1
 * - gp-0x6390: menuFlag2
 * - gp-0x6384: gameStateManagerState
 * - gp-0x633c: counter1
 * - gp-0x6338: counter2
 * - gp-0x6334: counter3
 * - gp-0x6388: gameFloatValue
 *
 * Absolute addresses:
 * - 0x00307f91: gameStateFlag
 * - 0x00313884: systemState
 * - 0x003136e0: padBlock[0] (pressed / held / repeat)
 * - 0x0021CC10: textArray base
 */

// Forward declarations
struct MenuSequenceEntry;

/**
 * @brief Central game data structure
 * @description Replaces all PS2 GP-relative globals with a unified structure.
 *              This enables proper Windows compilation and eliminates hardcoded
 *              memory addresses.
 */
/* Camera globals 0x3134f0..0x31359c (submain.bin func_00348800 / func_003489a0 / func_00348ad0 and the
 * game.bin fixed-camera code). 0x313530 is the block registered as render state 0x18 and 0x3134f0 the
 * view matrix registered as render state 0x16. */
typedef struct CameraGlobals {
    float    viewMatrix[16];            // 0x3134f0 world -> view (rows of four, v' = v * M)
    uint32_t w313530, w313534;          // 0x313530
    int32_t  width;                     // 0x313538 0x280, or 0x200 when 0x3137af is set
    int32_t  height;                    // 0x31353c 0x1c0
    uint32_t w313540;                   // 0x313540
    float    f313544;                   // 0x313544 1.0
    float    eye[3];                    // 0x313548
    float    target[3];                 // 0x313554
    float    f313560[3];                // 0x313560
    float    up[3];                     // 0x31356c (0, 1, 0)
    float    f313578[3];                // 0x313578 (0, 1, 0)
    float    distance584;               // 0x313584 500.0 (tracking camera reach)
    float    farPlane;                  // 0x313588 50000.0
    float    nearPlane;                 // 0x31358c 1.0
    float    fov;                       // 0x313590 degrees, 27.0
    int32_t  angleX, angleY, roll;      // 0x313594, 0x313598, 0x31359c (1/65536 turns)
} CameraGlobals;

/* Light source record (0x68 bytes): six of them at 0x3131b0 (game.bin func_0068c820 defaults, source 3
 * overwritten by the camera light sets through func_0068d9d0). */
typedef struct LightSource {
    int32_t  w0;                        // +0
    float    colour[4];                 // +0x04 (set bytes +0x24 for source 3)
    float    f14[4];                    // +0x14 (set bytes +0x44)
    float    f24[4];                    // +0x24 (set bytes +0x34)
    float    direction[3];              // +0x34 (0, 0, -1)
    float    f40[3];                    // +0x40
    float    f4c, f50, f54;             // +0x4c, +0x50 (range), +0x54
    int32_t  w58[4];                    // +0x58..+0x64
} LightSource;

/* Light globals 0x3131b0..0x3134eb (game.bin func_0068c820 init, func_0068d570 reset, func_0068d9d0 set switch). */
typedef struct LightState {
    LightSource sources[6];             // 0x3131b0..0x31341f
    float    f3420, f3424;              // 0x313420, 0x313424 (fog range 100 / 4300)
    uint8_t  rgba3428[4];               // 0x313428..0x31342b (fog colour)
    uint16_t h3490[6];                  // 0x313490..0x31349b
    uint8_t  rgba349c[4];               // 0x31349c..0x31349f
    uint8_t  bytes34a0[8];              // 0x3134a0
    uint8_t  rgba34a8[4];               // 0x3134a8..0x3134ab
    uint8_t  bytes34ac[8];              // 0x3134ac
    uint8_t  bytes34b4[0xc];            // 0x3134b4
    uint8_t  bytes34c0[0xc];            // 0x3134c0
    int32_t  w345c, w3460;              // 0x31345c, 0x313460
    uint8_t  b34cc;                     // 0x3134cc
    uint8_t  index;                     // 0x3134cd current light set
    uint8_t  b34ce;                     // 0x3134ce
    uint8_t  b34cf;                     // 0x3134cf
    float    direction[3];              // 0x3134d0 (0, 0, -1) rotated by the set's angles
    uint16_t h34dc;                     // 0x3134dc
    uint16_t h34de;                     // 0x3134de
    uint8_t  bytes34e0[4];              // 0x3134e0
    uint8_t  bytes34e4[4];              // 0x3134e4..0x3134e7 (0xff after the reset)
    uint8_t  bytes34e8[4];              // 0x3134e8..0x3134eb
} LightState;

/* Game mode block 0x4912a0 (0xd4 bytes, cleared by clearGameModeBlocks / func_001aece0). game.bin
 * runs its mode machine on it; the ELF, submain.bin and single.bin read parts of it. Unknown bytes
 * are named by address until the code that uses them is ported. */
typedef struct GameModeBlock {
    int8_t   mode;                      // +0x00 0x4912a0 game mode (jump table 0x752380)
    int8_t   subMode;                   // +0x01 0x4912a1
    uint8_t  b4912a2;                   // +0x02
    uint8_t  b4912a3;                   // +0x03
    uint8_t  pad04[4];
    int16_t  h4912a8;                   // +0x08 intro: frames to wait after the movie
    int16_t  h4912aa;                   // +0x0a
    int16_t  h4912ac;                   // +0x0c intro: skip request / fade-out timer
    uint8_t  pad0e[0xa];
    int32_t  frameCount;                // +0x18 0x4912b8 in-play frame counter
    uint8_t  entityActiveFlag;          // +0x1c 0x4912bc
    uint8_t  localPlayer;               // +0x1d 0x4912bd
    uint8_t  b4912be;                   // +0x1e
    uint8_t  pad1f;
    uint8_t  b4912c0;                   // +0x20
    uint8_t  pad21[7];
    int8_t   b4912c8;                   // +0x28
    int8_t   returnFlag;                // +0x29 0x4912c9 set when the game hands a result back
    uint8_t  b4912ca;                   // +0x2a
    int8_t   b4912cb;                   // +0x2b
    uint8_t  pad2c[3];
    uint8_t  b4912cf;                   // +0x2f
    uint8_t  clockHours;                // +0x30 0x4912d0 (mod 100)
    uint8_t  clockMinutes;              // +0x31 0x4912d1
    uint8_t  clockSeconds;              // +0x32 0x4912d2
    uint8_t  clockFrames;               // +0x33 0x4912d3
    uint8_t  pad34;
    uint8_t  b4912d5, b4912d6, b4912d7, b4912d8, b4912d9, b4912da, b4912db;   // +0x35..+0x3b
    uint8_t  movieStopped;              // +0x3c 0x4912dc set when the movie player is stopped (func_0034d560)
    uint8_t  pad3d;
    uint8_t  b4912de, b4912df;          // +0x3e, +0x3f
    uint8_t  pad40[0x14];
    int32_t  w4912f4, w4912f8, w4912fc; // +0x54..+0x5c (-1 at session init)
    uint8_t  b491300, b491301, b491302, b491303;   // +0x60..+0x63
    uint8_t  loadingFlag;               // +0x64 0x491304 set while a room loads
    int8_t   b491305;                   // +0x65
    uint8_t  b491306[9];                // +0x66..+0x6e
    uint8_t  pad6f[0x31];
    uint8_t  b491340;                   // +0xa0
    uint8_t  voiceBank[5];              // +0xa1 0x491341.. voice bank per slot (setVoiceBankSlot)
    int8_t   b491346;                   // +0xa6
    int8_t   b491347;                   // +0xa7
    uint8_t  pada8[2];
    int8_t   b49134a;                   // +0xaa
    uint8_t  padab;
    uint8_t  b49134c, b49134d, b49134e; // +0xac..+0xae
    uint8_t  padaf;
    uint8_t  b491350, b491351;          // +0xb0, +0xb1
    uint8_t  padb2[2];
    uint8_t  b491354, b491355, b491356, b491357;   // +0xb4..+0xb7
    uint8_t  padb8;
    uint8_t  b491359, b49135a, b49135b, b49135c, b49135d, b49135e, b49135f;   // +0xb9..+0xbf
    uint32_t menuInputWord;             // +0xc0 0x491360 merged presses with square/cross/circle remapped
    uint8_t  pauseFlag;                 // +0xc4 0x491364
    uint8_t  padc5;
    uint8_t  b491366, b491367;          // +0xc6, +0xc7
    int32_t  w491368;                   // +0xc8
    uint8_t  padcc;
    int8_t   b49136d;                   // +0xcd
    uint8_t  b49136e;                   // +0xce intro: skip votes, first movie (one bit per player)
    uint8_t  b49136f;                   // +0xcf intro: skip votes, second movie
    int8_t   b491370;                   // +0xd0
    uint8_t  b491371;                   // +0xd1
    uint8_t  padd2[2];
} GameModeBlock;                        // 0xd4 bytes

/* Event script interpreter state 0x4911a0..0x4912a0 (game.bin func_0066b720 / func_0066bad0): six
 * channels. The PS2 keeps absolute pointers into the evb buffer; the port keeps real pointers. */
typedef struct EventVm {
    const uint32_t* pc[6];          // 0x4911a0 + ch*4 - current instruction
    uint32_t        delay[6];       // 0x4911b8 + ch*4 - frames to wait before the next instruction
    int32_t         scriptIndex[6]; // 0x4911d0 + ch*4 - index into the evb's 32-entry script table
    const uint32_t* loopPc[6];      // 0x4911e8 + ch*4 - instruction after the last opcode 1 (opcode 10 jumps back)
    const uint8_t*  scriptBase[6];  // 0x491200 + ch*4 - evb buffer the channel runs from
    int32_t         counter[6];     // 0x491218 + ch*4 - block nesting counter (opcodes 229 / 384)
    int32_t         pairs[3][2];    // 0x491230
    int16_t         halves[8];      // 0x491248 - -1 filled
    int32_t         words491258[4]; // 0x491258
    int32_t         words[8];       // 0x491268
    uint8_t         bytes[8];       // 0x491288 - 0..7
    uint8_t         localPlayerFlag;// 0x491290 - set when opcode 105/108 placed the local player
    uint8_t         channel;        // 0x491291 - channel being interpreted
} EventVm;

/* Screen rectangle block 0x308000 (0x18 bytes, func_001bb2c0). */
typedef struct ScreenRect {
    uint8_t  pad00[0xc];
    int16_t  h0c;                       // +0x0c 0x30800c
    int16_t  h0e;                       // +0x0e 0x30800e
    int16_t  width;                     // +0x10 0x308010 = 0x280
    int16_t  height;                    // +0x12 0x308012 = 0x1e0
    int32_t  arg;                       // +0x14 0x308014
} ScreenRect;

/* Object manager block 0x2aa900 (0x33c bytes, func_001b25c0 / func_001d51f0). */
typedef struct ObjectManager {
    uint8_t  pad00[8];
    uint16_t count;                     // +0x08 0x2aa908 records requested
    uint16_t h0a;                       // +0x0a
    uint16_t h0c;                       // +0x0c
    uint8_t  pad0e[2];
    void*    heapBase;                  // +0x10 0x2aa910 count * 0x98 + 0x2b680 bytes
    void*    heapRecords;               // +0x14 0x2aa914 heapBase + count * 0x98
    uint8_t  pad18[4];                  // +0x18
    uint32_t lists[0x64];               // +0x1c  object manager lists (heap references, OBJ_HEAP_REF)
    int16_t  listSizes[0x64];           // +0x1ac records per list
    uint8_t  listKinds[0x64];           // +0x274 kind + 1, 0 = released
    uint8_t  pad2d8[0x33c - 0x2d8];
} ObjectManager;

#include "../overlays/game/game_collision.h"

typedef struct GameData {
    // --- Menu controller state ---
    uint32_t menuFlag1;              // Original: gp-0x638c
    uint32_t menuFlag2;              // Original: gp-0x6390
    uint8_t gameStateFlag;           // Original: 0x00307f91 - triggers game state manager

    // --- Menu state ---
    int16_t  menuState1;             // Original: 0x00307f9c - Vibration sequence: frames left in the current step
    int16_t  menuState2;             // Original: 0x00307f9e - Vibration sequence: step index
    uint32_t menuState3;             // Original: 0x00307fa0 - Vibration sequence: PS2 address of the sequence table (0x21ca00..), 0 = none
    uint8_t  timerShift;             // Original: 0x003137ac - Vibration sequence countdown shift (frames per tick = 1 << timerShift)

    // --- ST_HIT room collision (game.bin 0x5f1e20 / 0x5f1f50; src/overlays/game/game_collision.c) ---
    struct CollisionGrid collisionWalls;    // Original: 0x00394f98..0x00394fb4 + 0x00394fd8 - wall grid
    struct CollisionGrid collisionGround;   // Original: 0x00394fb8..0x00394fd4 + 0x00394fdc - ground grid
    int32_t  word24b110;             // Original: gp-0x5fe0 (0x0024b110) - cleared when the wall collision loads (func_005f5690)
    int32_t  word755dc0;             // Original: 0x00755dc0 (game.bin) - -1 when the wall collision loads (func_005f5690)
    struct { uint16_t word0; uint16_t word2; void* entity; } entityList387dd0[32];   // Original: 0x00387dd0 - 8-byte entries {u16, u16, ptr} appended by func_005ac100
    int16_t  entityListCount24af4c;  // Original: 0x0024af4c (gp-0x61a4) - entries used (max 32; cleared by func_005ac0e0)
    struct HitVolume* hitVolumeHead24af58;   // Original: gp-0x6198 (0x0024af58) - oldest attack hit volume (func_005ac1e0)
    struct HitVolume* hitVolumeTail24af54;   // Original: gp-0x619c (0x0024af54) - newest attack hit volume
    int16_t  hitVolumeFree24af50;    // Original: gp-0x61a0 (0x0024af50) - free hit volumes
    uint16_t hitTargetCount24afc0;   // Original: gp-0x6130 (0x0024afc0) - records collected for the hit tests (func_005ae0c0)
    int8_t   byte24b1a4;             // Original: 0x0024b1a4 (gp-0x5f4c) - object floor data present (func_00688840 / func_00688ae0; read by func_0054b4f0)
    float    float397214;            // Original: 0x00397214 - object floor reference height (func_0054b4f0)
    uint8_t  objectVolumeCount24b0a4;   // Original: 0x0024b0a4 (gp-0x604c) - RDT section 0x10 volume count (func_00545b90)
    uint8_t  objectZoneCount24b0a0;     // Original: 0x0024b0a0 (gp-0x6050) - RDT section 0x10 second table count
    int32_t  wallContactCount24b118;    // Original: 0x0024b118 (gp-0x5fd8) - wall sweep contacts (max 6; func_005f33d0 / func_005f3a80)
    int32_t  wallResolvedCount24b114;   // Original: 0x0024b114 (gp-0x5fdc) - contacts turned into a push (func_005f4270)
    uint8_t  wallResolved24b120[8];     // Original: 0x0024b120 (gp-0x5fd0) - their contact indices

    // --- Keyframe library (ELF 0x18e210.., 0x192200..; src/graphics/keyframe.c) ---
    const uint8_t* keyframeSetBase;  // Original: gp-0x64dc (0x0024ac14) - base of the keyframe set being evaluated (func_00192200)
    const uint8_t* keyframeKeyBase;  // Original: gp-0x64e0 (0x0024ac10) - base the key arrays are relative to (func_0018e210)
    uint8_t* keyframeBuildBase;      // Original: gp-0x6428 (0x0024acc8) - base of the set under construction (func_001a1c30)
    const uint8_t* keyframeTimeBase; // Original: gp-0x641c (0x0024acd4) - base for the first / last key time queries (func_001a49c0)
    uint32_t keyframeBindHandle;     // Original: gp-0x7d70 (0x00249380) - handle being bound to a group (func_001929a0)
    struct { uint8_t* start; uint8_t* alignedStart; uint8_t* alignedEnd; uint8_t* low; uint8_t* high; uint32_t align; } keyframePool;   // Original: 0x002a0500 - bump allocator of the set build (func_00189860)
    int32_t  word490c1c;             // Original: 0x00490c1c - cleared after the player motion file loads (func_001b29f0)

    // --- Menu sequence system ---
    uint8_t sequenceActive;          // Original: 0x00307f90 - 1 if sequence is running, 0 otherwise
    uint8_t systemStateBuffer[256];  // Original: 0x003137a0 - System state buffer (cleared on init)

    // --- Settings buffer (from func_001ae690) ---
    uint8_t settingsBuffer[0x10];    // Original: 0x003135a0 - Settings buffer (16 bytes)

    // --- Game state flags (from func_001ba3c0) ---
    uint8_t state37a1;               // Original: 0x003137a1
    uint8_t state37a2;               // Original: 0x003137a2
    uint8_t state37a3;               // Original: 0x003137a3
    uint8_t state37a4;               // Original: 0x003137a4
    uint8_t stereoMode;              // Original: 0x003137a5 - Sound: 0=stereo, 1=mono (boolean)
    uint8_t state37a6;               // Original: 0x003137a6
    uint8_t state37a7;               // Original: 0x003137a7
    uint8_t state37a8;               // Original: 0x003137a8
    uint8_t bgmVolume;               // Original: 0x003137a9
    uint8_t seVolume;                // Original: 0x003137aa
    uint8_t state37ab;               // Original: 0x003137ab
    uint8_t state37af;               // Original: 0x003137af
    uint16_t state37ba;              // Original: 0x003137ba
    uint8_t state37b5;               // Original: 0x003137b5 - Conditional subsystem update flag
    uint8_t state37b8;               // Original: 0x003137b8
    uint8_t state37b9;               // Original: 0x003137b9
    uint16_t state37bc;              // Original: 0x003137bc
    uint16_t state37be;              // Original: 0x003137be
    uint16_t state37c0;              // Original: 0x003137c0
    uint16_t state37c2;              // Original: 0x003137c2
    uint16_t state37c4;              // Original: 0x003137c4
    uint16_t state37c6;              // Original: 0x003137c6
    uint8_t state37c8;               // Original: 0x003137c8
    uint8_t state37c9;               // Original: 0x003137c9
    uint8_t state37ca;               // Original: 0x003137ca
    uint8_t controllerLayout;        // Original: 0x003137cc - Controller layout type (0-5: a,b,c,d,e,f)
    uint8_t screenOffsetX;           // Original: 0x003137cd - Screen X position adjustment (-10 to +10)
    uint8_t screenOffsetY;           // Original: 0x003137ce - Screen Y position adjustment (-10 to +10)
    uint8_t vibrationEnabled;        // Original: 0x003137cf - Controller vibration on/off (boolean)
    uint8_t brightness;              // Original: 0x003137d0 - Display brightness (0x38-0xa4, default 0x80)
    uint8_t state37d2;               // Original: 0x003137d2
    uint8_t state37da;               // Original: 0x003137da
    uint8_t state37db;               // Original: 0x003137db
    uint8_t state37dd;               // Original: 0x003137dd
    uint8_t state3865;               // Original: 0x00313865

    // --- Game state manager ---
    uint8_t initFlags[8];            // Original: gp-0x63b0 - Init flags (filled with 0xff)
    uint8_t allocStateBuffer[64];    // Original: 0x002aa8c0 - Allocation state buffer (cleared on init)
    uint32_t allocState1;            // Original: gp-0x63c8 - Allocation state var 1
    uint32_t allocState2;            // Original: gp-0x63c4 - Allocation state var 2
    uint16_t counter4;               // Original: gp-0x634c - Counter (cleared on init)
    uint32_t gameStateManagerState;  // Original: gp-0x6384 - State machine state (0=init, 1=running)
    uint16_t counter1;               // Original: gp-0x633c - Game counter
    uint16_t counter2;               // Original: gp-0x6338 - Previous counter value
    uint16_t counter3;               // Original: gp-0x6334 - Source counter (resource entry index)
    float    gameFloatValue;         // Original: gp-0x6388 - Game float value
    uintptr_t frameCallback;         // Frame completion callback pointer
    int32_t  initCounter;            // Original: gp-0x7cc0 - Initialization counter

    // --- Resource system ---
    void* resourceEntryBase;         // Base pointer for resource entry system
    void* workBufferPtr;             // Original: gp-0x64c0 - Work buffer pointer (set by func_001a0990)

    // --- Game state init (from func_001ae830) ---
    uint8_t gameStateBuffer[0x1474]; // Original: 0x00311d30 - Save/profile block: +0x21 (0x311d51) flag, +0x23 (0x311d53) option bits,
                                     //   +0x24 (0x311d54) 0xff-table size, +0x25 (0x311d55) flags, +0x28 (0x311d58) unlock bits,
                                     //   +0xa28 (0x312758) profile 0 character bits, +0x138c (0x3130bc) profile 1 character bits (profiles are 0x964 apart)
    uint32_t bitmask1[8];            // Original: 0x003130ec - Bitmask array (32 bytes)
    uint32_t bitmask2[8];            // Original: 0x00313100 - Bitmask array (32 bytes)
    uint32_t bitmask3[8];            // Original: 0x003130d8 - Bitmask array (32 bytes)
    uint8_t bitmaskSource[1];        // Original: gp-0x63bc - Single byte source for bitmask2

    // --- System state (legacy fields) ---
    uint16_t systemState;            // Original: 0x00313884 - Game system state flags
    uint32_t gameCompleteFlag;       // Game completion status
    uint16_t gameSystemFlag;         // Various system flags

    // --- Text rendering data ---
    char** textArray;                // Original: 0x0021CC10 - Array of text string pointers
    uint32_t textArraySize;          // Number of text entries
    uint32_t textArrayCapacity;      // Allocated capacity

    // --- Display/Graphics settings (from func_0019f4e0) ---
    // Critical globals used by coordinate calculation in rendering
    int32_t screenWidth;             // Original: gp-0x6448 - Screen width (640)
    int32_t screenHeight;            // Original: gp-0x644c - Screen height (448 or 480)
    int32_t displayWidth;            // Original: 0x0028ff7c - Display width
    int32_t displayHeight;           // Original: 0x0028ff80 - Active display height
    int32_t screenCenterX;           // Original: 0x00290314 - Screen center X (0x800 - width/2)
    int32_t screenCenterY;           // Original: 0x00290318 - Screen center Y (0x800 - height/2)
    float   displayScale;            // Original: 0x0028ffb4 (-0x4c) - Float scaling factor
    int32_t displayBrightness;       // Brightness level (0-256), calculated from settings

    // Display configuration
    int32_t displayMode;             // Original: 0x0028ff70 - Display mode setting
    int32_t interlaceMode;           // Original: 0x0028ff74 - Interlace mode (0=non-interlaced)
    int32_t pixelFormat;             // Original: 0x0028ff84 - Pixel format (3 or 4)
    int32_t colorDepth;              // Original: 0x0028ff88 - Color depth setting
    int32_t interlaceType;           // Original: 0x0028ff8c - Interlace type
    int32_t horizontalOffset;        // Original: 0x0028ff90 - Horizontal display offset (0x40)
    int32_t verticalOffset;          // Original: 0x0028ff94 - Vertical display offset (0x20 or 0x40)
    int32_t framebufferWidth;        // Original: 0x0028ff98 - Framebuffer width
    int32_t framebufferHeight;       // Original: 0x0028ff9c - Framebuffer height
    int32_t colorFormat;             // Original: 0x0028ffa0 - Color format
    int32_t displayTiming;           // Original: 0x0028ffa4 - Display timing value
    int32_t blockWidth;              // Original: 0x0028ffa8 - Block width (0x40)
    int32_t blockHeight;             // Original: 0x0028ffac - Block height (0x20 or 0x40)
    int32_t bufferAddress;           // Original: 0x0028ffb0 - Buffer address/offset
    int32_t graphicsReady;           // Original: 0x0028ffbc - Graphics ready flag (1=ready)
    int32_t graphicsInitFlag;        // Original: 0x0028ffc0 - Graphics init state
    int32_t timerInitValue;          // Original: 0x0028ffc8 - Timer init value (set to 1)
    int32_t timingValue1;            // Original: 0x00290324 - Timing value
    int32_t timingValue2;            // Original: 0x00290328 - Timing value
    int32_t bufferOffset1;           // Original: 0x0029032c - Buffer offset
    int32_t bufferOffset2;           // Original: 0x00290330 - Buffer offset
    int32_t displayState1;           // Original: 0x0029031c - Display state
    int32_t displayState2;           // Original: 0x00290320 - Display state
    int32_t storedWidth;             // Original: 0x00290404 - Stored screen width
    int32_t storedHeight;            // Original: 0x00290408 - Stored screen height
    int32_t centerReference;         // Original: 0x0029040c - Center reference (0x800)
    int32_t displayStateFlag;        // Original: 0x00290410 - Display state flag
    int32_t storedColorDepth;        // Original: 0x00290414 - Stored color depth

    // Color bit configuration (0x00290418-0x00290444)
    int32_t colorBitConfig[12];      // Original: 0x00290418-0x00290444 - Color bit masks

    // --- Memory buffers (from func_001ba660 / initializeGameSubsystems) ---
    // These replace PS2 globals at 0x00313800+ region
    int16_t resourceHandle;          // Original: 0x00313804 - Resource allocation handle
    void* mainBuffer;                // Original: 0x00313800 - Main game buffer (5.75 MB)
    void* mainBufferBase;            // Original: 0x003137f8 - Base pointer to mainBuffer
    void* secondaryBuffer;           // Original: 0x003137fc - mainBuffer + 0x240000
    void* largeWorkBuffer;           // Original: 0x00313844 - Large work buffer (240 KB)
    void* auxBuffer1;                // Original: 0x00313834 - Auxiliary buffer 1 (48 KB)
    void* auxBuffer2;                // Original: 0x00313838 - Auxiliary buffer 2 (48 KB)
    void* workBuffer1;               // Original: 0x00313814 - Work buffer (96 KB)
    void* additionalBuffer;          // Original: 0x0031381c - Additional buffer (128 KB)
    void* itemMessages;              // Original: 0x00313874 - spitem2.dat item messages (func_001d6fc0)
    void* modelBuffer;               // Original: 0x0031384c - Model data buffer (64 KB)
    void* textureBuffer;             // Original: 0x0031385c - Texture data buffer (64 KB)
    void* largeAuxBuffer;            // Original: 0x0031382c - Large auxiliary buffer (512 KB)
    void* entityBuffer;              // Original: 0x00313818 - Entity buffer (96 KB)
    void* entityBufferEnd;           // Original: 0x00313830 - Entity buffer end pointer
    void* animationBuffer;           // Original: 0x00313860 - Animation buffer (576 KB)
    void* smallBuffer;               // Original: 0x00313828 - Small buffer (16 KB)
    void* audioBuffer;               // Original: 0x00313848 - Audio buffer (48 KB)
    void* scriptBuffer;              // Original: 0x00313854 - Script buffer (21 KB)
    void* scriptBufferEnd;           // Original: 0x00313858 - Script buffer end pointer
    uint32_t resourceBufferSize;     // Original: 0x00313840 - Resource buffer size
    void* resourceBuffer;            // Original: 0x0031383c - Resource buffer
    void* renderBuffer;              // Original: 0x00313810 - Render buffer
    CameraGlobals cam;               // Original: 0x003134f0..0x0031359c - camera globals (submain.bin 0x348800)
    LightState light;                // Original: 0x003131b0..0x003134eb - light globals (game.bin 0x68c820 / 0x68d570 / 0x68d9d0)
    float projectionMatrix[16];      // Original: scratchpad slot 0x20 of func_0018f4c0 - perspective matrix (GS screen scaling replaced by the OpenGL viewport)
    void* workPointer;               // Original: 0x00313824 - Work pointer (aligned)
    void* finalBuffer;               // Original: 0x00313820 - Final buffer
    void* alignedBuffer;             // Original: 0x00313850 - 64-byte aligned buffer
    void* resourceBufferAlt;         // Original: 0x0031388c - Copy of resourceBuffer
    void* heapBlock;                 // Allocated heap block from func_00106ee8 (0x11003f bytes)

    // --- Texture slot table (func_001d33e0 / clearTextureSlotTable, src/graphics/texture_slot_table.c) ---
    uint8_t stateData[0x1000];       // Original: 0x0032ecd0 - 256 texture slot entries of 16 bytes (TextureSlotEntry)
    uint8_t* stateBufferStart;       // Original: gp-0x6230 - texture scratch area (secondaryBuffer)
    uint8_t* stateBufferEnd;         // Original: gp-0x6234 - texture scratch area + 0x10000
    int32_t stateBufferIndex;        // Original: gp-0x7ae4 - texture slot base (-1 = none)

    // --- Timer sync state (from func_001ae5a0 / initializeTimerSync) ---
    uint8_t timerSourceValue;        // Original: gp-0x6357 - Source timer value (read-only in init)
    uint8_t timerSyncFlag;           // Original: gp-0x63c0 - Timer sync flag (cleared on init)
    uint16_t timerValue1;            // Original: gp-0x6340 - Timer value copy 1
    uint16_t timerValue2;            // Original: gp-0x6344 - Timer value copy 2

    // --- Resource pool allocator (from func_0019c640 / allocateResourceSlot) ---
    int32_t resourcePoolCount;       // Original: gp-0x6488 - Number of active allocations (max 6)
    uint32_t resourcePoolOffset;     // Original: 0x0028ffb8 - Current allocation offset

    // --- Fade control buffers (from func_001bb710 / clearFadeBuffers) ---
    uint8_t fadeBuffer1[0x20];       // Original: 0x00307fc0 - Fade state buffer 1 (32 bytes)
    uint8_t fadeBuffer2[0x20];       // Original: 0x00307fe0 - Fade state buffer 2 (extended from 24 to 32 for 64-bit pointer at +0x14)

    // --- Frame finalization state (from func_001b74b0) ---
    int8_t pendingResourceSlot1;     // Original: gp-0x7cd4 - Pending resource load slot 1 (-1 = none)
    int8_t pendingResourceSlot2;     // Original: gp-0x7cd0 - Pending resource load slot 2 (-1 = none)
    uint8_t state37d8;               // Original: 0x003137d8 - Stored resource slot 1 value
    uint8_t state37d9;               // Original: 0x003137d9 - Stored resource slot 2 value
    uint8_t sceneLoadedFlag;         // Original: 0x003135b0 - Scene loaded / processing flag

    // --- Callback array system (from func_001af3a0) ---
    int32_t callbackCount;           // Original: gp-0x63b4 - Number of registered callbacks
    void (*callbackArray[64])(void); // Original: 0x002aa890 - Function pointer array (max 64 entries)

    // --- Scenario data (from func_001c2a50) ---
    void* mcContext;                 // Original: gp-0x62dc - Memory-card UI context (McContext, 0xfc bytes; was misnamed scenarioDataPtr)
    int32_t mcSlotHandle[2];         // Original: gp-0x6300 - libmc2 slot handles (func_001bef00)
    uint8_t cdClock[8];              // Original: gp-0x6308 - CDVD clock read at init (sceCdCLOCK)
    int32_t installResult;           // Original: gp-0x6330 - Install (DNAS) check result: 0 running, 1 null input, 2 ok, -1 failed
    int8_t  installCheckResult;      // Original: gp-0x6208 - Sticky result of func_001dd9c0
    int8_t  installCheckStep;        // Original: gp-0x61fc - Step of func_001dd9c0
    int8_t  installCheckProgress[2]; // Original: gp-0x6200, gp-0x6204 - insdnas progress outputs
    uint8_t* installBuffers[3];      // Original: 0x00313890/94/98 - Install buffer pointers (set by func_001c69d0)
    uint8_t installId[0x10];         // Original: 0x00307fb0 - Install id ("BIO-VOL2" data, 10 bytes used)
    uint8_t netOverlaySlot;          // Original: 0x0031387a - Network overlay slot loaded (4 netdnas / 6 insdnas)

    // --- Boot init state (func_001bc6d0 and callees) ---
    uint8_t backgroundColor[3];      // Original: 0x0031348c..e - r/g/b from the table at 0x21bf70 (func_001aeef0)
    int32_t currentFontIndex;        // Original: 0x002ac544 - Font index currently loaded (func_001b45a0)
    uint8_t textBuffer[0x1190];      // Original: 0x00306c00 - Text system buffer (func_001b44c0)
    BarOverlay barOverlay;           // Original: 0x00308020 - Bar overlay block (frame entry 10)
    ScreenFade screenFade;           // Original: 0x00308050 - Full-screen fade block (frame entry 11)
    uint8_t  sortEntries[256][0x20]; // Original: 0x003082b0 - Render sort entries
    uint16_t sortFreeStack[256];     // Original: 0x003080b0..0x003082b0 - Free index stack (grows down on PS2)
    int32_t  sortFreeTop;            // Original: gp-0x6370 - Stack pointer (count of pushed indices here)
    uint16_t sortFreeCount;          // Original: gp-0x6368
    uint16_t sort636c;               // Original: gp-0x636c
    uint8_t  sortFlag;               // Original: gp-0x6364
    void*    sortPool[0xa0];         // Original: 0x0030a2b0 - Linked pointer pool (func_001a57e0)

    // --- USB keyboard init (func_001dbdc0 steps) ---
    int8_t   usbKbStep;              // Original: gp-0x6224 - Init step (0-5)
    int8_t   usbKbInitDone;          // Original: gp-0x6220 - Library initialised
    int8_t   usbKbEnabled;           // Original: gp-0x621c - Set when init completes
    int16_t  usbKbReady;             // Original: gp-0x6228 - Set when init completes
    int32_t  usbKbLastResult;        // Original: gp-0x6214 - Last status result
    int32_t  usbKb620c;              // Original: gp-0x620c
    int32_t  usbKb6210;              // Original: gp-0x6210
    uint8_t  usbKbDevice[0x10];      // Original: 0x0032fd70 - libusbkb device block (+4 word, +8 byte read by the steps)

    // --- Controller pipeline (src/game/pad_input.c, src/game/pad_blocks.c) ---
    int8_t         entityCount;                       // Original: gp-0x6350 - Number of pad entities processed (1 after boot init)
    PadStatus      padStatus[PAD_PORT_COUNT];         // Original: 0x002a0f20 - Pad port table (24 bytes each)
    PadRaw         padRaw[PAD_PORT_COUNT];            // Original: 0x002a0f00 - This frame's raw pad data (32 bytes each)
    PadRaw         padRawPrev[PAD_PORT_COUNT];        // Original: 0x002a0ee0 - Previous frame's raw pad data
    PadRaw         padRawTemplate;                    // Original: 0x002a0ec0 - Idle template: no data, all buttons released
    PadConfigEntry padConfig[PAD_PORT_COUNT][16];     // Original: 0x002a0e40 - Button configuration per port (0x80 each)
    PadResult      padResult[PAD_PORT_COUNT];         // Original: 0x002a0f40 - Pad result blocks (0x24 each)
    PadEntity      padEntity[PAD_PORT_COUNT];         // Original: 0x002a0480 - Pad entities (120 each); gp-0x6430 and gp-0x642c point here
    int16_t        padAnalogConfig[PAD_PORT_COUNT][4];// Original: gp-0x6400 (0x0024acf0) - Analog configuration per port (8 bytes)
    int16_t        padAnalogTable[PAD_PORT_COUNT][4]; // Original: gp-0x6438 (0x0024acb8) - Analog table rows (from 0x22a2c8)
    int32_t        padPortCount;                      // Original: gp-0x6410 (0x0024ace0) - Configured pad ports
    int32_t        padOpenMode;                       // Original: gp-0x7d68 (0x00249388) - -1: open port 0 only
    int16_t        padDefaultAnalogConfig[4];         // Original: gp-0x7d60 (0x00249390) - {1, 1, 1, 0}
    uint8_t        padUpdateFlag;                     // Original: gp-0x643c (0x0024acb4) - Pad entity updated this frame
    uint8_t        padInputFlagCur;                   // Original: gp-0x640c (0x0024ace4)
    uint8_t        padInputFlagPrev;                  // Original: gp-0x6408 (0x0024ace8)
    PadBlock       padMerged;                         // Original: 0x003135f0 - Merged pad block (memory-card and menu UIs)
    PadBlock       padBlockAlt[PAD_PORT_COUNT];       // Original: 0x00313620 - Alternate pad blocks
    PadBlock       padBlock[PAD_PORT_COUNT];          // Original: 0x003136e0 - Pad blocks the game code reads
    GameModeBlock  gm;                                // Original: 0x004912a0 - game mode block (0xd4 bytes) by 0x3137cc

    // --- Demo overlay / menu hand-off globals (src/overlays/demo) ---
    uint8_t  selectBlock[0x36];      // Original: 0x00308070 - Selection block; [0x2a] (0x30809a) = chosen main-menu item
    uint8_t  byte313878;             // Original: 0x00313878 - Cleared by the character select start
    uint8_t  demoReturnCode;         // Original: 0x00313879 - Code left for the demo overlay on return (1 font 6 + title menu, 3 sub-menu)
    int16_t  menuSeqWord6348;        // Original: gp-0x6348 (0x0024ada8) - Cleared by the main-menu hand-off
    int32_t  word249690;             // Original: gp-0x7a60 (0x00249690) - Set to -1 when the movie player is stopped
    int32_t  word24b05c;             // Original: gp-0x6094 (0x0024b05c) - Cleared when the movie player is stopped
    ScreenRect    screenRect;        // Original: 0x00308000 - screen rectangle block (func_001bb2c0)
    ObjectManager objMgr;            // Original: 0x002aa900 - object manager block (func_001b25c0)
    void*    objMgrEntries;          // Original: gp-0x622c (0x0024aec4) - object manager record list (func_001d51f0)
    int16_t  word24ada4;             // Original: gp-0x634c (0x0024ada4) - cleared by the game.bin init
    int16_t  half24af40;             // Original: gp-0x61b0 (0x0024af40) - 0x80 disables the per-frame node callbacks (func_00550da0)
    uint8_t* listHead24af48;         // Original: gp-0x61a8 (0x0024af48) - head of the node list walked by func_00550da0 (+0x28 next)
    int32_t  word24b1b0, word24b1b4;   // Original: gp-0x5f40, gp-0x5f3c (0x0024b1b0, 0x0024b1b4) - cleared by the light-state reset (func_0068d570)
    uint8_t* listBuffer24aff0;       // Original: gp-0x6100 (0x0024aff0) - 0x6000-byte draw list area at secondary buffer + 0x2cf000 (func_00344cb0)
    int32_t  word24aff4;             // Original: gp-0x60fc (0x0024aff4) - cleared by the session draw callback
    int32_t  word24afec;             // Original: gp-0x6104 (0x0024afec) - cleared by the session draw callback
    uint8_t* listHead24afbc;         // Original: gp-0x6134 (0x0024afbc) - enemy record list (+0x1c next; func_00349b60 / func_00344cb0)
    uint8_t* listHead24afac;         // Original: gp-0x6144 (0x0024afac) - object record list (+0x1c next; func_00349bf0 / func_00344cb0)
    uint8_t* listHead361914;         // Original: 0x00361914 (submain.bin) - 16 drawable records of 0x11a0 bytes drawn while leaving a room
    int32_t  words491178[4];         // Original: 0x00491178..0x00491184 - cleared by the room block init (func_005a88f0)
    int16_t  half24b164;             // Original: gp-0x5f8c (0x0024b164) - cleared per player by the world tick (func_0063eaf0)
    uint8_t  byte24b16c;             // Original: gp-0x5f84 (0x0024b16c) - state byte 8 before the control phase (func_00640410)
    uint8_t  byte24b168;             // Original: gp-0x5f88 (0x0024b168) - sub-state byte 9 before the control phase
    uint8_t  byte767254;             // Original: 0x00767254 (game.bin) - input lock owner compared with 0x491303 (func_006bbc50)
    uint8_t  byte24b1b8, byte24b1bc;   // Original: gp-0x5f38, gp-0x5f34 - idem (byte stores)
    int32_t  word24b0e4;             // Original: gp-0x600c (0x0024b0e4) - cleared by game mode 0 in network play
    int32_t  playerCount;            // Original: gp-0x6124 (0x0024afcc) - players in the session
    int8_t   padCount;               // Original: gp-0x6350 (0x0024ada0) - pad ports to scan (assignPlayerPads)
    int8_t   padByPlayer[8];         // Original: gp-0x63b0 (0x0024ad40) - pad port per player index
    void**   freePtrTop;             // Original: gp-0x6120 (0x0024afd0) - top of the object free pointer stack
    int16_t  freePtrCount;           // Original: gp-0x611c (0x0024afd4) - entries on the stack (0x480)
    uint8_t  bytes24af3c[3];         // Original: gp-0x61b4 (0x0024af3c) - cleared by the room data init
    uint8_t  b24afd8, b24afd9, b24afe0, b24afe1;   // Original: gp-0x6118/-0x6117/-0x6110/-0x610f - cleared by the session init
    int32_t  word24aefc;             // Original: gp-0x61f4 (0x0024aefc) - cleared by initScreenRect
    uint8_t  sessionSave[0x7800];    // Original: 0x0030a530 - session save block (+4 room id, +0x224 table, +0x1de4 player entries)
    uint16_t word24adb0;             // Original: gp-0x6340 (0x0024adb0) - from the save block +6
    uint16_t word24adac;             // Original: gp-0x6344 (0x0024adac) - difficulty mapping seed (mapDifficulty)
    int16_t  word24af34;             // Original: gp-0x61bc (0x0024af34) - event queue head
    int16_t  word24af30;             // Original: gp-0x61c0 (0x0024af30) - event queue tail
    uint8_t  byte24ad30;             // Original: gp-0x63c0 (0x0024ad30) - from the save block +8
    int32_t  word24b510;             // Original: gp-0x5be0 (0x0024b510) - single.bin: highest 0x8054e8 seen
    float    float24b514;            // Original: gp-0x5bdc (0x0024b514) - single.bin: frame accumulator
    EventVm  ev;                     // Original: 0x004911a0 - event script interpreter state (game.bin)
    int32_t  word24b27c;             // Original: gp-0x5e74 (0x0024b27c) - single-play event run: player entry differs from 0x3137bc
    int32_t  word24b278;             // Original: gp-0x5e78 (0x0024b278) - single-play event run: player +0x1e2
    int32_t  word24b274;             // Original: gp-0x5e7c (0x0024b274) - single-play event run: player index + 1
    int32_t  itemCount24b0b8;        // Original: gp-0x6038 (0x0024b0b8) - items allocated in the pool
    int32_t  itemDefCount24b1c0;     // Original: gp-0x5f30 (0x0024b1c0) - item definitions loaded
    void*    animPlayerBuffer24affc; // Original: gp-0x60f4 (0x0024affc) - animation buffer base for the player blocks (0x1324 each)
    int32_t  roomBufferIndex24afdc;  // Original: gp-0x6114 (0x0024afdc) - room texture / model double-buffer index (0/1)
    int32_t  word24ac2c;             // Original: gp-0x64c4 (0x0024ac2c) - model packets in use (mesh_packets.c)
    int32_t  word24acd0;             // Original: gp-0x6420 (0x0024acd0) - largest part stream built so far
    int32_t  rdtSize31380c;          // Original: 0x0031380c - size of the loaded room RDT
    int32_t  startPositionCount24afc8;   // Original: gp-0x6128 (0x0024afc8) - start position rows at 0x48ec70
} GameData;

/**
 * @brief Global game data instance
 * @description Single global instance accessed by all game systems
 */
extern GameData g_game;

/**
 * @brief Initialize game data structure
 * @description Sets all fields to safe initial values
 */
void initializeGameData(void);

/**
 * @brief Shutdown game data and free resources
 * @description Cleans up any dynamically allocated resources
 */
void shutdownGameData(void);

// Compatibility macros for gradual migration from old code
// These allow existing code to work while transitioning to the new structure
#define g_menuFlag1              (&g_game.menuFlag1)
#define g_menuFlag2              (&g_game.menuFlag2)
#define g_gameStateFlag          (&g_game.gameStateFlag)
#define g_menuState1             (&g_game.menuState1)
#define g_menuState2             (&g_game.menuState2)
#define g_menuState3             (&g_game.menuState3)
#define g_sequenceActive         (&g_game.sequenceActive)
#define g_timerShift             (&g_game.timerShift)
#define g_gameStateManagerState  (&g_game.gameStateManagerState)
#define g_gameCounter1           (&g_game.counter1)
#define g_gameCounter2           (&g_game.counter2)
#define g_gameCounter3           (&g_game.counter3)
#define g_gameFloatValue         (&g_game.gameFloatValue)
#define g_frameCallback          (&g_game.frameCallback)
#define g_resourceEntryBase      (&g_game.resourceEntryBase)

#endif // GAME_DATA_H
