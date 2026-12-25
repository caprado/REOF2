#ifndef GAME_HIT_VOLUMES_H
#define GAME_HIT_VOLUMES_H

#include <stdint.h>
#include "../../game/game_pools.h"

/*
 * Attack hit volumes (game.bin 0x5abb80..0x5ad9e0). An attack adds a volume to the list; the world tick walks
 * the list once per frame, tests each volume against walls, ground and records, and collects the damage done
 * to doors and breakable walls. The volume's shape comes from the attack definition.
 */

/* Attack definition: a 0x20-byte row of game.bin 0x729490 (table 0), 0x7214a0 (1) or 0x717f20 (2). */
typedef struct AttackDefinition {
    uint8_t  delay;             // +0    frames before the first test
    uint8_t  duration;          // +1    frames tested, 0xff = no limit
    uint8_t  bytes2[8];
    uint8_t  maxHits;           // +0xa  the volume ends when it has hit more often than this
    uint8_t  rehitDelay;        // +0xb  frames without a test after each hit
    uint8_t  testFlags;         // +0xc  copied to HitVolume.testFlags
    uint8_t  byteD;             // +0xd
    uint8_t  shape;             // +0xe  row of the shape table
    uint8_t  hitSound;          // +0xf  sound of the attacker when a record is hit
    uint8_t  bytes10[3];
    uint8_t  attackId;          // +0x13 (table 0)
    uint16_t wallDamage;        // +0x14
    uint8_t  surfaceFlags;      // +0x16 bits 1 / 2: no wall / ground impact effect, bit 3: no wall damage
    uint8_t  byte17, byte18;
    uint8_t  wallSound;         // +0x19 sound of the attacker when a wall is hit
    uint8_t  bytes1a[6];
} AttackDefinition;

/* Shape row: {type, shape address} on the PS2 (0x72d800, 0x723b70, 0x7181a0). */
typedef struct AttackShape {
    int32_t     type;           // 1 line, 2 sphere, 3 capsule, 4 cone
    const void* data;           // the struct of the type
} AttackShape;

/* joint = node of the owner's model the shape hangs on, 0xffff = the record's own matrix. */
typedef struct LineShape   { float offset[3]; float direction[3]; uint16_t length; uint16_t joint; } LineShape;
typedef struct SphereShape { float offset[3]; uint16_t radius; uint16_t joint; } SphereShape;
typedef struct CapsuleShape { float offset[3]; float direction[3]; uint16_t radius; uint16_t length; uint16_t joint; } CapsuleShape;   // also the cone

typedef struct AttackTable {
    const AttackDefinition* definitions;
    int32_t                 definitionCount;
    const AttackShape*      shapes;
    int32_t                 shapeCount;
} AttackTable;

/* The three attack tables are game.bin data that is not in the port yet: the entries are empty, and
 * createHitVolume adds nothing until they are filled in. */
extern AttackTable g_attackTables[3];

void       resetHitVolumes(void);                                                      // func_005abb80
HitVolume* allocateHitVolume(int32_t append);                                          // func_005abc00
int32_t    releaseHitVolume(HitVolume* volume);                                        // func_005abcd0
void       createHitVolume(uint8_t* owner, int32_t attack, uint8_t table);             // func_005abda0
void       updateHitVolumes(void);                                                     // func_005ac1e0

/* Shape tests: 0 nothing damaged, 1 door *objectOut hit, 2 breakable wall *objectOut (0x10 + slot) hit;
 * *hitOut is set to 1 when anything was hit. */
int32_t testLineVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut);      // func_005ac8e0
int32_t testSphereVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut);    // func_005acef0
int32_t testCapsuleVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut);   // func_005ad410
int32_t testConeVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut);      // func_005ad9e0

#endif
