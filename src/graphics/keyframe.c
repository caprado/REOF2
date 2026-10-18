#include "keyframe.h"
#include "../game/game_data.h"
#include "../memory/heap_handles.h"
#include "../utility/matrix_math.h"
#include <math.h>
#include <string.h>

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e210
 * @address 0x0018e210
 * @description Sets the base the key arrays of the current keyframe set are relative to (gp-0x64e0).
 * @windows_compatibility high
 * @author caprado
 */
void setKeyframeKeyBase(const uint8_t* base) {
    g_game.keyframeKeyBase = base;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e770
 * @address 0x0018e770
 * @description Key search for float {value, time} keys (8 bytes): t at or before the first key, a
 *              single key, or t at or past the last key select that key alone (next = 0); otherwise
 *              the walk starts at the cached index (clamped) and moves one key at a time until the
 *              key whose time equals t (next = 0) or the pair enclosing t. Returns the key index.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t findKeysF32Pair(const KeyframeCurve* c, const uint8_t** prev, const uint8_t** next, int16_t index, float t) {
    const uint8_t* keys = g_game.keyframeKeyBase + c->offset;
    const uint8_t* k;
    int32_t count = c->count;
    *prev = NULL;
    *next = NULL;
    if (t <= *(const float*)(keys + 4) || count == 1) {
        *prev = keys;
        *next = NULL;
        return 0;
    }
    if (!(t < *(const float*)(keys + count * 8 - 4))) {
        *prev = keys + (count - 1) * 8;
        *next = NULL;
        return (int16_t)(count - 1);
    }
    if (index < 0) {
        index = 0;
    } else if (!(index < count)) {
        index = (int16_t)(count - 1);
    }
    k = keys + index * 8;
    for (;;) {
        float kt = *(const float*)(k + 4);
        if (kt == t) {
            *prev = k;
            *next = NULL;
            return index;
        }
        if (kt < t && t < *(const float*)(k + 0xc)) {
            *prev = k;
            *next = k + 8;
            return index;
        }
        if (t < kt) {
            index = (int16_t)(index - 1);
            k -= 8;
        } else {
            index = (int16_t)(index + 1);
            k += 8;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e8c0
 * @address 0x0018e8c0
 * @description Key search for float {value, time, in, out} keys (16 bytes), same walk as func_0018e770.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t findKeysF32Quad(const KeyframeCurve* c, const uint8_t** prev, const uint8_t** next, int16_t index, float t) {
    const uint8_t* keys = g_game.keyframeKeyBase + c->offset;
    const uint8_t* k;
    int32_t count = c->count;
    *prev = NULL;
    *next = NULL;
    if (t <= *(const float*)(keys + 4) || count == 1) {
        *prev = keys;
        *next = NULL;
        return 0;
    }
    if (!(t < *(const float*)(keys + count * 16 - 0xc))) {
        *prev = keys + (count - 1) * 16;
        *next = NULL;
        return (int16_t)(count - 1);
    }
    if (index < 0) {
        index = 0;
    } else if (!(index < count)) {
        index = (int16_t)(count - 1);
    }
    k = keys + index * 16;
    for (;;) {
        float kt = *(const float*)(k + 4);
        if (kt == t) {
            *prev = k;
            *next = NULL;
            return index;
        }
        if (kt < t && t < *(const float*)(k + 0x14)) {
            *prev = k;
            *next = k + 16;
            return index;
        }
        if (t < kt) {
            index = (int16_t)(index - 1);
            k -= 16;
        } else {
            index = (int16_t)(index + 1);
            k += 16;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018ea10
 * @address 0x0018ea10
 * @description Key search for tagged float keys {kind, value, time, in, out} (20 bytes, time at +8).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t findKeysTagged20(const KeyframeCurve* c, const uint8_t** prev, const uint8_t** next, int16_t index, float t) {
    const uint8_t* keys = g_game.keyframeKeyBase + c->offset;
    const uint8_t* k;
    int32_t count = c->count;
    *prev = NULL;
    *next = NULL;
    if (t <= *(const float*)(keys + 8) || count == 1) {
        *prev = keys;
        *next = NULL;
        return 0;
    }
    if (!(t < *(const float*)(keys + count * 20 - 0xc))) {
        *prev = keys + (count - 1) * 20;
        *next = NULL;
        return (int16_t)(count - 1);
    }
    if (index < 0) {
        index = 0;
    } else if (!(index < count)) {
        index = (int16_t)(count - 1);
    }
    k = keys + index * 20;
    for (;;) {
        float kt = *(const float*)(k + 8);
        if (kt == t) {
            *prev = k;
            *next = NULL;
            return index;
        }
        if (kt < t && t < *(const float*)(k + 0x1c)) {
            *prev = k;
            *next = k + 20;
            return index;
        }
        if (t < kt) {
            index = (int16_t)(index - 1);
            k -= 20;
        } else {
            index = (int16_t)(index + 1);
            k += 20;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018eb70
 * @address 0x0018eb70
 * @description Key search for int16 {value, time} keys (4 bytes); the times are converted to float.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t findKeysI16Pair(const KeyframeCurve* c, const uint8_t** prev, const uint8_t** next, int16_t index, float t) {
    const uint8_t* keys = g_game.keyframeKeyBase + c->offset;
    const uint8_t* k;
    int32_t count = c->count;
    *prev = NULL;
    *next = NULL;
    if (t <= (float)*(const int16_t*)(keys + 2) || count == 1) {
        *prev = keys;
        *next = NULL;
        return 0;
    }
    if (!(t < (float)*(const int16_t*)(keys + count * 4 - 2))) {
        *prev = keys + (count - 1) * 4;
        *next = NULL;
        return (int16_t)(count - 1);
    }
    if (index < 0) {
        index = 0;
    } else if (!(index < count)) {
        index = (int16_t)(count - 1);
    }
    k = keys + index * 4;
    for (;;) {
        float kt = (float)*(const int16_t*)(k + 2);
        if (kt == t) {
            *prev = k;
            *next = NULL;
            return index;
        }
        if (kt < t && t < (float)*(const int16_t*)(k + 6)) {
            *prev = k;
            *next = k + 4;
            return index;
        }
        if (t < kt) {
            index = (int16_t)(index - 1);
            k -= 4;
        } else {
            index = (int16_t)(index + 1);
            k += 4;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018ed00
 * @address 0x0018ed00
 * @description Key search for int16 {value, time, in, out} keys (8 bytes, time at +2).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t findKeysI16Quad(const KeyframeCurve* c, const uint8_t** prev, const uint8_t** next, int16_t index, float t) {
    const uint8_t* keys = g_game.keyframeKeyBase + c->offset;
    const uint8_t* k;
    int32_t count = c->count;
    *prev = NULL;
    *next = NULL;
    if (t <= (float)*(const int16_t*)(keys + 2) || count == 1) {
        *prev = keys;
        *next = NULL;
        return 0;
    }
    if (!(t < (float)*(const int16_t*)(keys + count * 8 - 6))) {
        *prev = keys + (count - 1) * 8;
        *next = NULL;
        return (int16_t)(count - 1);
    }
    if (index < 0) {
        index = 0;
    } else if (!(index < count)) {
        index = (int16_t)(count - 1);
    }
    k = keys + index * 8;
    for (;;) {
        float kt = (float)*(const int16_t*)(k + 2);
        if (kt == t) {
            *prev = k;
            *next = NULL;
            return index;
        }
        if (kt < t && t < (float)*(const int16_t*)(k + 0xa)) {
            *prev = k;
            *next = k + 8;
            return index;
        }
        if (t < kt) {
            index = (int16_t)(index - 1);
            k -= 8;
        } else {
            index = (int16_t)(index + 1);
            k += 8;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018ee90
 * @address 0x0018ee90
 * @description Key search for tagged int16 keys {kind, value, time, in, out} (12 bytes, time at +6).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t findKeysTagged12(const KeyframeCurve* c, const uint8_t** prev, const uint8_t** next, int16_t index, float t) {
    const uint8_t* keys = g_game.keyframeKeyBase + c->offset;
    const uint8_t* k;
    int32_t count = c->count;
    *prev = NULL;
    *next = NULL;
    if (t <= (float)*(const int16_t*)(keys + 6) || count == 1) {
        *prev = keys;
        *next = NULL;
        return 0;
    }
    if (!(t < (float)*(const int16_t*)(keys + count * 12 - 6))) {
        *prev = keys + (count - 1) * 12;
        *next = NULL;
        return (int16_t)(count - 1);
    }
    if (index < 0) {
        index = 0;
    } else if (!(index < count)) {
        index = (int16_t)(count - 1);
    }
    k = keys + index * 12;
    for (;;) {
        float kt = (float)*(const int16_t*)(k + 6);
        if (kt == t) {
            *prev = k;
            *next = NULL;
            return index;
        }
        if (kt < t && t < (float)*(const int16_t*)(k + 0x12)) {
            *prev = k;
            *next = k + 12;
            return index;
        }
        if (t < kt) {
            index = (int16_t)(index - 1);
            k -= 12;
        } else {
            index = (int16_t)(index + 1);
            k += 12;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018f030
 * @address 0x0018f030
 * @description VU0 linear interpolation between (t0, v0) and (t1, v1): slope and intercept are formed
 *              first ((v1 - v0) / span and (t1 * v0 - t0 * v1) / span), then slope * t + intercept.
 * @windows_compatibility high
 * @author caprado
 */
float interpolateLinear(float t, float v0, float t0, float v1, float t1) {
    float span = t1 - t0;
    float q = 1.0f / span;
    float slope = v1 - v0;
    float icpt = t1 * v0;
    icpt = icpt - t0 * v1;
    slope = slope * q;
    icpt = icpt * q;
    return slope * t + icpt;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018f0b0
 * @address 0x0018f0b0
 * @description VU0 cubic Hermite interpolation between (t0, p0, out-tangent m0) and (t1, p1, in-tangent
 *              m1), evaluated at t with the basis built from dt = t - t0 and 1 / (t1 - t0) in the
 *              original operation order.
 * @windows_compatibility high
 * @author caprado
 */
float interpolateHermite(float t, float p0, float t0, float m0, float p1, float t1, float m1) {
    float dt = t - t0;
    float span = t1 - t0;
    float inv = 0.0f + 1.0f / span;
    float inv2 = inv * inv;
    float dt2 = dt * dt;
    float a = dt2 * inv;
    float b = dt2 * dt;
    float two, three, c, d, h00, h01, h10, h11, r;
    b = b * inv2;
    two = 1.0f + 1.0f;
    c = two * b;
    c = c * inv;
    three = two + 1.0f;
    d = three * dt2;
    d = d * inv2;
    h00 = c - d;
    h00 = h00 + 1.0f;
    r = p0 * h00;
    h01 = d - c;
    h01 = p1 * h01;
    r = r + h01;
    h10 = b - a;
    h10 = h10 - a;
    h10 = h10 + dt;
    h10 = m0 * h10;
    r = r + h10;
    h11 = b - a;
    h11 = m1 * h11;
    r = r + h11;
    return r;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a49d0
 * @address 0x001a49d0
 * @description FPU cubic Hermite blend of (t0, p0, m0) and (t1, p1, m1) at x, in the original
 *              operation order (the blend weight curve of func_0055ec60).
 * @windows_compatibility high
 * @author caprado
 */
float hermiteBlend(float x, float p0, float t0, float m0, float p1, float t1, float m1) {
    float f0 = t1 - t0;
    float f2 = 1.0f;
    float f8 = x - t0;
    float f7 = f2 / f0;
    float f3 = f8 * f8;
    float f5 = f7 * f7;
    float f4, f6, f1, acc;
    f0 = 3.0f * f3;
    f4 = f0 * f5;
    f6 = f3 * f7;
    f0 = f3 * f8;
    f3 = f5 * f0;
    f0 = 2.0f * f3;
    f5 = f0 * f7;
    f3 = f3 - f6;
    f1 = f5 - f4;
    f0 = f3 - f6;
    f1 = f2 + f1;
    f0 = f8 + f0;
    acc = p0 * f1;
    f1 = -f5;
    f1 = f1 + f4;
    f0 = m0 * f0;
    f1 = acc + p1 * f1;
    acc = f0 + f1;
    return acc + m1 * f3;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e2e0
 * @address 0x0018e2e0
 * @description Type 0x21 curve: float {value, time} keys, linear between the enclosing pair, the key
 *              value alone at or beyond the ends. The cache halfword holds the last key index.
 * @windows_compatibility high
 * @author caprado
 */
static float evaluateCurveF32Pair(const KeyframeCurve* c, uint16_t* cache, float t) {
    const uint8_t* prev = NULL;
    const uint8_t* next = NULL;
    *cache = (uint16_t)findKeysF32Pair(c, &prev, &next, (int16_t)*cache, t);
    if (next == NULL) {
        return *(const float*)prev;
    }
    return interpolateLinear(t, *(const float*)prev, *(const float*)(prev + 4),
                             *(const float*)next, *(const float*)(next + 4));
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e360
 * @address 0x0018e360
 * @description Type 0x22 curve: float {value, time, in, out} keys, Hermite with the previous key's
 *              out-tangent and the next key's in-tangent.
 * @windows_compatibility high
 * @author caprado
 */
static float evaluateCurveF32Quad(const KeyframeCurve* c, uint16_t* cache, float t) {
    const uint8_t* prev = NULL;
    const uint8_t* next = NULL;
    *cache = (uint16_t)findKeysF32Quad(c, &prev, &next, (int16_t)*cache, t);
    if (next == NULL) {
        return *(const float*)prev;
    }
    return interpolateHermite(t, *(const float*)prev, *(const float*)(prev + 4), *(const float*)(prev + 0xc),
                              *(const float*)next, *(const float*)(next + 4), *(const float*)(next + 8));
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e3f0
 * @address 0x0018e3f0
 * @description Type 0x23 curve: tagged float keys {kind, value, time, in, out}; kind 0x10000 linear,
 *              0x20000 Hermite, anything else 0.
 * @windows_compatibility high
 * @author caprado
 */
static float evaluateCurveTagged20(const KeyframeCurve* c, uint16_t* cache, float t) {
    const uint8_t* prev = NULL;
    const uint8_t* next = NULL;
    uint32_t kind;
    *cache = (uint16_t)findKeysTagged20(c, &prev, &next, (int16_t)*cache, t);
    if (next == NULL) {
        return *(const float*)(prev + 4);
    }
    kind = *(const uint32_t*)prev;
    if (kind == 0x10000) {
        return interpolateLinear(t, *(const float*)(prev + 4), *(const float*)(prev + 8),
                                 *(const float*)(next + 4), *(const float*)(next + 8));
    }
    if (kind == 0x20000) {
        return interpolateHermite(t, *(const float*)(prev + 4), *(const float*)(prev + 8), *(const float*)(prev + 0x10),
                                  *(const float*)(next + 4), *(const float*)(next + 8), *(const float*)(next + 0xc));
    }
    return 0.0f;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e4c0
 * @address 0x0018e4c0
 * @description Type 0x11 curve: int16 {value, time} keys, linear.
 * @windows_compatibility high
 * @author caprado
 */
static float evaluateCurveI16Pair(const KeyframeCurve* c, uint16_t* cache, float t) {
    const uint8_t* prev = NULL;
    const uint8_t* next = NULL;
    *cache = (uint16_t)findKeysI16Pair(c, &prev, &next, (int16_t)*cache, t);
    if (next == NULL) {
        return (float)*(const int16_t*)prev;
    }
    return interpolateLinear(t, (float)*(const int16_t*)prev, (float)*(const int16_t*)(prev + 2),
                             (float)*(const int16_t*)next, (float)*(const int16_t*)(next + 2));
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e570
 * @address 0x0018e570
 * @description Type 0x12 curve: int16 {value, time, in, out} keys, Hermite.
 * @windows_compatibility high
 * @author caprado
 */
static float evaluateCurveI16Quad(const KeyframeCurve* c, uint16_t* cache, float t) {
    const uint8_t* prev = NULL;
    const uint8_t* next = NULL;
    *cache = (uint16_t)findKeysI16Quad(c, &prev, &next, (int16_t)*cache, t);
    if (next == NULL) {
        return (float)*(const int16_t*)prev;
    }
    return interpolateHermite(t, (float)*(const int16_t*)prev, (float)*(const int16_t*)(prev + 2),
                              (float)*(const int16_t*)(prev + 6), (float)*(const int16_t*)next,
                              (float)*(const int16_t*)(next + 2), (float)*(const int16_t*)(next + 4));
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e630
 * @address 0x0018e630
 * @description Type 0x13 curve: tagged int16 keys {kind, value, time, in, out}; kind 0x10000 linear,
 *              0x20000 Hermite, anything else 0.
 * @windows_compatibility high
 * @author caprado
 */
static float evaluateCurveTagged12(const KeyframeCurve* c, uint16_t* cache, float t) {
    const uint8_t* prev = NULL;
    const uint8_t* next = NULL;
    uint32_t kind;
    *cache = (uint16_t)findKeysTagged12(c, &prev, &next, (int16_t)*cache, t);
    if (next == NULL) {
        return (float)*(const int16_t*)(prev + 4);
    }
    kind = *(const uint32_t*)prev;
    if (kind == 0x10000) {
        return interpolateLinear(t, (float)*(const int16_t*)(prev + 4), (float)*(const int16_t*)(prev + 6),
                                 (float)*(const int16_t*)(next + 4), (float)*(const int16_t*)(next + 6));
    }
    if (kind == 0x20000) {
        return interpolateHermite(t, (float)*(const int16_t*)(prev + 4), (float)*(const int16_t*)(prev + 6),
                                  (float)*(const int16_t*)(prev + 0xa), (float)*(const int16_t*)(next + 4),
                                  (float)*(const int16_t*)(next + 6), (float)*(const int16_t*)(next + 8));
    }
    return 0.0f;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018e220
 * @address 0x0018e220
 * @description Evaluates one curve at t by its type byte (0x21 / 0x22 / 0x23 float forms, 0x11 / 0x12
 *              / 0x13 int16 forms). Other types leave the result register untouched on the PS2; the
 *              port returns 0 and evaluateCurveTable does not store it.
 * @windows_compatibility high
 * @author caprado
 */
float evaluateCurve(const KeyframeCurve* curve, uint16_t* cache, float t) {
    switch (curve->type) {
        case 0x21: return evaluateCurveF32Pair(curve, cache, t);
        case 0x22: return evaluateCurveF32Quad(curve, cache, t);
        case 0x23: return evaluateCurveTagged20(curve, cache, t);
        case 0x11: return evaluateCurveI16Pair(curve, cache, t);
        case 0x12: return evaluateCurveI16Quad(curve, cache, t);
        case 0x13: return evaluateCurveTagged12(curve, cache, t);
        default:   return 0.0f;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001912b0
 * @address 0x001912b0
 * @description Copies a 4x4 float matrix (four quadword moves).
 * @windows_compatibility high
 * @author caprado
 */
void copyMatrix(float* dst, const float* src) {
    memcpy(dst, src, 64);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001916b0
 * @address 0x001916b0
 * @description VU0 matrix blend: rows 0, 1 and 3 of a and b are mixed with the weights wa / wb, row 0
 *              and row 1 are normalised, row 2 = normalised cross(row0, row1) and row 1 is rebuilt as
 *              cross(row2, row0); the w components are 0, 0, 0, 1.
 * @windows_compatibility high
 * @author caprado
 */
void blendMatrices(float* out, const float* a, const float* b, float wa, float wb) {
    float r0[3], r1[3], r2[3], r3[3];
    float d, q;
    int32_t i;
    for (i = 0; i < 3; i++) {
        r0[i] = a[i] * wa + b[i] * wb;
        r1[i] = a[4 + i] * wa + b[4 + i] * wb;
        r3[i] = a[12 + i] * wa + b[12 + i] * wb;
    }
    d = r0[0] * r0[0];
    d = d + r0[1] * r0[1];
    d = d + r0[2] * r0[2];
    q = 1.0f / sqrtf(d);
    r0[0] *= q; r0[1] *= q; r0[2] *= q;
    d = r1[0] * r1[0];
    d = d + r1[1] * r1[1];
    d = d + r1[2] * r1[2];
    q = 1.0f / sqrtf(d);
    r1[0] *= q; r1[1] *= q; r1[2] *= q;
    r2[0] = r0[1] * r1[2] - r1[1] * r0[2];
    r2[1] = r0[2] * r1[0] - r1[2] * r0[0];
    r2[2] = r0[0] * r1[1] - r1[0] * r0[1];
    d = r2[0] * r2[0];
    d = d + r2[1] * r2[1];
    d = d + r2[2] * r2[2];
    q = 1.0f / sqrtf(d);
    r2[0] *= q; r2[1] *= q; r2[2] *= q;
    r1[0] = r2[1] * r0[2] - r0[1] * r2[2];
    r1[1] = r2[2] * r0[0] - r0[2] * r2[0];
    r1[2] = r2[0] * r0[1] - r0[0] * r2[1];
    out[0] = r0[0];  out[1] = r0[1];  out[2] = r0[2];  out[3] = 0.0f;
    out[4] = r1[0];  out[5] = r1[1];  out[6] = r1[2];  out[7] = 0.0f;
    out[8] = r2[0];  out[9] = r2[1];  out[10] = r2[2]; out[11] = 0.0f;
    out[12] = r3[0]; out[13] = r3[1]; out[14] = r3[2]; out[15] = 1.0f;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192200
 * @address 0x00192200
 * @description Makes a keyframe set current: its heap block becomes the set base (gp-0x64dc) and the
 *              key base; returns the base.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* bindKeyframeSet(uint32_t handle) {
    g_game.keyframeSetBase = heapHandlePointer(handle);
    setKeyframeKeyBase(g_game.keyframeSetBase);
    return g_game.keyframeSetBase;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192ab0
 * @address 0x00192ab0
 * @description Depth-first search from root (children before siblings, climbing through parents) for
 *              the first node whose AHI word 0x44 equals the group; 0 when none.
 * @windows_compatibility high
 * @author caprado
 */
SkeletonNode* findNodeByGroup(SkeletonNode* root, uint16_t group) {
    SkeletonNode* node = root;
loop:
    if (node->node44 == group) {
        return node;
    }
    if (node->child != 0) {
        node = skeletonNodeFromRef(node->child);
        goto loop;
    }
    if (node->sibling != 0) {
        node = skeletonNodeFromRef(node->sibling);
        goto loop;
    }
    while (node != root) {
        if (node->sibling != 0) {
            node = skeletonNodeFromRef(node->sibling);
            goto loop;
        }
        node = skeletonNodeFromRef(node->parent);
    }
    return NULL;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192920
 * @address 0x00192920
 * @description Clears the bound keyframe set (+0xd4) and curve table offset (+0xd8) of every node of
 *              the group reachable from node: matching nodes descend into their children, the walk
 *              moves along siblings while they match and climbs otherwise. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t resetNodeKeyframes(SkeletonNode* node, uint16_t group) {
    SkeletonNode* start = node;
loop:
    if (node->node44 == group) {
        node->keyframeHandle = 0;
        node->curveTableOffset = 0;
        if (node->child != 0) {
            node = skeletonNodeFromRef(node->child);
            goto loop;
        }
    }
    if (node->sibling != 0 && node != start) {
        node = skeletonNodeFromRef(node->sibling);
        goto loop;
    }
    while (node != start) {
        if (node->sibling != 0) {
            node = skeletonNodeFromRef(node->sibling);
            if (node->node44 == group) {
                goto loop;
            }
        }
        node = skeletonNodeFromRef(node->parent);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001928e0
 * @address 0x001928e0
 * @description Finds the group's first node under root and resets the group's keyframe binding from
 *              there (func_00192920). Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t resetGroupKeyframes(SkeletonNode* root, uint16_t group) {
    SkeletonNode* node = findNodeByGroup(root, group);
    if (node != NULL) {
        resetNodeKeyframes(node, group);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192a20
 * @address 0x00192a20
 * @description Binds the set being bound (gp-0x7d70) to every node of the group reachable from node,
 *              taking the curve table offsets from the set's node table in walk order (matching nodes
 *              descend into their children; the walk moves along siblings while they match and
 *              climbs otherwise). Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t assignNodeKeyframes(SkeletonNode* node, const uint32_t* table, uint16_t group) {
    SkeletonNode* start = node;
loop:
    if (node->node44 == group) {
        node->keyframeHandle = g_game.keyframeBindHandle;
        node->curveTableOffset = *table;
        table++;
        if (node->child != 0) {
            node = skeletonNodeFromRef(node->child);
            goto loop;
        }
    }
    if (node->sibling != 0 && node != start) {
        node = skeletonNodeFromRef(node->sibling);
        goto loop;
    }
    while (node != start) {
        if (node->sibling != 0) {
            node = skeletonNodeFromRef(node->sibling);
            if (node->node44 == group) {
                goto loop;
            }
            continue;
        }
        node = skeletonNodeFromRef(node->parent);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001929a0
 * @address 0x001929a0
 * @description Binds a keyframe set to one animation group of a skeleton: the set becomes current, the
 *              handle is remembered (gp-0x7d70) and the group's nodes get it with their curve table
 *              offsets from the set's node table (func_00192a20). Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t bindGroupKeyframes(SkeletonNode* root, uint32_t handle, uint16_t group) {
    const uint8_t* base = heapHandlePointer(handle);
    const uint32_t* table;
    SkeletonNode* node;
    g_game.keyframeSetBase = base;
    g_game.keyframeBindHandle = handle;
    table = (const uint32_t*)(base + ((const KeyframeSetHeader*)base)->nodeTableOffset);
    node = findNodeByGroup(root, group);
    if (node != NULL) {
        assignNodeKeyframes(node, table, group);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192b20
 * @address 0x00192b20
 * @description End time (header +8) of a keyframe set.
 * @windows_compatibility high
 * @author caprado
 */
float keyframeSetEnd(uint32_t handle) {
    return ((const KeyframeSetHeader*)heapHandlePointer(handle))->endTime;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192b40
 * @address 0x00192b40
 * @description Loop start of a keyframe set: header +0xc when flag 0x8000 is set (returns 1), else 0
 *              (returns 0).
 * @windows_compatibility high
 * @author caprado
 */
int32_t keyframeSetLoopStart(uint32_t handle, float* out) {
    const KeyframeSetHeader* h = (const KeyframeSetHeader*)heapHandlePointer(handle);
    if (h->flags & 0x8000) {
        *out = h->loopStart;
        return 1;
    }
    *out = 0.0f;
    return 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192b90
 * @address 0x00192b90
 * @description Evaluates a node's curve table at t into the ten parameters (defaults copied first;
 *              format 0x2000 scales rotations by 2 pi / 16384 and the rest by 1 / 16) and builds the
 *              node matrix from them: scale, then the X-Y-Z rotation, then the translation in row 3.
 *              Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateCurveTableMatrix(const KeyframeCurveTable* table, const float* defaults, float* params,
                                 float* matrix, uint16_t* cache, float t) {
    int32_t i;
    for (i = 0; i < 10; i++) {
        params[i] = defaults[i];
    }
    if (table != NULL) {
        const KeyframeCurve* curves = (const KeyframeCurve*)(g_game.keyframeSetBase + table->offset);
        uint16_t format = (uint16_t)(table->format & 0xf000);
        if (format == 0x1000) {
            for (i = 0; i < table->count; i++) {
                const KeyframeCurve* c = &curves[i];
                float v = evaluateCurve(c, &cache[c->param], t);
                if (c->type == 0x21 || c->type == 0x22 || c->type == 0x23 || c->type == 0x11 || c->type == 0x12 || c->type == 0x13) {
                    params[c->param] = v;
                }
            }
        } else if (format == 0x2000) {
            for (i = 0; i < table->count; i++) {
                const KeyframeCurve* c = &curves[i];
                float v = evaluateCurve(c, &cache[c->param], t);
                if (!(c->type == 0x21 || c->type == 0x22 || c->type == 0x23 || c->type == 0x11 || c->type == 0x12 || c->type == 0x13)) {
                    continue;
                }
                params[c->param] = v;
                if (c->param == 5 || c->param == 4 || c->param == 3) {
                    params[c->param] = params[c->param] * 0.0003834952076431364f;    /* gp-0x7f38: 2 pi / 16384 */
                } else {
                    params[c->param] = v / 16.0f;
                }
            }
        }
    }
    scaleMatrix(matrix, params[0], params[1], params[2]);
    rotateMatrixXyz(matrix, params[3], params[4], params[5]);
    matrix[12] = params[6];
    matrix[13] = params[7];
    matrix[14] = params[8];
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193d00
 * @address 0x00193d00
 * @description Evaluates a node's curve table at t into its parameter array (same per-curve rules as
 *              func_00192b90, no matrix). Nothing happens without a table. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateCurveTable(const KeyframeCurveTable* table, const float* defaults, float* params,
                           uint16_t* cache, float t) {
    int32_t i;
    (void)defaults;
    if (table != NULL) {
        const KeyframeCurve* curves = (const KeyframeCurve*)(g_game.keyframeSetBase + table->offset);
        uint16_t format = (uint16_t)(table->format & 0xf000);
        if (format == 0x1000) {
            for (i = 0; i < table->count; i++) {
                const KeyframeCurve* c = &curves[i];
                float v = evaluateCurve(c, &cache[c->param], t);
                if (c->type == 0x21 || c->type == 0x22 || c->type == 0x23 || c->type == 0x11 || c->type == 0x12 || c->type == 0x13) {
                    params[c->param] = v;
                }
            }
        } else if (format == 0x2000) {
            for (i = 0; i < table->count; i++) {
                const KeyframeCurve* c = &curves[i];
                float v = evaluateCurve(c, &cache[c->param], t);
                if (!(c->type == 0x21 || c->type == 0x22 || c->type == 0x23 || c->type == 0x11 || c->type == 0x12 || c->type == 0x13)) {
                    continue;
                }
                params[c->param] = v;
                if (c->param == 5 || c->param == 4 || c->param == 3) {
                    params[c->param] = params[c->param] * 0.0003834952076431364f;    /* gp-0x7f38: 2 pi / 16384 */
                } else {
                    params[c->param] = v / 16.0f;
                }
            }
        }
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192ed0
 * @address 0x00192ed0
 * @description Recursive pose evaluation of one animation group: a node of the group copies its ten
 *              rest parameters (+0xdc) to the working set (+0x104), evaluates its curve table there
 *              when a set is bound, rebuilds its local matrix and recurses into its children; siblings
 *              are always visited. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateNodePose(SkeletonNode* node, uint16_t group, float t) {
    bindKeyframeSet(node->keyframeHandle);
    if (node->node44 == group) {
        memcpy(node->scale2, node->scale, 10 * sizeof(float));
        if (node->keyframeHandle != 0) {
            evaluateCurveTable((const KeyframeCurveTable*)(g_game.keyframeSetBase + node->curveTableOffset),
                               node->scale, node->scale2, node->keyCache, t);
        }
        buildNodeLocalMatrix(node->local, node->scale2);
        if (node->child != 0) {
            evaluateNodePose(skeletonNodeFromRef(node->child), group, t);
        }
    }
    if (node->sibling != 0) {
        evaluateNodePose(skeletonNodeFromRef(node->sibling), group, t);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192e80
 * @address 0x00192e80
 * @description Evaluates the pose of one animation group at time t from the group's first node under
 *              root (func_00192ab0 then func_00192ed0). The PS2 dereferences a missing group; the port
 *              skips it. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t evaluateGroupPoseInner(SkeletonNode* root, uint16_t group, float t) {
    SkeletonNode* node = findNodeByGroup(root, group);
    if (node != NULL) {
        evaluateNodePose(node, group, t);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192fb0
 * @address 0x00192fb0
 * @description Tail call into func_00192e80: group pose evaluation at time t.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateGroupPose(SkeletonNode* root, uint16_t group, float t) {
    return evaluateGroupPoseInner(root, group, t);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192370
 * @address 0x00192370
 * @description Translation of a node's curve table at t1 minus its translation at t0 (two
 *              func_00192b90 evaluations over the node's rest parameters). Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t rootTranslationDelta(float* out, SkeletonNode* node, float t0, float t1) {
    float params[10];
    float m0[16];
    float m1[16];
    const uint8_t* base = bindKeyframeSet(node->keyframeHandle);
    const KeyframeCurveTable* curves = (base != NULL) ? (const KeyframeCurveTable*)(base + node->curveTableOffset) : NULL;
    evaluateCurveTableMatrix(curves, node->scale, params, m0, node->keyCache, t0);
    evaluateCurveTableMatrix(curves, node->scale, params, m1, node->keyCache, t1);
    out[0] = m1[12] - m0[12];
    out[1] = m1[13] - m0[13];
    out[2] = m1[14] - m0[14];
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001924c0
 * @address 0x001924c0
 * @description Blends the working scale (+0x104..+0x10c) and the local matrix of every group node of
 *              skeleton a with the parallel node of skeleton b (a * wa + b * wb, func_001916b0),
 *              walking both trees in step like func_00192920. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t blendNodePose(SkeletonNode* a, SkeletonNode* b, uint16_t group, float wa, float wb) {
    SkeletonNode* start = a;
loop:
    if (a->node44 == group) {
        a->scale2[0] = a->scale2[0] * wa + b->scale2[0] * wb;
        a->scale2[1] = a->scale2[1] * wa + b->scale2[1] * wb;
        a->scale2[2] = a->scale2[2] * wa + b->scale2[2] * wb;
        blendMatrices(a->local, a->local, b->local, wa, wb);
        if (a->child != 0) {
            b = skeletonNodeFromRef(b->child);
            a = skeletonNodeFromRef(a->child);
            goto loop;
        }
    }
    if (a->sibling != 0 && a != start) {
        b = skeletonNodeFromRef(b->sibling);
        a = skeletonNodeFromRef(a->sibling);
        goto loop;
    }
    while (a != start) {
        if (a->sibling != 0) {
            a = skeletonNodeFromRef(a->sibling);
            b = skeletonNodeFromRef(b->sibling);
            if (a->node44 == group) {
                goto loop;
            }
            continue;
        }
        a = skeletonNodeFromRef(a->parent);
        b = skeletonNodeFromRef(b->parent);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192440
 * @address 0x00192440
 * @description Blends one animation group of skeleton rootA with the same group of skeleton rootB
 *              (func_00192ab0 on both, then func_001924c0). The PS2 dereferences a missing group; the
 *              port skips it. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t blendGroupPose(SkeletonNode* rootA, SkeletonNode* rootB, uint16_t group, float wa, float wb) {
    SkeletonNode* a = findNodeByGroup(rootA, group);
    SkeletonNode* b = findNodeByGroup(rootB, group);
    if (a != NULL && b != NULL) {
        blendNodePose(a, b, group, wa, wb);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001922b0
 * @address 0x001922b0
 * @description Copies a built keyframe set (desc +0x14 base, header +0x18 size) into a new heap handle
 *              word by word; returns the handle.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t createKeyframeSetHandle(const KeyframeSetDesc* desc) {
    const uint32_t* src = (const uint32_t*)desc->base;
    uint32_t size = ((const KeyframeSetHeader*)desc->base)->size;
    uint32_t handle = allocHeapHandle(size);
    uint32_t* dst = (uint32_t*)heapHandlePointer(handle);
    uint32_t i;
    for (i = 0; i < (size >> 2); i++) {
        dst[i] = src[i];
    }
    return handle;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192350
 * @address 0x00192350
 * @description Releases a keyframe set's heap handle. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t freeKeyframeSet(uint32_t handle) {
    freeHeapHandle(handle);
    return 1;
}
