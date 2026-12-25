#include "game_segment_tests.h"
#include "game_collision.h"
#include "game_wall_sweep.h"
#include "../submain/submain_vector.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/pad_blocks.h"          // angleToUnits
#include "../../utility/vector_math.h"
#include <math.h>
#include <string.h>

/* The PS2 builds an array of cell list pointers on the stack (256 words, no bound check). The port drops the
 * cells that do not fit. A NULL list stands for 0x755dc0, the pointer list of the dynamic walls. */
#define MAX_CELL_LISTS 250

/* game.bin 0x71cfe0: neighbour cell offsets (in cells) per cell class of func_005f2060. */
static const float s_neighbour71cfe0[4][2] = { { -1.0f, -1.0f }, { 0.0f, -1.0f }, { -1.0f, 0.0f }, { 0.0f, 0.0f } };

static const uint8_t* listPolygon(const CollisionGrid* grid, const uint32_t* list, int32_t index) {
    if (list == NULL) {
        return (index < g_game.word24b110) ? g_pools.dynamicWalls755e80[index] : NULL;
    }
    if (list[index] == 0xffffffffu) {
        return NULL;
    }
    return grid->data + grid->poolOffset + list[index];
}

/* Shared body of func_005497b0 and func_0054b590: walks the segment in steps of cell diagonal / divisor and
 * appends the list of every cell it samples, until it ends or leaves the grid. The PS2 compares each list with
 * the empty slot behind the last one, so a cell sampled twice is appended twice. */
static int32_t collectCellLists(const CollisionGrid* grid, const float* from, const float* to,
                                const uint32_t** lists, float divisor) {
    float direction[3];
    float offset[3];
    float step;
    float length;
    float t = 0.0f;
    int32_t count = 0;
    if (grid->cellX == 0 || grid->cellZ == 0) {       /* port: no collision file loaded */
        return 0;
    }
    direction[0] = unsignedToFloat(grid->cellX);
    direction[1] = 0.0f;
    direction[2] = unsignedToFloat(grid->cellZ);
    step = vectorLength(direction) / divisor;
    direction[0] = to[0] - from[0];
    direction[2] = to[2] - from[2];
    length = vectorLength(direction);
    normalizeVector(direction);
    for (;;) {
        uint32_t ix;
        uint32_t iz;
        scaleVector(offset, direction, t);
        ix = (uint32_t)((int32_t)(from[0] + offset[0]) - grid->originX) / (uint32_t)grid->cellX;
        iz = (uint32_t)((int32_t)(from[2] + offset[2]) - grid->originZ) / (uint32_t)grid->cellZ;
        if (ix >= grid->countX || iz >= grid->countZ) {
            return count;
        }
        if (count < MAX_CELL_LISTS) {
            const uint32_t* cells = (const uint32_t*)(grid->data + grid->cellTableOffset);
            lists[count++] = (const uint32_t*)(grid->data + cells[ix * grid->countZ + iz]);
        }
        if (t == length) {
            return count;
        }
        t = t + step;
        if (!(t <= length)) {
            t = length;
        }
    }
}

/**
 * @category game/physics
 * @status complete
 * @original func_005497b0
 * @address 0x005497b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Wall cell polygon lists along the segment, in steps of the cell diagonal / 2.5. Returns their
 *              number.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t collectWallLists(const float* from, const float* to, const uint32_t** lists) {
    return collectCellLists(&g_game.collisionWalls, from, to, lists, 2.5f);
}

/**
 * @category game/physics
 * @status complete
 * @original func_0054b590
 * @address 0x0054b590
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground cell polygon lists along the segment, in steps of the cell diagonal / 2. Returns their
 *              number.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t collectGroundLists(const float* from, const float* to, const uint32_t** lists) {
    return collectCellLists(&g_game.collisionGround, from, to, lists, 2.0f);
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2900
 * @address 0x005f2900
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when the point lies inside the polygon's triangle: the three angles between the directions to
 *              the vertices add up to a full turn (0xfff0 of 0x10000 units).
 * @windows_compatibility high
 * @author caprado
 */
