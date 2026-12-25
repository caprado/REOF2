#ifndef GAME_POOLS_H
#define GAME_POOLS_H

#include <stdint.h>

/*
 * PS2 BSS regions the game session clears and fills (0x38ae40..0x540000, 0x757370). The ELF and
 * game.bin address them as fixed memory; on Windows each region is its own array, named by its PS2
 * address until the code that reads it is ported and gives it a type (chunks 4-6).
 */
/* Fixed-camera record (game.bin 0x594610): 0x198 bytes on the PS2, offsets in the comments are the
 * PS2 ones; the two pointer fields are 4 bytes there. */
typedef struct CameraRecord {
    uint8_t  active;                    // +0
    uint8_t  type;                      // +1   camera block type 1..9
    uint8_t  pad2;
    uint8_t  byte3;                     // +3   section +0xf4
    int32_t  word4, word8, wordC, word10;   // +4..+0x10  section +0xc..+0x18
    float    float14, float18;          // +0x14, +0x18  section +0x1c, +0x20
    float    pos1c[3];                  // +0x1c  float of section +0x9c..+0xa4
    int32_t  points[8][3];              // +0x28  section +0x24 (corner points)
    int32_t  edges[4][6];               // +0x88  section +0x84 (four point pairs)
    float    length0;                   // +0xe8  |edges[0] pair|
    float    length1;                   // +0xec  |edges[3] pair|
    uint32_t flags;                     // +0xf0  section +8
    float    frame[2][2][3];            // +0xf4  zone frame corners A and D (0x596530)
    float    normals[2][2][3];          // +0x124 zone frame unit vectors
    uint32_t mask154[4];                // +0x154 section +0xe4 (object visibility bits, 0x594f00)
    uint8_t  byte164, byte165, byte166, byte167;   // +0x164..+0x167  section +0xf8, +0xfc, +0x100, +0x12c
    float    float168[3];               // +0x168 section +0x104
    float    float174[3];               // +0x174 section +0x110
    float    float180;                  // +0x180 chain pass
    struct CameraRecord* head184;       // +0x184 chain head
    uint8_t  bytes188[8];               // +0x188 section +0x11c
    int32_t  word190, word194;          // +0x190, +0x194  section +0x124, +0x128
} CameraRecord;

/* Fixed-camera table 0x3b31d0 (0x3330 bytes): header then 32 records at +0x30. */
typedef struct CameraTable {
    int8_t   flag;                      // 0x3b31d0 = 1 once a room's cameras are loaded
    int8_t   count;                     // 0x3b31d1 camera blocks in the section
    uint8_t  state;                     // 0x3b31d2
    uint8_t  current;                   // 0x3b31d3 current camera index, 0xff = none
    uint8_t  byte4;                     // 0x3b31d4
    uint8_t  previous;                  // 0x3b31d5 previous camera index, 0xff = none
    uint16_t timer;                     // 0x3b31d6
    float    blend8, blendC, blend10, blend14;   // 0x3b31d8..0x3b31e4
    CameraRecord* currentRecord;        // 0x3b31e8
    uint8_t  bytes1c[8];                // 0x3b31ec
    uint8_t  player;                    // 0x3b31f4 local player (0x4912bd)
    uint8_t  mode;                      // 0x3b31f5
    uint8_t  counter;                   // 0x3b31f6
    uint8_t  pad27;
    float    float28;                   // 0x3b31f8 = 80.0
    uint32_t word2c;                    // 0x3b31fc
    CameraRecord records[32];           // 0x3b3200
} CameraTable;

/* Attack hit volume (game.bin 0x5abc00..0x5ad9e0): 0x40 bytes on the PS2, offsets in the comments are the
 * PS2 ones; the pointer fields are 4 bytes there. */
