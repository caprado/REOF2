#include "matrix_math.h"
#include "vector_math.h"
#include <math.h>
#include <string.h>

#define PS2_PI       3.1415927410125732f     /* 0x40490fdb */
#define PS2_HALF_PI  1.5707963705062866f     /* 0x3fc90fdb */
#define PS2_TWO_PI   6.2831854820251465f     /* 0x40c90fdb */

/* 0x216430: sine polynomial coefficients c0..c3 (x^9, x^7, x^5, x^3). */
static const float s_sinCoefficients[4] = {
    2.601886990305502e-06f, -0.00019807413627859205f, 0.008333025500178337f, -0.16666656732559204f
};

/**
 * @category utility/math
 * @status complete
 * @original func_0018f3a0
 * @address 0x0018f3a0
 * @description VU0 sine / cosine. Angles outside (-pi, pi) drop an even multiple of pi (0x216420
 *              holds 1/pi and pi); the cosine is the 0x216430 odd polynomial of pi/2 -+ angle and
 *              the sine is sqrt(1 - cos^2) with the angle's sign. out[0] = sin, out[1] = cos.
 * @windows_compatibility high
 * @author caprado
 */
void computeSinCos(float* out, float angle) {
    float x, x2, x4, x6, x8, c, s;
    int32_t negative;
    if (angle <= -PS2_PI || !(angle < PS2_PI)) {                    /* gp-0x7fcc / gp-0x7fc8 */
        int32_t k = (int32_t)(angle * 0.31830987334251404f);        /* vftoi0: truncation */
        int32_t positive = (angle > 0.0f) ? 1 : 0;
        k = (k + positive) & ~1;
        angle = angle - (float)k * PS2_PI;
    }
    if (angle < 0.0f) {
        x = PS2_HALF_PI + angle;
        negative = 1;
    } else {
        x = PS2_HALF_PI - angle;
        negative = 0;
    }
    x2 = x * x;
    x4 = x2 * x2;
    x6 = x2 * x4;
    x8 = x4 * x4;
    c = x;
    c = c + x2 * (s_sinCoefficients[3] * x);
    c = c + x4 * (s_sinCoefficients[2] * x);
    c = c + x6 * (s_sinCoefficients[1] * x);
    c = c + x8 * (s_sinCoefficients[0] * x);
    s = sqrtf(1.0f - c * c);
    out[0] = negative ? (0.0f - s) : (0.0f + s);
    out[1] = c;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191f60
 * @address 0x00191f60
 * @description Stores sin(angle) and cos(angle) through two pointers (func_0018f3a0).
 * @windows_compatibility high
 * @author caprado
 */
void sinCosPair(float* sinOut, float* cosOut, float angle) {
    float sc[2];
    computeSinCos(sc, angle);
    *sinOut = sc[0];
    *cosOut = sc[1];
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018fba0
 * @address 0x0018fba0
 * @description Copies the identity matrix kept at 0x285420 (written by func_00195ec0) into m.
 * @windows_compatibility high
 * @author caprado
 */
void identityMatrix(float* m) {
    static const float identity[16] = { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1 };
    memcpy(m, identity, sizeof(identity));
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018fbd0
 * @address 0x0018fbd0
 * @description Resets the xyz of rows 0..2 of m to the identity (0x285420); the w components and
 *              row 3 keep their values.
 * @windows_compatibility high
 * @author caprado
 */
void identityMatrix3(float* m) {
    m[0] = 1; m[1] = 0; m[2] = 0;
    m[4] = 0; m[5] = 1; m[6] = 0;
    m[8] = 0; m[9] = 0; m[10] = 1;
}

/* One rotation pass of func_001907c0 / func_00190080: rows 0..2 of m times the 3x3 whose rows are
 * r0, r1, r2, in the VU0 vmula / vmadda / vmadd order. */
static void rotateRows(float* m, const float* r0, const float* r1, const float* r2) {
    int32_t i;
    for (i = 0; i < 3; i++) {
        float* row = m + i * 4;
        float x = row[0], y = row[1], z = row[2];
        row[0] = (r0[0] * x + r1[0] * y) + r2[0] * z;
        row[1] = (r0[1] * x + r1[1] * y) + r2[1] * z;
        row[2] = (r0[2] * x + r1[2] * y) + r2[2] * z;
    }
}

static void rotateXyz(float* m, float rx, float ry, float rz) {
    float sc[2];
    computeSinCos(sc, rx);
    {
        float r0[3] = { 1, 0, 0 }, r1[3] = { 0, sc[1], sc[0] }, r2[3] = { 0, -sc[0], sc[1] };
        rotateRows(m, r0, r1, r2);
    }
    computeSinCos(sc, ry);
    {
        float r0[3] = { sc[1], 0, -sc[0] }, r1[3] = { 0, 1, 0 }, r2[3] = { sc[0], 0, sc[1] };
        rotateRows(m, r0, r1, r2);
    }
    computeSinCos(sc, rz);
    {
        float r0[3] = { sc[1], sc[0], 0 }, r1[3] = { -sc[0], sc[1], 0 }, r2[3] = { 0, 0, 1 };
        rotateRows(m, r0, r1, r2);
    }
}

/**
 * @category utility/math
 * @status complete
 * @original func_001907c0
 * @address 0x001907c0
 * @description Rotates the 3x3 part of m by rx about X, then ry about Y, then rz about Z (radians):
 *              each pass multiplies rows 0..2 by the axis rotation built from func_0018f3a0.
 * @windows_compatibility high
 * @author caprado
 */
void rotateMatrixXyz(float* m, float rx, float ry, float rz) {
    rotateXyz(m, rx, ry, rz);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00190080
 * @address 0x00190080
 * @description Like func_001907c0 but starts from the identity 3x3 (func_0018fbd0).
 * @windows_compatibility high
 * @author caprado
 */
void buildRotationMatrixXyz(float* m, float rx, float ry, float rz) {
    identityMatrix3(m);
    rotateXyz(m, rx, ry, rz);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191780
 * @address 0x00191780
 * @description out = v.x * row0 + v.y * row1 + v.z * row2 of m (xyz only).
 * @windows_compatibility high
 * @author caprado
 */
void transformVector3(float* out, const float* v, const float* m) {
    float x = v[0], y = v[1], z = v[2];
    float ox = (m[0] * x + m[4] * y) + m[8] * z;
    float oy = (m[1] * x + m[5] * y) + m[9] * z;
    float oz = (m[2] * x + m[6] * y) + m[10] * z;
    out[0] = ox;
    out[1] = oy;
    out[2] = oz;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191030
 * @address 0x00191030
 * @description out = a * b for two 4x4 matrices: every row of a is combined from the rows of b
 *              (VU0 vmulax / vmadday / vmaddaz / vmaddw).
 * @windows_compatibility high
 * @author caprado
 */
void multiplyMatrices(float* out, const float* a, const float* b) {
    float r[16];
    int32_t i, j;
    for (i = 0; i < 4; i++) {
        const float* row = a + i * 4;
        for (j = 0; j < 4; j++) {
            r[i * 4 + j] = ((b[j] * row[0] + b[4 + j] * row[1]) + b[8 + j] * row[2]) + b[12 + j] * row[3];
        }
    }
    memcpy(out, r, sizeof(r));
}

/**
 * @category utility/math
 * @status complete
 * @original func_00190f80
 * @address 0x00190f80
 * @description Transposes the 3x3 part of m in place; the w components stay.
 * @windows_compatibility high
 * @author caprado
 */
void transposeMatrix3(float* m) {
    float t;
    t = m[1]; m[1] = m[4]; m[4] = t;
    t = m[2]; m[2] = m[8]; m[8] = t;
    t = m[6]; m[6] = m[9]; m[9] = t;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00190fd0
 * @address 0x00190fd0
 * @description Inverts a rigid transform in place: transposes the rotation and replaces the
 *              translation row by the negated translation rotated through it.
 * @windows_compatibility high
 * @author caprado
 */
void invertRigidMatrix(float* m) {
    float t[3];
    t[0] = -m[12];
    t[1] = -m[13];
    t[2] = -m[14];
    transposeMatrix3(m);
    transformVector3(m + 12, t, m);
}

/**
 * @category utility/math
 * @status complete
 * @original func_001915d0
 * @address 0x001915d0
 * @description Camera basis from a view direction and an up vector: row 2 = normalised direction,
 *              row 0 = normalised (up x direction), row 1 = direction x row 0; the row w components
 *              are 0, 0, 0 and out[15] = 1. Row 3 xyz is left for the caller. No extracted file;
 *              see the raw listing at 0x1915d0.
 * @windows_compatibility high
 * @author caprado
 */
void buildLookAtMatrix(float* out, const float* direction, const float* up) {
    float u[3], d[3], r[3], n[3];
    memcpy(u, up, sizeof(u));
    memcpy(d, direction, sizeof(d));
    normalizeVector(u);
    normalizeVector(d);
    crossProduct(r, u, d);
    normalizeVector(r);
    crossProduct(n, d, r);
    out[0] = r[0]; out[1] = r[1]; out[2] = r[2]; out[3] = 0.0f;
    out[4] = n[0]; out[5] = n[1]; out[6] = n[2]; out[7] = 0.0f;
    out[8] = d[0]; out[9] = d[1]; out[10] = d[2]; out[11] = 0.0f;
    out[15] = 1.0f;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191d30
 * @address 0x00191d30
 * @description Converts a 1/65536-turn angle to radians: degrees = angle * (360 / 65536), radians =
 *              (pi * degrees) / 180, wrapped by -2 pi when above pi. Negative register values go
 *              through the unsigned-to-float idiom.
 * @windows_compatibility high
 * @author caprado
 */
float angleToRadians(int32_t angle) {
    float f, degrees, radians;
    if (angle < 0) {
        f = (float)(int32_t)(((uint32_t)angle >> 1) | ((uint32_t)angle & 1));
        f = f + f;
    } else {
        f = (float)angle;
    }
    degrees = 0.0054931640625f * f;                                  /* 0x3bb40000 */
    radians = (PS2_PI * degrees) / 180.0f;                           /* gp-0x7fd4, 0x43340000 */
    if (radians <= PS2_PI) {
        return radians;
    }
    return radians + (-PS2_TWO_PI);                                  /* gp-0x7fd0 */
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018f530
 * @address 0x0018f530
 * @description Perspective matrix: m[0] = cot(fov/2) / aspect, m[5] = cot(fov/2),
 *              m[10] = -(far + near) / (far - near), m[11] = -1, m[14] = -2 far near / (far - near),
 *              m[15] = 0, the rest identity. fov is in radians.
 * @windows_compatibility high
 * @author caprado
 */
void buildPerspectiveMatrix(float* m, float farPlane, float nearPlane, float fov, float aspect) {
    float s, c, sum, diff, product;
    sinCosPair(&s, &c, fov * 0.5f);
    identityMatrix(m);
    sum = farPlane + nearPlane;
    m[0] = (c / s) / aspect;
    product = (2.0f * farPlane) * nearPlane;
    m[5] = c / s;
    diff = farPlane - nearPlane;
    m[10] = (-sum) / diff;
    m[11] = -1.0f;
    m[14] = (-product) / diff;
    m[15] = 0.0f;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191fb0
 * @address 0x00191fb0
 * @description Fractional part of x (libm modff, func_0010a2f8, integer part discarded).
 * @windows_compatibility high
 * @author caprado
 */
float fractionalPart(float x) {
    float integerPart;
    return modff(x, &integerPart);
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018fc10
 * @address 0x0018fc10
 * @description m = the identity (0x285420) with sx, sy, sz on the diagonal.
 * @windows_compatibility high
 * @author caprado
 */
void scaleMatrix(float* m, float sx, float sy, float sz) {
    identityMatrix(m);
    m[0] = sx;
    m[5] = sy;
    m[10] = sz;
}

/**
 * @category utility/math
 * @status complete
 * @original func_001910b0
 * @address 0x001910b0
 * @description m = m * b for two 4x4 matrices in place.
 * @windows_compatibility high
 * @author caprado
 */
void multiplyMatrixInPlace(float* m, const float* b) {
    multiplyMatrices(m, m, b);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191190
 * @address 0x00191190
 * @description Rows 0..2 of m (xyz) multiplied by the 3x3 part of b; the w components and row 3 stay.
 * @windows_compatibility high
 * @author caprado
 */
void multiplyMatrix3InPlace(float* m, const float* b) {
    int32_t i;
    for (i = 0; i < 3; i++) {
        float* row = m + i * 4;
        float x = row[0], y = row[1], z = row[2];
        row[0] = (b[0] * x + b[4] * y) + b[8] * z;
        row[1] = (b[1] * x + b[5] * y) + b[9] * z;
        row[2] = (b[2] * x + b[6] * y) + b[10] * z;
    }
}

/**
 * @category utility/math
 * @status complete
 * @original func_001911e0
 * @address 0x001911e0
 * @description Inverse of a scaled rigid transform: q_i = 1 / |row i| (vrsqrt), out[i][j] =
 *              m[j][i] * q_j^2 (the transposed rotation over the squared scales), translation =
 *              -t rotated the same way; the w components come from the identity 0x285420.
 * @windows_compatibility high
 * @author caprado
 */
void invertScaledMatrix(float* out, const float* m) {
    float q0 = 1.0f / sqrtf((m[0] * m[0] + m[1] * m[1]) + m[2] * m[2]);
    float q1 = 1.0f / sqrtf((m[4] * m[4] + m[5] * m[5]) + m[6] * m[6]);
    float q2 = 1.0f / sqrtf((m[8] * m[8] + m[9] * m[9]) + m[10] * m[10]);
    float n0[3] = { q0 * m[0], q0 * m[1], q0 * m[2] };
    float n1[3] = { q1 * m[4], q1 * m[5], q1 * m[6] };
    float n2[3] = { q2 * m[8], q2 * m[9], q2 * m[10] };
    float tx = -m[12], ty = -m[13], tz = -m[14];
    float r[16];
    r[0] = n0[0] * q0; r[1] = n1[0] * q1; r[2] = n2[0] * q2; r[3] = 0.0f;
    r[4] = n0[1] * q0; r[5] = n1[1] * q1; r[6] = n2[1] * q2; r[7] = 0.0f;
    r[8] = n0[2] * q0; r[9] = n1[2] * q1; r[10] = n2[2] * q2; r[11] = 0.0f;
    r[12] = ((n0[0] * tx + n0[1] * ty) + n0[2] * tz) * q0;
    r[13] = ((n1[0] * tx + n1[1] * ty) + n1[2] * tz) * q1;
    r[14] = ((n2[0] * tx + n2[1] * ty) + n2[2] * tz) * q2;
    r[15] = 1.0f;
    memcpy(out, r, sizeof(r));
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018fe90
 * @address 0x0018fe90
 * @description Copies the translation row (m[12..14]) into three floats.
 * @windows_compatibility high
 * @author caprado
 */
void copyTranslation(float* out, const float* m) {
    out[0] = m[12];
    out[1] = m[13];
    out[2] = m[14];
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018fe50
 * @address 0x0018fe50
 * @description Adds a three-float vector to the translation row of m.
 * @windows_compatibility high
 * @author caprado
 */
void addTranslation(float* m, const float* v) {
    m[12] = m[12] + v[0];
    m[13] = v[1] + m[13];
    m[14] = m[14] + v[2];
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191e50
 * @address 0x00191e50
 * @description Absolute value of a float (negated when below 0).
 * @windows_compatibility high
 * @author caprado
 */
float floatAbs(float x) {
    if (x < 0.0f) {
        return -x;
    }
    return x;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191970
 * @address 0x00191970
 * @description Rotates a vector's x / z about y by the angle (func_00191f60 sin / cos): x' = cos x +
 *              sin z, z' = -sin x + cos z.
 * @windows_compatibility high
 * @author caprado
 */
void rotateVectorXZ(float* v, float angle) {
    float x = v[0];
    float z = v[2];
    float s, c;
    sinCosPair(&s, &c, angle);
    v[0] = c * x + s * z;
    v[2] = (-s) * x + c * z;
}

/**
 * @category utility/math
 * @status complete
 * @original func_0018f2b0
 * @address 0x0018f2b0
 * @description VU0 cosine: the range reduction (gp-0x7fcc / gp-0x7fc8 = -+pi, 0x216420 = 1/pi, pi) and the
 *              0x216430 polynomial of pi/2 -+ angle of func_0018f3a0 without the sine.
 * @windows_compatibility high
 * @author caprado
 */
float computeCosine(float angle) {
    float x, x2, x4, x6, x8, c;
    if (angle <= -PS2_PI || !(angle < PS2_PI)) {
        int32_t k = (int32_t)(angle * 0.31830987334251404f);        /* vftoi0: truncation */
        int32_t positive = (angle > 0.0f) ? 1 : 0;
        k = (k + positive) & ~1;
        angle = angle - (float)k * PS2_PI;
    }
    if (angle < 0.0f) {
        x = PS2_HALF_PI + angle;
    } else {
        x = PS2_HALF_PI - angle;
    }
    x2 = x * x;
    x4 = x2 * x2;
    x6 = x2 * x4;
    x8 = x4 * x4;
    c = x;
    c = c + x2 * (s_sinCoefficients[3] * x);
    c = c + x4 * (s_sinCoefficients[2] * x);
    c = c + x6 * (s_sinCoefficients[1] * x);
    c = c + x8 * (s_sinCoefficients[0] * x);
    return c;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191f50
 * @address 0x00191f50
 * @description Tail-calls func_0018f2b0: cos(angle).
 * @windows_compatibility high
 * @author caprado
 */
float cosineRadians(float angle) {
    return computeCosine(angle);
}

/**
 * @category utility/math
 * @status complete
 * @original func_001914f0
 * @address 0x001914f0
 * @description VU0 orthonormal basis from two vectors: row 1 = normalised b, row 0 = normalised
 *              cross(row 1, normalised a) (vopmula / vopmsub), row 2 = cross(row 0, row 1); the w column is
 *              0, 0, 0, 1 and row 3 xyz is left as it was.
 * @windows_compatibility high
 * @author caprado
 */
void buildBasisFromVectors(float* out, const float* b, const float* a) {
    float row0[3], row1[3], row2[3];
    float d, q;
    row0[0] = a[0]; row0[1] = a[1]; row0[2] = a[2];
    row1[0] = b[0]; row1[1] = b[1]; row1[2] = b[2];
    d = (row0[0] * row0[0] + row0[1] * row0[1]) + row0[2] * row0[2];
    q = 1.0f / sqrtf(d);
    row0[0] *= q; row0[1] *= q; row0[2] *= q;
    d = (row1[0] * row1[0] + row1[1] * row1[1]) + row1[2] * row1[2];
    q = 1.0f / sqrtf(d);
    row1[0] *= q; row1[1] *= q; row1[2] *= q;
    d = row1[1] * row0[2] - row0[1] * row1[2];                  /* row0 = row1 x row0 */
    row2[1] = row1[2] * row0[0] - row0[2] * row1[0];
    row2[2] = row1[0] * row0[1] - row0[0] * row1[1];
    row0[0] = d; row0[1] = row2[1]; row0[2] = row2[2];
    d = (row0[0] * row0[0] + row0[1] * row0[1]) + row0[2] * row0[2];
    q = 1.0f / sqrtf(d);
    row0[0] *= q; row0[1] *= q; row0[2] *= q;
    row2[0] = row0[1] * row1[2] - row1[1] * row0[2];            /* row2 = row0 x row1 */
    row2[1] = row0[2] * row1[0] - row1[2] * row0[0];
    row2[2] = row0[0] * row1[1] - row1[0] * row0[1];
    out[0] = row0[0]; out[1] = row0[1]; out[2]  = row0[2]; out[3]  = 0.0f;
    out[4] = row1[0]; out[5] = row1[1]; out[6]  = row1[2]; out[7]  = 0.0f;
    out[8] = row2[0]; out[9] = row2[1]; out[10] = row2[2]; out[11] = 0.0f;
    out[15] = 1.0f;
}

/**
 * @category utility/math
 * @status complete
 * @original func_00190e20
 * @address 0x00190e20
 * @description View matrix: z = normalised eye - target, x = normalised cross(up, z), y = cross(z, x) in the
 *              columns and -dot(eye, axis) in row 3.
 * @windows_compatibility high
 * @author caprado
 */
void buildViewMatrixFromPoints(float* out, const float* eye, const float* target, const float* up) {
    float x[3], y[3], z[3], u[3];
    int32_t i;
    for (i = 0; i < 3; i++) {
        z[i] = eye[i] - target[i];
        u[i] = up[i];
    }
    normalizeVector(z);
    normalizeVector(u);
    crossProduct(x, u, z);
    normalizeVector(x);
    crossProduct(y, z, x);
    for (i = 0; i < 3; i++) {
        out[i * 4] = x[i];
        out[i * 4 + 1] = y[i];
        out[i * 4 + 2] = z[i];
        out[i * 4 + 3] = 0.0f;
    }
    out[12] = -dotProduct(eye, x);
    out[13] = -dotProduct(eye, y);
    out[14] = -dotProduct(eye, z);
    out[15] = 1.0f;
}
