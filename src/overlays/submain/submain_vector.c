#include "submain_vector.h"
#include "../../utility/matrix_math.h"      // floatAbs
#include "../../utility/vector_math.h"

/**
 * @category utility/math
 * @status complete
 * @original func_00343410
 * @address 0x00343410
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description out = a - b on the xyz fields (VU0 vsub.xyz through two stack copies).
 * @windows_compatibility high
 * @author caprado
 */
void subtractVectors(float* out, const float* a, const float* b) {
    float x = a[0] - b[0];
    float y = a[1] - b[1];
    float z = a[2] - b[2];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

/**
 * @category utility/math
 * @status complete
 * @original func_003440b0
 * @address 0x003440b0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Point of the line p0 -> p1 closest to q: t = (d . (q - p0)) / |d|^2 with d = p1 - p0,
 *              out = p0 + d * t, evaluated in the FPU madd order of the original.
 * @windows_compatibility high
 * @author caprado
 */
void closestPointOnLine(const float* p0, const float* p1, const float* q, float* out) {
    float dx = p1[0] - p0[0];
    float dy = p1[1] - p0[1];
    float dz = p1[2] - p0[2];
    float numerator = (p0[1] * dy + (p0[0] * dx - dx * q[0])) - dy * q[1];
    numerator = (p0[2] * dz + numerator) - dz * q[2];
    float denominator = (-(dx * dx) - dy * dy) - dz * dz;
    float t = numerator / denominator;
    out[0] = p0[0] + dx * t;
    out[1] = p0[1] + dy * t;
    out[2] = p0[2] + dz * t;
}

/**
 * @category utility/math
 * @status complete
 * @original func_003434f0
 * @address 0x003434f0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description out = a + b (three floats through VU0 vadd.xyz).
 * @windows_compatibility high
 * @author caprado
 */
void addVectors(float* out, const float* a, const float* b) {
    float t[3];
    t[0] = a[0] + b[0];
    t[1] = a[1] + b[1];
    t[2] = a[2] + b[2];
    out[0] = t[0];
    out[1] = t[1];
    out[2] = t[2];
}

/**
 * @category utility/math
 * @status complete
 * @original func_003435d0
 * @address 0x003435d0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description out = v * s (three floats through VU0 vmulx.xyz).
 * @windows_compatibility high
 * @author caprado
 */
void scaleVector(float* out, const float* v, float s) {
    float t[3];
    t[0] = v[0] * s;
    t[1] = v[1] * s;
    t[2] = v[2] * s;
    out[0] = t[0];
    out[1] = t[1];
    out[2] = t[2];
}

/**
 * @category utility/math
 * @status complete
 * @original func_00343810
 * @address 0x00343810
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Copies v to out and zeroes every component whose magnitude is below 0.001 (gp-0x7dd0).
 * @windows_compatibility high
 * @author caprado
 */
void zeroSmallComponents(float* out, const float* v) {
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    if (floatAbs(v[0]) < 0.0010000000474974513f) {
        out[0] = 0.0f;
    }
    if (floatAbs(v[1]) < 0.0010000000474974513f) {
        out[1] = 0.0f;
    }
    if (floatAbs(v[2]) < 0.0010000000474974513f) {
        out[2] = 0.0f;
    }
}

/**
 * @category utility/math
 * @status complete
 * @original func_00343630
 * @address 0x00343630
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description out = normalised cross(q - b, a - b); returns 1 when its length is not zero, else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t edgePlaneNormal(const float* a, const float* b, const float* q, float* out) {
    float ab[3];
    float qb[3];
    subtractVectors(ab, a, b);
    subtractVectors(qb, q, b);
    crossProduct(out, qb, ab);
    normalizeVector(out);
    return (vectorLength(out) == 0.0f) ? 0 : 1;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00343f30
 * @address 0x00343f30
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description out = base + normalised direction * distance; direction is left untouched.
 * @windows_compatibility high
 * @author caprado
 */
void offsetAlongDirection(const float* direction, const float* base, float* out, float distance) {
    float n[3];
    n[0] = direction[0];
    n[1] = direction[1];
    n[2] = direction[2];
    normalizeVector(n);
    out[0] = base[0] + n[0] * distance;
    out[1] = base[1] + n[1] * distance;
    out[2] = base[2] + n[2] * distance;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00343fc0
 * @address 0x00343fc0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description 1 when the sphere at center touches the segment a -> b: the closest point of the line
 *              must be within the radius and lie between the ends, or an end must be inside the sphere.
 * @windows_compatibility high
 * @author caprado
 */
int32_t sphereTouchesSegment(const float* a, const float* b, const float* center, float radius) {
    float closest[3];
    float toA[3];
    float toB[3];
    closestPointOnLine(a, b, center, closest);
    if (!(vectorDistance(closest, center) <= radius)) {
        return 0;
    }
    subtractVectors(toA, a, closest);
    subtractVectors(toB, b, closest);
    if (dotProduct(toA, toB) < 0.0f) {
        return 1;
    }
    if (vectorDistance(a, center) < radius) {
        return 1;
    }
    return (vectorDistance(b, center) < radius) ? 1 : 0;
}

/**
 * @category utility/math
 * @status complete
 * @original func_003441c0
 * @address 0x003441c0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Pulls the segment end back towards from until its x and z are not negative (the
 *              collision grids start at 0); what rounding leaves below 0 becomes 0.
 * @windows_compatibility high
 * @author caprado
 */
void clipSegmentToPositive(const float* from, float* to) {
    float t = 0.0f;
    float d;
    if (!(to[0] < 0.0f) && !(to[2] < 0.0f)) {
        return;
    }
    if (to[0] < 0.0f) {
        d = from[0] - to[0];
        if (d != 0.0f) {
            t = floatAbs(to[0] / d);
        }
    }
    if (to[2] < 0.0f) {
        d = from[2] - to[2];
        if (d != 0.0f) {
            d = floatAbs(to[2] / d);
            if (t < d) {
                t = d;
            }
        }
    }
    to[0] = to[0] + t * (from[0] - to[0]);
    to[1] = to[1] + t * (from[1] - to[1]);
    to[2] = to[2] + t * (from[2] - to[2]);
    if (to[0] < 0.0f) {
        to[0] = 0.0f;
    }
    if (to[2] < 0.0f) {
        to[2] = 0.0f;
    }
}
