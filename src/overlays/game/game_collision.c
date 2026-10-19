#include "game_collision.h"
#include "../submain/submain_collision.h"
#include "../../game/game_data.h"
#include "../../utility/matrix_math.h"

/* The EE compiler's unsigned-int-to-float idiom (cvt.s.w of the halved value when bit 31 is set). */
static float unsignedToFloat(int32_t v) {
    if (v >= 0) {
        return (float)v;
    }
    return ((float)(int32_t)(((uint32_t)v >> 1) | ((uint32_t)v & 1))) * 2.0f;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f5690
 * @address 0x005f5690
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears gp-0x5fe0 (0x24b110) and sets 0x755dc0 to -1 after the wall collision loads.
 * @windows_compatibility high
 * @author caprado
 */
void resetCollisionMarkers(void) {
    g_game.word24b110 = 0;
    g_game.word755dc0 = -1;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f1e20
 * @address 0x005f1e20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Installs a wall collision file: the header words become the wall grid globals
 *              (0x394f98..0x394fb4), 0x394fd8 clears and the markers reset (func_005f5690). The PS2
 *              then rewrites every cell table word and polygon list word from a file offset to an
 *              address; the port keeps the offsets and resolves them at use.
 * @windows_compatibility high
 * @author caprado
 */
void setupWallCollision(uint8_t* file) {
    CollisionGrid* grid = &g_game.collisionWalls;
    grid->cellX = *(int32_t*)(file + 8);
    grid->cellZ = *(int32_t*)(file + 0xc);
    grid->countX = *(uint32_t*)(file + 0x10);
    grid->countZ = *(uint32_t*)(file + 0x14);
    grid->originX = *(int32_t*)(file + 0x18);
    grid->originZ = *(int32_t*)(file + 0x1c);
    grid->data = file + 8;
    grid->cellTableOffset = *(uint32_t*)(file + 0x20);
    grid->loaded = 0;
    grid->poolOffset = *(uint32_t*)(file + 0x24);
    resetCollisionMarkers();
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f1f50
 * @address 0x005f1f50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Installs a ground collision file: header words to the ground grid globals
 *              (0x394fb8..0x394fd4) and 0x394fdc clears; the PS2's in-place relocation of the cell
 *              table and polygon lists is kept as offsets in the port.
 * @windows_compatibility high
 * @author caprado
 */
void setupGroundCollision(uint8_t* file) {
    CollisionGrid* grid = &g_game.collisionGround;
    grid->cellX = *(int32_t*)(file + 8);
    grid->cellZ = *(int32_t*)(file + 0xc);
    grid->countX = *(uint32_t*)(file + 0x10);
    grid->countZ = *(uint32_t*)(file + 0x14);
    grid->originX = *(int32_t*)(file + 0x18);
    grid->originZ = *(int32_t*)(file + 0x1c);
    grid->data = file + 8;
    grid->cellTableOffset = *(uint32_t*)(file + 0x20);
    grid->loaded = 0;
    grid->poolOffset = *(uint32_t*)(file + 0x24);
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2360
 * @address 0x005f2360
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when x / z of the position lie inside the ground grid: at or past the origin and below
 *              origin + cell size * cell count on both axes (integers converted with the unsigned idiom).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isInsideGroundGrid(const float* pos) {
    const CollisionGrid* g = &g_game.collisionGround;
    if (pos[0] < unsignedToFloat(g->originX)) {
        return 0;
    }
    if (pos[2] < unsignedToFloat(g->originZ)) {
        return 0;
    }
    if (!(pos[0] < unsignedToFloat(g->originX + g->cellX * (int32_t)g->countX))) {
        return 0;
    }
    if (pos[2] < unsignedToFloat(g->originZ + g->cellZ * (int32_t)g->countZ)) {
        return 1;
    }
    return 0;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2f30
 * @address 0x005f2f30
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description The polygon list of the ground cell under the position: iz = (z - origin z) / cell z and
 *              ix = (x - origin x) / cell x truncated, cell ix * cells z + iz.
 * @windows_compatibility high
 * @author caprado
 */
const uint32_t* groundCellList(const float* pos) {
    const CollisionGrid* g = &g_game.collisionGround;
    const uint32_t* cells = (const uint32_t*)(g->data + g->cellTableOffset);
    int32_t iz = (int32_t)((pos[2] - unsignedToFloat(g->originZ)) / unsignedToFloat(g->cellZ));
    int32_t ix = (int32_t)((pos[0] - unsignedToFloat(g->originX)) / unsignedToFloat(g->cellX));
    return (const uint32_t*)(g->data + cells[ix * (int32_t)g->countZ + iz]);
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2c40
 * @address 0x005f2c40
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground probe at a position. The outputs start as type 0xff, flags 0xff, id 0 and normal
 *              (0, inside flag, 0); outside the grid the position's y comes back. Each polygon of the
 *              cell that passes the kind filter (kind 0xff: word 0 bit 0x80 clear; else type == kind),
 *              has an upward plane (b > 0), contains (x, z) in its 2D triangle and whose plane height
 *              -(d + a x + c z) / b lies below y + 100 is a candidate; the highest one wins and supplies
 *              type, flags, id and (at the end) its plane normal. With fillRecord the hit record is
 *              built from it (func_003445c0) or set to the identity. Returns the winning height (y
 *              when none).
 * @windows_compatibility high
 * @author caprado
 */
float probeGround(const float* pos, float* normalOut, float* record, uint8_t* typeOut, uint8_t kind,
                  uint8_t* flagsOut, uint16_t* idOut, int32_t fillRecord) {
    const CollisionGrid* g = &g_game.collisionGround;
    const uint32_t* list;
    const uint8_t* best = NULL;
    float height = pos[1];
    int32_t found = 0;
    int32_t inside;
    uint32_t i;
    *typeOut = 0xff;
    *flagsOut = 0xff;
    *idOut = 0;
    normalOut[2] = 0.0f;
    normalOut[0] = 0.0f;
    inside = isInsideGroundGrid(pos);
    *(int32_t*)&normalOut[1] = inside;
    if (inside != 1) {
        return height;
    }
    list = groundCellList(pos);
    for (i = 0; list[i] != 0xffffffffu; i++) {
        const uint8_t* poly = g->data + g->poolOffset + list[i];
        float tri[6];
        float pt[2];
        float h;
        if (kind != 0xff) {
            if (poly[0] != kind) {
                continue;
            }
        } else if (*(const uint32_t*)poly & 0x80) {
            continue;
        }
        pt[0] = pos[0];
        pt[1] = pos[2];
        tri[0] = *(const float*)(poly + 4);
        tri[1] = *(const float*)(poly + 0xc);
        tri[2] = *(const float*)(poly + 0x10);
        tri[3] = *(const float*)(poly + 0x18);
        tri[4] = *(const float*)(poly + 0x1c);
        tri[5] = *(const float*)(poly + 0x24);
        if (*(const float*)(poly + 0x2c) <= 0.0f) {
            continue;
        }
        if (pointInPolygon(tri, pt, 3) != 1) {
            continue;
        }
        h = *(const float*)(poly + 0x28) * pos[0];
        h = h + *(const float*)(poly + 0x30) * pos[2];
        h = *(const float*)(poly + 0x34) + h;
        h = -h / *(const float*)(poly + 0x2c);
        if (!(h < 100.0f + pos[1])) {
            continue;
        }
        if (found == 0 || height < h) {
            height = h;
            best = poly;
            *typeOut = poly[0];
            *flagsOut = (uint8_t)((*(const uint32_t*)poly & 0xff00) >> 8);
            *idOut = (uint16_t)(*(const uint32_t*)poly >> 16);
        }
        found++;
    }
    if (best != NULL) {
        normalOut[0] = *(const float*)(best + 0x28);
        normalOut[1] = *(const float*)(best + 0x2c);
        normalOut[2] = *(const float*)(best + 0x30);
    }
    if (fillRecord != 0) {
        if (best != NULL) {
            buildHitRecord((const float*)(best + 0x28), (const float*)(best + 4), (const float*)(best + 0x10), record);
        } else {
            identityMatrix(record);
        }
    }
    return height;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2b60
 * @address 0x005f2b60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground height under a position for polygons of a kind (func_005f2c40 without the hit
 *              record); *typeOut receives the polygon type.
 * @windows_compatibility high
 * @author caprado
 */
float probeGroundHeight(const float* pos, uint8_t* typeOut, uint8_t kind) {
    float normal[4];
    float record[16];
    uint8_t flags;
    uint16_t id;
    return probeGround(pos, normal, record, typeOut, kind, &flags, &id, 0);
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2be0
 * @address 0x005f2be0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground probe that fills a hit record (0x40 bytes, func_005f2c40 with the record): row 3
 *              becomes (x, height, z) of the probe.
 * @windows_compatibility high
 * @author caprado
 */
void probeGroundRecord(const float* pos, float* record, uint8_t kind) {
    float normal[4];
    uint8_t type, flags;
    uint16_t id;
    float h = probeGround(pos, normal, record, &type, kind, &flags, &id, 1);
    record[13] = h;
    record[12] = pos[0];
    record[14] = pos[2];
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2b10
 * @address 0x005f2b10
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground probe into a record: func_005f2c40 over pos with the record's +0x178 normal, +0x174 type,
 *              +0x175 flags and +0x176 id, kind filter; the height goes to +0x170.
 * @windows_compatibility high
 * @author caprado
 */
void probeRecordGround(uint8_t* record, const float* pos, uint8_t kind) {
    float hit[16];
    *(float*)(record + 0x170) = probeGround(pos, (float*)(record + 0x178), hit, record + 0x174, kind,
                                            record + 0x175, (uint16_t*)(record + 0x176), 0);
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2ba0
 * @address 0x005f2ba0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground height at pos (func_005f2c40, kind filter) with the polygon flags written through flagsOut;
 *              the normal, record, type and id go to the stack.
 * @windows_compatibility high
 * @author caprado
 */
float probeGroundFlags(const float* pos, uint8_t* flagsOut, uint8_t kind) {
    float normal[3];
    float hit[16];
    uint8_t type;
    uint16_t id;
    return probeGround(pos, normal, hit, &type, kind, flagsOut, &id, 0);
}