int32_t pointInPolygonAngles(const uint8_t* poly, const float* point) {
    const float* v = (const float*)(poly + 4);
    float d[3][3];
    uint32_t sum = 0;
    int32_t i;
    for (i = 0; i < 3; i++) {
        subtractVectors(d[i], v + i * 3, point);
        normalizeVector(d[i]);
    }
    for (i = 0; i < 3; i++) {
        float c = dotProduct(d[i], d[(i + 1) % 3]);
        if (!(c <= 1.0f)) {
            c = 1.0f;
        }
        if (c < -1.0f) {
            c = -1.0f;
        }
        sum += angleToUnits(acosf(c));                /* 0x191eb0 -> libm 0x122398 */
    }
    return (sum < 0xfff0) ? 0 : 1;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f31f0
 * @address 0x005f31f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Polygon header to hit id: the id halfword kept, the low half becomes the bit of the type.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t wallHitId(uint32_t header) {
    return (header & 0xffff0000u) | (1u << (header & 0xf));
}

/**
 * @category game/physics
 * @status complete
 * @original func_00549380
 * @address 0x00549380
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Segment against one polygon. Unless *twoSided is set the start must be on or in front of the
 *              plane and the segment must not leave it. out receives the plane intersection (also when the test
 *              then fails); it counts when both ends are on opposite sides of it and func_005f2900 finds it in
 *              the triangle, and is then moved 0.001 back to the start. *twoSided is written back as given
 *              (0 or 1), not as the side that was hit.
 * @windows_compatibility high
 * @author caprado
 */
int32_t segmentHitsPolygon(const uint8_t* poly, const float* from, const float* to, float* out, uint8_t* twoSided) {
    const float* v0 = (const float*)(poly + 4);
    const float* n = (const float*)(poly + 0x28);
    float d[3];
    float toStart[3];
    float toEnd[3];
    float t;
    float denominator;
    int32_t hit = 0;
    subtractVectors(d, v0, from);
    if (*twoSided == 0 && !(dotProduct(d, n) <= 0.0f)) {
        return 0;
    }
    subtractVectors(d, to, from);
    if (*twoSided == 0 && !(dotProduct(d, n) <= 0.0f)) {
        return 0;
    }
    t = -(n[3] + ((n[0] * from[0] + n[1] * from[1]) + n[2] * from[2]));
    denominator = (n[0] * d[0] + n[1] * d[1]) + n[2] * d[2];
    if (denominator != 0.0f) {
        t = t / denominator;
    }
    out[0] = from[0] + d[0] * t;
    out[1] = from[1] + d[1] * t;
    out[2] = from[2] + d[2] * t;
    subtractVectors(toStart, from, out);
    subtractVectors(toEnd, to, out);
    normalizeVector(toStart);
    normalizeVector(toEnd);
    if (dotProduct(toEnd, toStart) < 0.0f && pointInPolygonAngles(poly, out) != 0) {
        offsetAlongDirection(toStart, out, out, 0.0010000000474974513f);      /* gp-0x7fc0 */
        hit = 1;
    }
    *twoSided = (*twoSided != 0) ? 1 : 0;
    return hit;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005491c0
 * @address 0x005491c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Nearest hit of the segment in one wall polygon list: point, polygon normal and hit id
 *              (func_005f31f0, 0xff without a hit). Returns the number of polygons hit.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t lineHitsWallList(const uint32_t* list, const float* from, const float* to, float* pointOut,
                                float* normalOut, uint32_t word190, uint32_t word194, uint32_t* idOut) {
    const uint8_t* poly;
    float best = 0.0f;
    int32_t hits = 0;
    int32_t i;
    *idOut = 0xff;
    for (i = 0; (poly = listPolygon(&g_game.collisionWalls, list, i)) != NULL; i++) {
        float point[3];
        float distance;
        uint8_t twoSided = 0;
        if (wallPolygonPasses(poly, word190, word194, 0) == 0) {
            continue;
        }
        if (segmentHitsPolygon(poly, from, to, point, &twoSided) == 0) {
            continue;
        }
        distance = vectorDistance(from, point);
        if (hits == 0 || !(best <= distance)) {
            best = distance;
            memcpy(normalOut, poly + 0x28, 12);
            memcpy(pointOut, point, 12);
            *idOut = wallHitId(*(const uint32_t*)poly);
        }
        hits++;
    }
    return hits;
}

/**
 * @category game/physics
 * @status complete
 * @original func_00549660
 * @address 0x00549660
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Segment against the walls: every list of the cells along it, then the dynamic walls; each hit
 *              shortens the segment for the lists after it. Returns 1 on a hit with point, normal and id.
 * @windows_compatibility high
 * @author caprado
 */
int32_t lineHitsWalls(const float* from, const float* to, float* pointOut, float* normalOut, uint32_t word190,
                      uint32_t word194, uint32_t* idOut) {
    const uint32_t* lists[MAX_CELL_LISTS + 1];
    float end[3];
    float point[3];
    uint32_t id;
    int32_t count;
    int32_t hit = 0;
    int32_t i;
    memcpy(end, to, 12);
    *idOut = 0;
    count = collectWallLists(from, end, lists);
    lists[count] = NULL;
    for (i = 0; i < count + 1; i++) {
        if (lineHitsWallList(lists[i], from, end, point, normalOut, word190, word194, &id) != 0) {
            hit = 1;
            memcpy(pointOut, point, 12);
            memcpy(end, point, 12);
            *idOut = id;
        }
    }
    return hit;
}

/**
 * @category game/physics
 * @status complete
 * @original func_0054b7e0
 * @address 0x0054b7e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Nearest hit of the segment in one ground polygon list, both sides counting: point, normal and
 *              polygon type (0xff without a hit). The side flag of func_00549380 stays set, so the normal is
 *              always the negated one. Returns the number of polygons hit.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t lineHitsGroundList(const uint32_t* list, const float* from, const float* to, float* pointOut,
                                  float* normalOut, uint8_t* typeOut) {
    const uint8_t* poly;
    float best = 0.0f;
    int32_t hits = 0;
    int32_t i;
    *typeOut = 0xff;
    for (i = 0; (poly = listPolygon(&g_game.collisionGround, list, i)) != NULL; i++) {
        float point[3];
        float distance;
        uint8_t twoSided = 1;
        if (segmentHitsPolygon(poly, from, to, point, &twoSided) == 0) {
            continue;
        }
        distance = vectorDistance(from, point);
        if (hits == 0 || !(best <= distance)) {
            best = distance;
            if (twoSided != 0) {
                scaleVector(normalOut, (const float*)(poly + 0x28), -1.0f);
            } else {
                memcpy(normalOut, poly + 0x28, 12);
            }
            memcpy(pointOut, point, 12);
            *typeOut = poly[0];
        }
        hits++;
    }
    return hits;
}

/**
 * @category game/physics
 * @status complete
 * @original func_0054bab0
 * @address 0x0054bab0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Segment against the ground: the cells along it in order, stopping at the first one with a hit.
 *              Two more arguments of the PS2 function (always 0) are not used by it.
 * @windows_compatibility high
 * @author caprado
 */
int32_t lineHitsGround(const float* from, const float* to, float* pointOut, float* normalOut, uint8_t* typeOut) {
    const uint32_t* lists[MAX_CELL_LISTS + 1];
    int32_t count = collectGroundLists(from, to, lists);
    int32_t i;
    for (i = 0; i < count; i++) {
        if (lineHitsGroundList(lists[i], from, to, pointOut, normalOut, typeOut) != 0) {
            return 1;
        }
    }
    return 0;
}

/**
 * @category game/physics
 * @status complete
 * @original func_0054beb0
 * @address 0x0054beb0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Nearest hit of a swept sphere in one wall polygon list. A polygon is hit by the segment itself,
 *              by the segment to the end moved one radius into the plane, or by the sphere at the end touching an
 *              edge. An edge hit has no point of its own: the PS2 reports the last plane intersection computed.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t sphereHitsWallList(const uint32_t* list, const float* from, const float* to, float* pointOut,
                                  float* normalOut, uint32_t word190, uint32_t word194, uint32_t* idOut,
                                  float radius) {
    const uint8_t* poly;
    float point[3] = { 0.0f, 0.0f, 0.0f };            /* uninitialised on the PS2 */
    float best = 0.0f;
    int32_t still = (from[0] == to[0] && from[1] == to[1] && from[2] == to[2]) ? 1 : 0;
    int32_t hits = 0;
    int32_t i;
    *idOut = 0xff;
    for (i = 0; (poly = listPolygon(&g_game.collisionWalls, list, i)) != NULL; i++) {
        const float* v = (const float*)(poly + 4);
        float end[3];
        float distance;
        uint8_t twoSided = 0;
        int32_t hit = 0;
        int32_t k;
        if (wallPolygonPasses(poly, word190, word194, 0) == 0) {
            continue;
        }
        if (!still) {
            hit = segmentHitsPolygon(poly, from, to, point, &twoSided);
        }
        if (!hit) {
            scaleVector(end, (const float*)(poly + 0x28), -1.0f * radius);
            addVectors(end, end, to);
            twoSided = 0;
            hit = segmentHitsPolygon(poly, from, end, point, &twoSided);
        }
        for (k = 0; k < 3 && !hit; k++) {
            hit = sphereTouchesSegment(v + k * 3, v + ((k + 1) % 3) * 3, to, radius);
        }
        if (!hit) {
            continue;
        }
        distance = vectorDistance(from, point);
        if (hits == 0 || !(best <= distance)) {
            best = distance;
            memcpy(normalOut, poly + 0x28, 12);
            memcpy(pointOut, point, 12);
            *idOut = wallHitId(*(const uint32_t*)poly);
        }
        hits++;
    }
    return hits;
}

/**
 * @category game/physics
 * @status complete
 * @original func_0054c1c0
 * @address 0x0054c1c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Swept sphere against the walls: the cells along the segment, the 2 x 2 cells around its end
 *              (chosen like func_005f33d0) and the dynamic walls, stopping at the first list with a hit.
 * @windows_compatibility high
 * @author caprado
 */
int32_t sphereHitsWalls(const float* from, const float* to, float* pointOut, float* normalOut, uint32_t word190,
                        uint32_t word194, uint32_t* idOut, float radius) {
    const CollisionGrid* g = &g_game.collisionWalls;
    const uint32_t* lists[MAX_CELL_LISTS + 5];
    const float* offsets;
    int32_t count;
    int32_t cell;
    int32_t reach;
    int32_t half;
    int32_t cellClass = 0;
    int32_t i, j;
    if (g->cellX == 0 || g->cellZ == 0) {             /* port: no collision file loaded */
        return 0;
    }
    count = collectWallLists(from, to, lists);
    cell = ((uint32_t)g->cellZ < (uint32_t)g->cellX) ? g->cellZ : g->cellX;
    reach = (int32_t)((2.0f * radius) / unsignedToFloat(cell)) + 2;
    if (reach == 2) {
        cellClass = wallCellClass(to);
    }
    offsets = s_neighbour71cfe0[cellClass];
    half = reach / 2;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            float p[3];
            memcpy(p, to, 12);
            if (reach == 2) {
                p[0] = p[0] + unsignedToFloat(g->cellX) * offsets[0];
                p[2] = p[2] + unsignedToFloat(g->cellZ) * offsets[1];
            } else {
                p[0] = p[0] - (float)half * unsignedToFloat(g->cellX);
                p[2] = p[2] - (float)half * unsignedToFloat(g->cellZ);
            }
            p[0] = p[0] + unsignedToFloat(g->cellX * i);
            p[2] = p[2] + unsignedToFloat(g->cellZ * j);
            if (isInsideWallGrid(p) == 1) {
                lists[count++] = wallCellList(p);
            }
        }
    }
    lists[count] = NULL;
    for (i = 0; i < count + 1; i++) {
        if (sphereHitsWallList(lists[i], from, to, pointOut, normalOut, word190, word194, idOut, radius) != 0) {
            return 1;
        }
    }
    return 0;
}
