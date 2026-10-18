#include "submain_vector.h"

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
