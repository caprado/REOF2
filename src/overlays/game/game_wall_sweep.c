#include "game_wall_sweep.h"
#include "game_collision.h"
#include "../submain/submain_vector.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../utility/matrix_math.h"
#include "../../utility/vector_math.h"
#include <string.h>

/* game.bin 0x71cfe0: neighbour cell offsets (in cells) per cell class of func_005f2060. */
static const float s_neighbour71cfe0[4][2] = { { -1.0f, -1.0f }, { 0.0f, -1.0f }, { -1.0f, 0.0f }, { 0.0f, 0.0f } };

#define CONTACT(i)       (g_pools.wallContacts756a40[i])
#define CONTACT_NORMAL(i) ((const float*)(g_pools.wallContacts756a40[i] + 0x28))

/**
 * @category game/physics
 * @status complete
 * @original func_005f2210
 * @address 0x005f2210
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when pos lies inside the wall grid (origin 0x394fa8 / 0x394fac, cell * count extent).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isInsideWallGrid(const float* pos) {
    const CollisionGrid* g = &g_game.collisionWalls;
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
 * @original func_005f2060
 * @address 0x005f2060
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Which half of its wall cell pos lies in: bit 0 = upper x half, bit 1 = upper z half.
 * @windows_compatibility high
 * @author caprado
 */
