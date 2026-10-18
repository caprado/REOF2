#include "submain_collision.h"
#include "../../utility/vector_math.h"

/**
 * @category game/physics
 * @status complete
 * @original func_00343a10
 * @address 0x00343a10
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description 2D cross product (b - a) x (c - a) of three {x, y} points.
 * @windows_compatibility high
 * @author caprado
 */
float edgeCross2D(const float* a, const float* b, const float* c) {
    float cy = c[1] - a[1];
    float bx = b[0] - a[0];
    float cx = c[0] - a[0];
    float by = b[1] - a[1];
    float acc = bx * cy;
    return acc - cx * by;
}

/**
 * @category game/physics
 * @status complete
 * @original func_00343a50
 * @address 0x00343a50
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Side test of p against the triangle a, b, c: 0 for a degenerate triangle or when p lies
 *              outside; 1 when the triangle winds negatively and p is on or inside all three edges; 2
 *              when it winds positively and p is strictly inside.
 * @windows_compatibility high
 * @author caprado
 */
int32_t triangleSide2D(const float* a, const float* b, const float* c, const float* p) {
    float d = edgeCross2D(a, b, c);
    if (d == 0.0f) {
        return 0;
    }
    if (d < 0.0f) {
        if (!(edgeCross2D(a, b, p) <= 0.0f)) {
            return 0;
        }
        if (!(edgeCross2D(b, c, p) <= 0.0f)) {
            return 0;
        }
        return (edgeCross2D(c, a, p) <= 0.0f) ? 1 : 0;
    }
    if (edgeCross2D(a, b, p) < 0.0f) {
        return 0;
    }
    if (edgeCross2D(b, c, p) < 0.0f) {
        return 0;
    }
    if (edgeCross2D(c, a, p) < 0.0f) {
        return 0;
    }
    return 2;
}

/**
 * @category game/physics
 * @status complete
 * @original func_00343bc0
 * @address 0x00343bc0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Point-in-polygon over the fan (p0, pi, pi+1): the polygon winding is the sign of the
 *              summed truncated edge crosses; each fan triangle containing p counts +1 when its side
 *              code matches the winding (1 for negative, 2 for positive) and -1 otherwise (signed
 *              byte). Returns 1 when the count is positive.
 * @windows_compatibility high
 * @author caprado
 */
int32_t pointInPolygon(const float* poly, const float* p, int32_t count) {
    int32_t sum = 0;
    int32_t negative;
    int8_t tally = 0;
    int32_t i;
    for (i = 0; i < count - 2; i++) {
        sum += (int32_t)edgeCross2D(&poly[i * 2], &poly[(i + 1) * 2], &poly[(i + 2) * 2]);
    }
    negative = (0 < sum) ? 0 : 1;
    for (i = 0; i < count - 2; i++) {
        int32_t side = triangleSide2D(&poly[0], &poly[(i + 1) * 2], &poly[(i + 2) * 2], p) & 0xff;
        if (side == 0) {
            continue;
        }
        if (negative) {
            tally = (int8_t)((side != 1) ? tally - 1 : tally + 1);
        } else {
            tally = (int8_t)((side != 2) ? tally - 1 : tally + 1);
        }
    }
    return (0 < tally) ? 1 : 0;
}

/**
 * @category game/physics
 * @status complete
 * @original func_003445c0
 * @address 0x003445c0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Builds a 4x4 hit record from a polygon: row 1 = its normal, row 2 = the normalised edge
 *              v0 - v1, row 0 = cross(edge, normal); the w column and row 3 are cleared.
 * @windows_compatibility high
 * @author caprado
 */
void buildHitRecord(const float* normal, const float* v0, const float* v1, float* record) {
    float edge[3];
    float side[3];
    record[3] = 0.0f;
    record[7] = 0.0f;
    record[11] = 0.0f;
    record[12] = 0.0f;
    record[13] = 0.0f;
    record[14] = 0.0f;
    record[15] = 0.0f;
    edge[0] = v0[0] - v1[0];
    edge[1] = v0[1] - v1[1];
    edge[2] = v0[2] - v1[2];
    normalizeVector(edge);
    record[4] = normal[0];
    record[5] = normal[1];
    record[6] = normal[2];
    record[8] = edge[0];
    record[9] = edge[1];
    record[10] = edge[2];
    crossProduct(side, edge, normal);
    record[0] = side[0];
    record[1] = side[1];
    record[2] = side[2];
}
