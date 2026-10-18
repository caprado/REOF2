#include "float_trig.h"
#include <stdint.h>
#include <math.h>

/* ELF data read by func_0018f190 */
static const float s_sinNegPi = -3.1415927f;                                   // gp-0x7fcc (0x249124) 0xc0490fdb
static const float s_sinPi    =  3.1415927f;                                   // gp-0x7fc8 (0x249128) 0x40490fdb
static const float s_sinHalfPi = 1.5707964f;                                   // 0x18f20c/0x18f210 0x3fc90fdb
static const float s_sinReduce[4] = { 0.31830987f, 3.1415927f, 0.0f, 0.0f };   // 0x216420 {1/pi, pi, 0, 0}
static const float s_sinCoef[4] = {                                            // 0x216430 {x^9, x^7, x^5, x^3}
    2.601886990305502e-06f, -0.00019807413627859205f, 0.008333025500178337f, -0.16666656732559204f
};

/**
 * @category utility/math
 * @status complete
 * @original func_0018f190
 * @address 0x0018f190
 * @description sin(x) for a float angle in radians. Angles outside (-pi, pi) are reduced by subtracting
 *              pi times the even integer nearest to trunc(x / pi) (+1 when x is positive). The angle is
 *              then mirrored about pi/2 (y = pi/2 - x, or x + pi/2 for negative x), sin(y) is evaluated
 *              as y + c3 y^3 + c2 y^5 + c1 y^7 + c0 y^9 and the result is sqrt(1 - sin(y)^2) = sin(x),
 *              negated for the negative half.
 * @windows_compatibility high
 * @author caprado
 */
float computeSineReduced(float x) {
    int32_t n;
    int32_t negative;
    float y, y2, y4, y6, y8, s, c;

    if (x <= s_sinNegPi || !(x < s_sinPi)) {                      // 0x18f194 / 0x18f1a4
        n = (int32_t)(x * s_sinReduce[0]);                        // 0x18f1c8 vmulx, vftoi0
        n += (x > 0.0f) ? 1 : 0;                                  // 0x18f1c0 slt, 0x18f1d8 viadd
        n &= ~1;                                                  // 0x18f1dc viand -2
        x = x - (float)n * s_sinReduce[1];                        // 0x18f1e8 / 0x18f1ec
    }
    if (x < 0.0f) {                                               // 0x18f208
        y = s_sinHalfPi + x;                                      // 0x18f220
        negative = 1;
    } else {
        y = s_sinHalfPi - x;                                      // 0x18f230
        negative = 0;
    }
    y2 = y * y;                                                   // 0x18f244
    y4 = y2 * y2;                                                 // 0x18f254
    y6 = y2 * y4;                                                 // 0x18f25c
    y8 = y4 * y4;                                                 // 0x18f260
    s = y;                                                        // 0x18f250
    s += y2 * (s_sinCoef[3] * y);                                 // 0x18f264
    s += y4 * (s_sinCoef[2] * y);                                 // 0x18f268
    s += y6 * (s_sinCoef[1] * y);                                 // 0x18f26c
    s += y8 * (s_sinCoef[0] * y);                                 // 0x18f270
    c = sqrtf(1.0f - s * s);                                      // 0x18f274 .. 0x18f27c
    return negative ? -c : c;                                     // 0x18f298 / 0x18f290
}

/**
 * @category utility/math
 * @status complete
 * @original func_00191f40
 * @address 0x00191f40
 * @description Public sine entry: a single jump to computeSineReduced (0x18f190).
 * @windows_compatibility high
 * @author caprado
 */
float computeSine(float x) {
    return computeSineReduced(x);                                 // 0x191f40 j 0x18f190
}