int32_t wallCellClass(const float* pos) {
    const CollisionGrid* g = &g_game.collisionWalls;
    float dz = pos[2] - unsignedToFloat(g->originZ);
    int32_t iz = (int32_t)(dz / unsignedToFloat(g->cellZ));
    float dx = pos[0] - unsignedToFloat(g->originX);
    int32_t ix = (int32_t)(dx / unsignedToFloat(g->cellX));
    int32_t result = 0;
    if (!(dx < unsignedToFloat((int32_t)((uint32_t)g->cellX >> 1) + ix * g->cellX))) {
        result = 1;
    }
    if (!(dz < unsignedToFloat((int32_t)((uint32_t)g->cellZ >> 1) + iz * g->cellZ))) {
        result = result + 2;
    }
    return result;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f24b0
 * @address 0x005f24b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description The wall cell polygon list of pos (cell table 0x394fb0, index x * countZ + z, -1 terminated).
 * @windows_compatibility high
 * @author caprado
 */
const uint32_t* wallCellList(const float* pos) {
    const CollisionGrid* g = &g_game.collisionWalls;
    const uint32_t* cells = (const uint32_t*)(g->data + g->cellTableOffset);
    int32_t iz = (int32_t)((pos[2] - unsignedToFloat(g->originZ)) / unsignedToFloat(g->cellZ));
    int32_t ix = (int32_t)((pos[0] - unsignedToFloat(g->originX)) / unsignedToFloat(g->cellX));
    return (const uint32_t*)(g->data + cells[ix * (int32_t)g->countZ + iz]);
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f3070
 * @address 0x005f3070
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Polygon filter of the wall sweep. The polygon header is type (byte 0), flags (byte 1) and
 *              an id bit mask (halfword 2). word190: low half = allowed type bits (0xffff = all), high half
 *              = allowed id bits; word194: low half = excluded type bits, high half = excluded id bits;
 *              0x394fd8 = disabled id bits. Type 1 polygons (doors) also need the door record
 *              (id bits 8..11) 0x479700 + slot * 0x60: for a type 2 record byte +0x34 == 2 is required, then
 *              byte +0x21 == 2 makes the polygon pass only with id bit 6.
 * @windows_compatibility high
 * @author caprado
 */
int32_t wallPolygonPasses(const uint8_t* poly, uint32_t word190, uint32_t word194, int32_t isType2) {
    uint32_t typeMask = word190 & 0xffff;
    uint32_t header = *(const uint32_t*)poly;
    uint32_t idBits = header & 0xffff0000u;
    uint32_t type = header & 0xff;
    uint32_t id;
    uint32_t slot;
    int32_t i;
    if (typeMask != 0xffff) {
        int32_t allowed = 0;
        for (i = 0; i < 16; i++) {
            if ((typeMask & (1u << i)) && poly[0] == i) {
                allowed = 1;
            }
        }
        if (!allowed) {
            return 0;
        }
    }
    if ((idBits & word190) == 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {                        /* 0x5f30e8 compares a byte with 0xffff: the loop always runs */
        if (((word194 & 0xffff) & (1u << i)) && type == (uint32_t)i) {
            return 0;
        }
    }
    if (idBits & word194) {
        return 0;
    }
    if (idBits & (uint32_t)g_game.collisionWalls.loaded) {   /* 0x394fd8 */
        return 0;
    }
    if (type != 1) {
        return 1;
    }
    id = idBits >> 16;
    slot = (id & 0xf00) >> 8;
    if (isType2 != 0) {
        if (g_pools.doorRecords479700[slot][0x34] != 2) {
            return 1;
        }
    }
    if (g_pools.doorRecords479700[slot][0x21] != 2) {
        return 1;
    }
    return (id & 0x40) ? 1 : 0;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f25f0
 * @address 0x005f25f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Intersection of the segment with the polygon plane. Returns 1 when only the end is in front
 *              of the plane (out on the end side), 2 when only the start is (out on the start side), else 0;
 *              a segment parallel to the plane leaves out untouched.
 * @windows_compatibility high
 * @author caprado
 */
int32_t segmentPlaneIntersect(const WallSegment* seg, const float* normal, const float* v0, float* out) {
    float fromTo[3];
    float toFrom[3];
    float d[3];
    float dTo = 0.0f;
    float dFrom = 0.0f;
    float dot;
    int32_t side = 0;
    subtractVectors(fromTo, seg->from, seg->to);
    subtractVectors(toFrom, seg->to, seg->from);
    subtractVectors(d, seg->to, v0);
    dot = dotProduct(d, normal);
    if (!(dot < 0.0f)) {
        dTo = dot;
        side |= 1;
    }
    subtractVectors(d, seg->from, v0);
    dot = dotProduct(d, normal);
    if (!(dot < 0.0f)) {
        dFrom = dot;
        side |= 2;
    }
    if (side == 2) {
        dot = dotProduct(fromTo, normal);
        if (dot == 0.0f) {
            scaleVector(d, normal, dFrom);
        } else {
            scaleVector(d, fromTo, dFrom / dot);
            subtractVectors(out, seg->from, d);
        }
        return 2;
    }
    if (side == 1) {
        dot = dotProduct(toFrom, normal);
        if (dot == 0.0f) {
            scaleVector(d, normal, dTo);
        } else {
            scaleVector(d, toFrom, dTo / dot);
            subtractVectors(out, seg->to, d);
        }
        return 1;
    }
    return 0;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f2810
 * @address 0x005f2810
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when q lies inside the triangle v0 v1 v2: the edge plane normals (func_00343630) of all
 *              three edges point along the polygon normal.
 * @windows_compatibility high
 * @author caprado
 */
int32_t pointInWallPolygon(const float* q, const float* v0, const float* normal) {
    float n[3];
    edgePlaneNormal(v0, v0 + 3, q, n);
    if (dotProduct(n, normal) < 0.0f) {
        return 0;
    }
    edgePlaneNormal(v0 + 3, v0 + 6, q, n);
    if (dotProduct(n, normal) < 0.0f) {
        return 0;
    }
    edgePlaneNormal(v0 + 6, v0, q, n);
    return (dotProduct(n, normal) < 0.0f) ? 0 : 1;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f3a80
 * @address 0x005f3a80
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Tests the swept segment against one wall polygon and records a contact (0x756a40..) on a
 *              hit. The end point is projected onto the plane when within the radius, else the segment is
 *              intersected with it (bit 1 of the flags); a start on or behind the plane means no hit. A
 *              projected point inside the triangle is a face contact (kind 0). Otherwise the nearest point
 *              of the three edges to the reference (the end, or the intersection when the segment crossed)
 *              must lie within the radius: an edge contact (kind 1) with the reference kept at 0x756920.
 *              contactOut / extraOut receive the point and the polygon normal when the hit is closer than
 *              10000. At most six contacts.
 * @windows_compatibility high
 * @author caprado
 */
int32_t testWallPolygon(const WallSegment* seg, const uint8_t* poly, float* contactOut, float* extraOut) {
    const float* v0 = (const float*)(poly + 4);
    const float* normal = (const float*)(poly + 0x28);
    float d[3];
    float q[3];
    float edge[3];
    float candidate[3];
    float best[3];
    float points[12];
    const float* reference;
    float dTo;
    float bestDistance;
    int32_t fromBehind;
    int32_t flags;
    int32_t count;
    int32_t i;
    subtractVectors(d, seg->from, v0);
    fromBehind = (dotProduct(d, normal) <= 0.0f) ? 1 : 0;
    subtractVectors(d, seg->to, v0);
    dTo = dotProduct(d, normal);
    flags = (dTo <= 0.0f) ? 1 : 0;
    if (floatAbs(dTo) < seg->radius) {
        scaleVector(q, normal, dTo);
        subtractVectors(q, seg->to, q);
    } else {
        if (segmentPlaneIntersect(seg, normal, v0, q) == 0) {
            return 0;
        }
        flags |= 2;
    }
    if (fromBehind & 1) {
        return 0;
    }
    if (pointInWallPolygon(q, v0, normal) != 0) {
        count = g_game.wallContactCount24b118;
        if (!(count < 6)) {
            return 0;
        }
        memcpy(CONTACT(count), poly, 0x38);
        zeroSmallComponents((float*)(CONTACT(count) + 0x28), (const float*)(CONTACT(count) + 0x28));
        memcpy(g_pools.wallContactPoints7569e0[count], seg->to, 12);
        g_pools.wallContactFlags756910[count] = (uint16_t)flags;
        memcpy(g_pools.wallContactNearest756980[count], q, 12);
        g_pools.wallContactKinds756900[count] = 0;
        if (!(10000.0f <= vectorDistance(seg->to, q))) {
            contactOut[0] = q[0];
            contactOut[1] = q[1];
            contactOut[2] = q[2];
            extraOut[0] = normal[0];
            extraOut[1] = normal[1];
            extraOut[2] = normal[2];
        }
        g_game.wallContactCount24b118 = count + 1;
        return 1;
    }
    count = g_game.wallContactCount24b118;
    g_pools.wallContactKinds756900[count] = 1;
    memcpy(points, v0, 36);
    memcpy(points + 9, v0, 12);
    bestDistance = 8000.0f;
    best[0] = best[1] = best[2] = 0.0f;
    reference = (flags & 2) ? q : seg->to;
    for (i = 0; i < 3; i++) {
        const float* a = points + i * 3;
        const float* b = a + 3;
        float t;
        int32_t side = 0;
        subtractVectors(d, reference, a);
        subtractVectors(edge, b, a);
        normalizeVector(edge);
        t = dotProduct(d, edge);
        if (t < 0.0f) {
            side |= 1;
        }
        subtractVectors(d, reference, b);
        t = dotProduct(d, edge);
        if (!(t <= 0.0f)) {
            side |= 2;
        }
        if (side == 3) {
            return 0;
        }
        if (side == 2) {
            candidate[0] = b[0];
            candidate[1] = b[1];
            candidate[2] = b[2];
        } else if (side == 1) {
            candidate[0] = a[0];
            candidate[1] = a[1];
            candidate[2] = a[2];
        } else {
            scaleVector(candidate, edge, t);
            addVectors(candidate, candidate, b);
        }
        t = vectorDistance(reference, candidate);
        if (t < bestDistance) {
            bestDistance = t;
            best[0] = candidate[0];
            best[1] = candidate[1];
            best[2] = candidate[2];
        }
    }
    if (!(bestDistance < seg->radius)) {
        return 0;
    }
    count = g_game.wallContactCount24b118;
    if (!(count < 6)) {
        return 0;
    }
    memcpy(CONTACT(count), poly, 0x38);
    zeroSmallComponents((float*)(CONTACT(count) + 0x28), (const float*)(CONTACT(count) + 0x28));
    memcpy(g_pools.wallContactPoints7569e0[count], seg->to, 12);
    g_pools.wallContactFlags756910[count] = (uint16_t)flags;
    memcpy(g_pools.wallContactNearest756980[count], best, 12);
    memcpy(g_pools.wallContactStarts756920[count], q, 12);
    if (!(10000.0f <= bestDistance)) {
        contactOut[0] = q[0];
        contactOut[1] = q[1];
        contactOut[2] = q[2];
        extraOut[0] = normal[0];
        extraOut[1] = normal[1];
        extraOut[2] = normal[2];
    }
    g_game.wallContactCount24b118 = count + 1;
    return 1;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f5160
 * @address 0x005f5160
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Push vector of one contact: a face contact moves the nearest point out along the cleaned
 *              normal by the radius and takes the difference to the segment end; an edge contact moves it
 *              along the direction from the nearest point to the reference (flags 0: the segment end, else
 *              the 0x756920 point), 0 when that difference is zero.
 * @windows_compatibility high
 * @author caprado
 */
int32_t wallContactPush(const WallSegment* seg, float* out, int32_t index) {
    float n[3];
    float t[3];
    float p[3];
    float c[3];
    float length;
    if (g_pools.wallContactKinds756900[index] != 1) {
        n[0] = CONTACT_NORMAL(index)[0];
        n[1] = CONTACT_NORMAL(index)[1];
        n[2] = CONTACT_NORMAL(index)[2];
        scaleVector(t, n, seg->radius);
        addVectors(p, g_pools.wallContactNearest756980[index], t);
        subtractVectors(t, p, g_pools.wallContactPoints7569e0[index]);
        length = vectorLength(t);
        normalizeVector(t);
        scaleVector(p, t, length);
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
        return 1;
    }
    if (g_pools.wallContactFlags756910[index] == 0) {
        subtractVectors(p, g_pools.wallContactPoints7569e0[index], g_pools.wallContactNearest756980[index]);
    } else {
        subtractVectors(p, g_pools.wallContactStarts756920[index], g_pools.wallContactNearest756980[index]);
    }
    normalizeVector(p);
    scaleVector(t, p, seg->radius);
    addVectors(p, g_pools.wallContactNearest756980[index], t);
    c[0] = g_pools.wallContactPoints7569e0[index][0];
    c[1] = g_pools.wallContactPoints7569e0[index][1];
    c[2] = g_pools.wallContactPoints7569e0[index][2];
    subtractVectors(t, p, c);
    length = vectorLength(t);
    if (0.0f == length) {
        return 0;
    }
    normalizeVector(t);
    scaleVector(p, t, length);
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    return 1;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f53f0
 * @address 0x005f53f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per axis: a negative component lowers acc[3 + axis] (the most negative), a positive one
 *              raises acc[axis] (the most positive).
 * @windows_compatibility high
 * @author caprado
 */
void accumulateAxisExtremes(const float* v, float* acc) {
    int32_t axis;
    for (axis = 0; axis < 3; axis++) {
        if (v[axis] < 0.0f) {
            if (!(acc[3 + axis] <= v[axis])) {
                acc[3 + axis] = v[axis];
            }
        } else if (acc[axis] < v[axis]) {
            acc[axis] = v[axis];
        }
    }
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f4270
 * @address 0x005f4270
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Turns the sweep's contacts into one push. One contact: its push, capped at 1.8 x the segment
 *              length. Several: edge contacts (kind 1, list A) are paired with face contacts (kind 0, list
 *              B) that share the normal (type 1), share two vertices with the unshared vertex on or behind
 *              the face plane (type 2), or with each other when their nearest points coincide (type 3), and
 *              type 1 pairs are extended over the remaining edge contacts the same way. Every face contact
 *              and every unpaired edge contact adds its push to per-axis extremes (func_005f53f0); per axis
 *              the extreme of larger magnitude wins (0 when equal, the other when one is zero), the result
 *              is capped at 1.8 x the segment length and added to push. The resolved indices go to gp-0x5fd0.
 * @windows_compatibility high
 * @author caprado
 */
void resolveWallPush(const WallSegment* seg, float* push) {
    int32_t count = g_game.wallContactCount24b118;
    float v[3];
    float r[3];
    float acc[6];
    float length;
    int8_t listA[8];          /* kind 1 contacts (sp+0x170) */
    int8_t listB[8];          /* kind 0 contacts (sp+0x1b0) */
    int8_t pairIndex[8];      /* sp+0xf0 */
    int8_t pairType[8];       /* sp+0x130 */
    int32_t countA = 0;
    int32_t countB = 0;
    int32_t pairs = 0;
    int32_t i, j, k, m;
    if (count == 1) {
        if (wallContactPush(seg, v, 0) == 0) {
            return;
        }
        length = vectorLength(v);
        if (seg->distance != 0.0f) {
            float limit = 1.7999999523162842f * seg->distance;
            if (!(length <= limit)) {
                length = limit;
            }
        }
        normalizeVector(v);
        scaleVector(v, v, length);
        push[0] = push[0] + v[0];
        push[1] = push[1] + v[1];
        push[2] = push[2] + v[2];
        g_game.wallResolved24b120[g_game.wallResolvedCount24b114] = 0;
        g_game.wallResolvedCount24b114 = g_game.wallResolvedCount24b114 + 1;
        return;
    }
    if (count == 0) {
        return;
    }
    for (i = 0; i < count; i++) {
        if (g_pools.wallContactKinds756900[i] != 0) {
            listA[countA++] = (int8_t)i;
        } else {
            listB[countB++] = (int8_t)i;
        }
    }
    if (countB != 0 && countA != 0) {
        for (i = 0; i < countB; i++) {
            const uint8_t* face = CONTACT(listB[i]);
            for (j = 0; j < countA; j++) {
                const uint8_t* other = CONTACT(listA[j]);
                int8_t shared[2];
                int32_t sharedCount = 0;
                uint32_t mask;
                int32_t missing;
                float vertex[3];
                float diff[3];
                /* 0x5f4468: the pair list scan has no effect (both outcomes continue) */
                if (*(const float*)(other + 0x28) == *(const float*)(face + 0x28) &&
                    *(const float*)(other + 0x2c) == *(const float*)(face + 0x2c) &&
                    *(const float*)(other + 0x30) == *(const float*)(face + 0x30)) {
                    pairType[pairs] = 1;
                    pairIndex[pairs] = listA[j];
                    pairs++;
                    continue;
                }
                if (*(const float*)(face + 0x2c) == 1.0f || *(const float*)(face + 0x2c) == -1.0f ||
                    *(const float*)(other + 0x2c) == 1.0f || *(const float*)(other + 0x2c) == -1.0f) {
                    continue;
                }
                for (k = 0; k < 3; k++) {
                    for (m = 0; m < 3; m++) {
                        const float* a = (const float*)(face + 4 + k * 12);
                        const float* b = (const float*)(other + 4 + m * 12);
                        if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2]) {
                            shared[sharedCount < 2 ? sharedCount : 1] = (int8_t)m;
                            sharedCount++;
                            break;
                        }
                    }
                }
                if (sharedCount < 2) {
                    continue;
                }
                mask = (1u << shared[0]) | (1u << shared[1]);
                missing = 0xff;
                for (k = 0; k < 3; k++) {
                    if (!(mask & (1u << k))) {
                        missing = k;
                        break;
                    }
                }
                if (missing == 0xff) {
                    continue;
                }
                vertex[0] = *(const float*)(other + 4 + missing * 12);
                vertex[1] = *(const float*)(other + 8 + missing * 12);
                vertex[2] = *(const float*)(other + 0xc + missing * 12);
                subtractVectors(diff, vertex, (const float*)(face + 4));
                if (dotProduct(diff, (const float*)(face + 0x28)) <= 0.0f) {
                    pairType[pairs] = 2;
                    pairIndex[pairs] = listA[j];
                    pairs++;
                }
            }
        }
    }
    if (!(countA < 2)) {
        for (i = 0; i < countA - 1; i++) {
            int32_t paired = 0;
            for (k = 0; k < pairs; k++) {
                if (pairIndex[k] == listA[i]) {
                    paired = 1;
                    break;
                }
            }
            if (paired == 1) {
                continue;
            }
            for (j = i + 1; j < countA; j++) {
                const float* na;
                const float* nb;
                paired = 0;
                for (k = 0; k < pairs; k++) {
                    if (pairIndex[k] == listA[j]) {
                        paired = 1;
                        break;
                    }
                }
                if (paired == 1 || listA[j] == listA[i]) {
                    continue;
                }
                na = g_pools.wallContactNearest756980[listA[i]];
                nb = g_pools.wallContactNearest756980[listA[j]];
                if (na[0] == nb[0] && na[1] == nb[1] && na[2] == nb[2]) {
                    pairType[pairs] = 3;
                    pairIndex[pairs] = listA[j];
                    pairs++;
                }
            }
        }
    }
    if (pairs > 0 && pairs < countA) {
        int32_t pairCount = pairs;
        for (i = 0; i < pairCount; i++) {
            const uint8_t* paired;
            const uint8_t* plane;
            if (pairType[i] != 1) {
                continue;
            }
            paired = CONTACT(pairIndex[i]);
            plane = CONTACT(listB[i]);
            for (j = 0; j < countA; j++) {
                const uint8_t* other = CONTACT(listA[j]);
                int8_t shared[2];
                int32_t sharedCount = 0;
                uint32_t mask;
                int32_t missing;
                float vertex[3];
                float diff[3];
                if (listA[j] == pairIndex[i]) {
                    continue;
                }
                if (*(const float*)(paired + 0x2c) == 1.0f || *(const float*)(paired + 0x2c) == -1.0f ||
                    *(const float*)(other + 0x2c) == 1.0f || *(const float*)(other + 0x2c) == -1.0f) {
                    continue;
                }
                for (k = 0; k < 3; k++) {
                    for (m = 0; m < 3; m++) {
                        const float* a = (const float*)(paired + 4 + k * 12);
                        const float* b = (const float*)(other + 4 + m * 12);
                        if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2]) {
                            shared[sharedCount < 2 ? sharedCount : 1] = (int8_t)m;
                            sharedCount++;
                            break;
                        }
                    }
                }
                if (sharedCount < 2) {
                    continue;
                }
                mask = (1u << shared[0]) | (1u << shared[1]);
                missing = 0xff;
                for (k = 0; k < 3; k++) {
                    if (!(mask & (1u << k))) {
                        missing = k;
                        break;
                    }
                }
                if (missing == 0xff) {
                    continue;
                }
                vertex[0] = *(const float*)(other + 4 + missing * 12);
                vertex[1] = *(const float*)(other + 8 + missing * 12);
                vertex[2] = *(const float*)(other + 0xc + missing * 12);
                subtractVectors(diff, vertex, (const float*)(plane + 4));
                if (dotProduct(diff, (const float*)(plane + 0x28)) <= 0.0f) {
                    pairType[pairs] = 2;
                    pairIndex[pairs] = listA[j];
                    pairs++;
                }
            }
        }
    }
    acc[0] = acc[1] = acc[2] = acc[3] = acc[4] = acc[5] = 0.0f;
    for (i = 0; i < countB; i++) {
        if (wallContactPush(seg, v, listB[i]) != 0) {
            accumulateAxisExtremes(v, acc);
            g_game.wallResolved24b120[g_game.wallResolvedCount24b114] = (uint8_t)listB[i];
            g_game.wallResolvedCount24b114 = g_game.wallResolvedCount24b114 + 1;
        }
    }
    for (i = 0; i < countA; i++) {
        int32_t paired = 0;
        for (k = 0; k < pairs; k++) {
            if (pairIndex[k] == listA[i]) {
                paired = 1;
                break;
            }
        }
        if (paired) {
            continue;
        }
        if (wallContactPush(seg, v, listA[i]) != 0) {
            accumulateAxisExtremes(v, acc);
            g_game.wallResolved24b120[g_game.wallResolvedCount24b114] = (uint8_t)listA[i];
            g_game.wallResolvedCount24b114 = g_game.wallResolvedCount24b114 + 1;
        }
    }
    for (i = 0; i < 3; i++) {
        float positive = acc[i];
        float negative = acc[3 + i];
        if (0.0f == positive) {
            r[i] = negative;
        } else if (0.0f == negative) {
            r[i] = positive;
        } else if (positive == -negative) {
            r[i] = 0.0f;
        } else if (positive <= -negative) {
            r[i] = negative;
        } else {
            r[i] = positive;
        }
    }
    length = vectorLength(r);
    if (seg->distance != 0.0f) {
        float limit = 1.7999999523162842f * seg->distance;
        if (!(length <= limit)) {
            length = limit;
        }
    }
    normalizeVector(r);
    scaleVector(v, r, length);
    push[0] = push[0] + v[0];
    push[1] = push[1] + v[1];
    push[2] = push[2] + v[2];
}

/**
 * @category game/physics
 * @status complete
 * @original func_005f33d0
 * @address 0x005f33d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sweeps the segment from -> to (radius, length) through the wall grid: nothing outside the
 *              grid. The 2 x 2 cells around the end (the end's cell and its neighbour on the point's side
 *              from 0x71cfe0 when 2 x radius fits a cell, else a block offset by half the reach) are
 *              scanned; every polygon passing func_005f3070 that was not seen (20-entry ring) or hit yet is
 *              tested with func_005f3a80 and recorded in 0x756bd0 on a hit. The dynamic walls 0x755e80 go
 *              through the same test (without the type 2 flag). func_005f4270 turns the contacts into
 *              push; returns the number of hits.
 * @windows_compatibility high
 * @author caprado
 */
int32_t sweepWalls(const float* from, float* to, float* contact, float* push, float* extra, uint32_t word190,
                   uint32_t word194, float radius, int32_t isType2) {
    const CollisionGrid* g = &g_game.collisionWalls;
    WallSegment seg;
    const uint8_t* seen[20];
    int32_t seenCount = 0;
    int32_t hitCount = 0;
    int32_t reach;
    int32_t half;
    int32_t cellClass = 0;
    const float* offsets;
    int32_t cell;
    int32_t i, j, k, m;
    if (isInsideWallGrid(to) == 0) {
        return 0;
    }
    push[0] = 0.0f;
    push[1] = 0.0f;
    push[2] = 0.0f;
    g_game.wallContactCount24b118 = 0;
    g_game.wallResolvedCount24b114 = 0;
    seg.to[0] = to[0];
    seg.to[1] = to[1];
    seg.to[2] = to[2];
    seg.from[0] = from[0];
    seg.from[1] = from[1];
    seg.from[2] = from[2];
    seg.radius = radius;
    seg.distance = vectorDistance(seg.to, seg.from);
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
            const uint32_t* list;
            p[0] = to[0];
            p[1] = to[1];
            p[2] = to[2];
            if (reach == 2) {
                p[0] = p[0] + offsets[0] * unsignedToFloat(g->cellX);
                p[2] = p[2] + offsets[1] * unsignedToFloat(g->cellZ);
            } else {
                p[0] = p[0] - (float)half * unsignedToFloat(g->cellX);
                p[2] = p[2] - (float)half * unsignedToFloat(g->cellZ);
            }
            p[0] = p[0] + unsignedToFloat(g->cellX * i);
            p[2] = p[2] + unsignedToFloat(g->cellZ * j);
            if (isInsideWallGrid(p) != 1) {
                continue;
            }
            list = wallCellList(p);
            for (k = 0; list[k] != 0xffffffffu; k++) {
                const uint8_t* poly = g->data + g->poolOffset + list[k];
                int32_t dup = 0;
                if (wallPolygonPasses(poly, word190, word194, isType2) == 0) {
                    continue;
                }
                for (m = 0; m < seenCount; m++) {
                    if (seen[m] == poly) {
                        dup = 1;
                    }
                }
                if (!dup) {
                    for (m = 0; m < hitCount; m++) {
                        if (g_pools.wallHits756bd0[m] == poly) {
                            dup = 1;
                        }
                    }
                }
                if (dup) {
                    continue;
                }
                if (testWallPolygon(&seg, poly, contact, extra) != 0) {
                    g_pools.wallHits756bd0[hitCount] = poly;
                    hitCount++;
                }
                seen[seenCount] = poly;
                seenCount++;
                if (!(seenCount < 0x14)) {
                    seenCount = 0;
                }
            }
        }
    }
    for (i = 0; i < g_game.word24b110; i++) {
        const uint8_t* poly = g_pools.dynamicWalls755e80[i];
        int32_t dup = 0;
        if (wallPolygonPasses(poly, word190, word194, 0) == 0) {
            continue;
        }
        for (m = 0; m < seenCount; m++) {
            if (seen[m] == poly) {
                dup = 1;
            }
        }
        if (!dup) {
            for (m = 0; m < hitCount; m++) {
                if (g_pools.wallHits756bd0[m] == poly) {
                    dup = 1;
                }
            }
        }
        if (dup) {
            continue;
        }
        if (testWallPolygon(&seg, poly, contact, extra) != 0) {
            g_pools.wallHits756bd0[hitCount] = poly;
            hitCount++;
        }
        seen[seenCount] = poly;
        seenCount++;
        if (!(seenCount < 0x14)) {
            seenCount = 0;
        }
    }
    resolveWallPush(&seg, push);
    return hitCount;
}
