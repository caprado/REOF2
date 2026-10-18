#include "vector_math.h"
#include <math.h>

/**
 * @category utility/math
 * @status complete
 * @original func_00191ac0
 * @address 0x00191ac0
 * @description Length of (a - b): VU0 vsub / vmul / vaddy / vaddz / vsqrt on the xyz fields.
 * @windows_compatibility high
 * @author caprado
 */
float vectorDistance(const float* a, const float* b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    return sqrtf((dx * dx + dy * dy) + dz * dz);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191b30
 * @address 0x00191b30
 * @description Normalises a three-float vector in place: VU0 vmul / vaddy / vaddz, vrsqrt Q and vmulq.
 * @windows_compatibility high
 * @author caprado
 */
void normalizeVector(float* v) {
    float lengthSquared = (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2];
    float q = 1.0f / sqrtf(lengthSquared);
    v[0] = v[0] * q;
    v[1] = v[1] * q;
    v[2] = v[2] * q;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191a70
 * @address 0x00191a70
 * @description Length of a three-float vector (VU0 vmul / vaddy / vaddz / vsqrt). The function sits
 *              just before func_00191ac0 and has no extracted file; see the raw listing at 0x191a70.
 * @windows_compatibility high
 * @author caprado
 */
float vectorLength(const float* v) {
    return sqrtf((v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191ba0
 * @address 0x00191ba0
 * @description Dot product of two three-float vectors (VU0 vmul / vaddy / vaddz).
 * @windows_compatibility high
 * @author caprado
 */
float dotProduct(const float* a, const float* b) {
    return (a[0] * b[0] + a[1] * b[1]) + a[2] * b[2];
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191c00
 * @address 0x00191c00
 * @description out = a x b (VU0 vopmula / vopmsub) on three floats.
 * @windows_compatibility high
 * @author caprado
 */
void crossProduct(float* out, const float* a, const float* b) {
    float x = a[1] * b[2] - a[2] * b[1];
    float y = a[2] * b[0] - a[0] * b[2];
    float z = a[0] * b[1] - a[1] * b[0];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
