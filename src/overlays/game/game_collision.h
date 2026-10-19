#ifndef GAME_COLLISION_H
#define GAME_COLLISION_H

#include <stdint.h>

/*
 * ST_HIT room collision (game.bin 0x5f1e20..0x5f3060). The "w" (wall) and "g" (ground) files share one
 * layout: {u32, u32, s32 cell size x, s32 cell size z, u32 cells x, u32 cells z, s32 origin x, s32 origin z,
 * u32 cell table offset, u32 polygon pool offset} followed by the data; offsets are relative to the
 * file + 8. The PS2 relocates the cell table (one word per cell) and the -1 terminated polygon lists to
 * addresses in place; the port keeps the offsets (pointers do not fit the 4-byte entries) and resolves
 * them against the data and pool bases kept in the grid. A polygon is {u8 type, u8 flags, u16 id, float
 * v0[3], float v1[3], float v2[3], float plane a b c d}. The globals 0x394f98..0x394fdc live in
 * g_game.collisionWalls / g_game.collisionGround.
 */
typedef struct CollisionGrid {
    int32_t   cellX;            /* file +8  (0x394fb8 ground / 0x394f98 walls) */
    int32_t   cellZ;            /* file +0xc */
    uint32_t  countX;           /* file +0x10 */
    uint32_t  countZ;           /* file +0x14 */
    int32_t   originX;          /* file +0x18 */
    int32_t   originZ;          /* file +0x1c */
    uint8_t*  data;             /* file + 8, the base the cell table and its entries are relative to */
    uint32_t  cellTableOffset;  /* file +0x20 (0x394fd0 / 0x394fb0 hold data + offset) */
    uint32_t  poolOffset;       /* file +0x24 (0x394fd4 / 0x394fb4 hold data + offset) */
    int32_t   loaded;           /* 0x394fdc / 0x394fd8, cleared at load */
} CollisionGrid;

float           unsignedToFloat(int32_t v);                                                 // the PS2 unsigned -> float idiom (srl / andi / or / cvt / add)
void            setupWallCollision(uint8_t* file);                                          // func_005f1e20
void            setupGroundCollision(uint8_t* file);                                        // func_005f1f50
void            resetCollisionMarkers(void);                                                // func_005f5690
int32_t         isInsideGroundGrid(const float* pos);                                       // func_005f2360
const uint32_t* groundCellList(const float* pos);                                           // func_005f2f30
float           probeGround(const float* pos, float* normalOut, float* record, uint8_t* typeOut, uint8_t kind,
                            uint8_t* flagsOut, uint16_t* idOut, int32_t fillRecord);       // func_005f2c40
float           probeGroundHeight(const float* pos, uint8_t* typeOut, uint8_t kind);        // func_005f2b60
void            probeGroundRecord(const float* pos, float* record, uint8_t kind);           // func_005f2be0
void            probeRecordGround(uint8_t* record, const float* pos, uint8_t kind);          // func_005f2b10  +0x170 height, +0x174 type, +0x175 flags, +0x176 id, +0x178 normal
float           probeGroundFlags(const float* pos, uint8_t* flagsOut, uint8_t kind);          // func_005f2ba0

#endif