typedef struct HitVolume {
    struct HitVolume* next;             // +0
    struct HitVolume* previous;         // +4
    uint8_t* owner;                     // +8    record that attacks
    uint8_t  active;                    // +0xc
    uint8_t  attackId;                  // +0xd  definition byte 0x13 (table 0) or the attack index
    uint8_t  delay;                     // +0xe  frames before the first test
    uint8_t  duration;                  // +0xf  frames left, 0xff = until the hit count is used up
    const struct AttackShape* shape;    // +0x10
    const struct AttackDefinition* definition;   // +0x14
    uint8_t  testFlags;                 // +0x19 0x10 / 0x40 walls, 0x20 ground
    uint8_t  byte1a;                    // +0x1a
    uint8_t  surface;                   // +0x1b what the last test hit: 0 none or a record, 1 wall, 2 ground
    float    hitPoint[3];               // +0x1c wall hit point
    uint8_t  hitCount;                  // +0x28
    uint8_t  rehitDelay;                // +0x29
    uint8_t  tableKind;                 // +0x2a
    uint8_t  hasPrevious;               // +0x2b previousPosition is valid
    uint8_t* parent;                    // +0x2c the owner's own owner (+0x28), e.g. who fired a projectile
    float    previousPosition[3];       // +0x30 swept sphere position of the last test
} HitVolume;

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
    uint8_t  region4747e0[0x7550];      // 0x4747e0 (+0x2f00 wall object durability, +0x4f00 wall damage, +0x4f20 door records)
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
    CameraTable cameraTable3b31d0;      // 0x3b31d0 fixed cameras of the current room (game.bin 0x594610)
    uint8_t  lightTable3b11b0[0x10][0x60];   // 0x3b11b0 light sets of the current room (RDT section 0xd, game.bin 0x68dbb0 / 0x68d9d0)
    uint8_t  lightTable3b17b0[4][0x688];     // 0x3b17b0 room lights (RDT section 0xb, game.bin 0x68d6b0: u16 id, u16 count, 0x34-byte records)
    uint8_t  lightWork758b60[0x1d00];        // 0x758b60 (game.bin) light work areas cleared by 0x68d570: +0 32 words, +0x80 0x80 bytes, +0x100 / +0xf00 0xe00 bytes
    uint8_t  wallContacts756a40[8][0x38];      // 0x756a40 wall sweep contacts: polygon copies (6 used; func_005f3a80)
    float    wallContactPoints7569e0[8][3];    // 0x7569e0 segment end per contact
    float    wallContactNearest756980[8][3];   // 0x756980 nearest point on the polygon per contact
    float    wallContactStarts756920[8][3];    // 0x756920 reference point of an edge contact
    uint16_t wallContactFlags756910[8];        // 0x756910 side flags per contact (bit 0 end behind, bit 1 crossing)
    uint16_t wallContactKinds756900[8];        // 0x756900 0 = face contact, 1 = edge / vertex contact
    const uint8_t* wallHits756bd0[20];         // 0x756bd0 polygons that produced a contact in the current sweep
    uint8_t  dynamicWalls755e80[0x2f][0x38];   // 0x755e80 dynamic wall polygons (count gp-0x5fe0; func_005f54d0)
    uint8_t  objectVolumes395890[0x20][0x68];   // 0x395890 object volume table (byte 0 priority, byte 1 bit 0 active, +2 u16 id; func_00545b90 / func_00546420)
    uint8_t  objectZones396590[4][0x1c];       // 0x396590 RDT section 0x10 second table (func_00545b90)
    uint16_t word396600;                       // 0x396600 object id when no volume holds the point (func_00545b90 / func_00546420)
    uint8_t  byte396602;                       // 0x396602 section 0x10 trailer word 1
    uint8_t  byte396603;                       // 0x396603 section 0x10 trailer word 3
    uint32_t word396604;                       // 0x396604 section 0x10 trailer word 2 or-ed over 0x80000000 (func_00545b50)
    uint8_t  byte396608;                       // 0x396608 section 0x10 trailer word 4
    uint8_t  objectTable396e10[0x20][0x40];  // 0x396e10 room object table (byte 0 in use, +0x19 player bits, +0x1e height steps, +0x20 flags; func_0068aa90 / func_0068b270)
    HitVolume  hitVolumes3bc500[0x40];         // 0x3bc500 attack hit volumes (func_005abb80)
    HitVolume* hitVolumeStack387ed0[0x40];     // 0x387ed0 free hit volumes (count gp-0x61a0)
} GamePools;

extern GamePools g_pools;

/* Door / event object record 0x479700 + slot * 0x60, inside region4747e0: +0x21 state (func_00543810),
 * +0x2b hit this frame, +0x34 state (func_005f3070), +0x35 who hit it, +0x36 timer (func_005a8d00). */
#define DOOR_RECORD(slot)          (g_pools.region4747e0 + 0x4f20 + (slot) * 0x60)
/* 0x4776e0: durability of the 32 wall objects of a room (0..15 doors, 16..31 breakable walls). */
#define WALL_DURABILITY(room, i)   (((int16_t*)(g_pools.region4747e0 + 0x2f00 + (room) * 0x40))[i])
/* 0x4796e0: damage done to the wall objects of the current room in this frame. */
#define WALL_DAMAGE(i)             (((int16_t*)(g_pools.region4747e0 + 0x4f00))[i])
/* 0x490210: door state bit masks, six halfwords per room (one bit per door). */
#define DOOR_FLAGS(room, kind)     (((uint16_t*)(g_pools.sessionBlock + 0x3a0 + (room) * 12))[kind])

#endif
