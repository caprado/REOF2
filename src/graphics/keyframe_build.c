#include "keyframe_build.h"
#include "../game/game_data.h"
#include <string.h>

/**
 * @category memory/allocation
 * @status complete
 * @original func_00189860
 * @address 0x00189860
 * @description Initialises the bump allocator record 0x2a0500 over [start, start + size) with the
 *              given alignment: the aligned start and end are kept with the low and high marks.
 * @windows_compatibility high
 * @author caprado
 */
void initKeyframePool(uint8_t* start, uint32_t size, uint32_t align) {
    uintptr_t mask = ~(uintptr_t)(align - 1);
    g_game.keyframePool.start = start;
    g_game.keyframePool.align = align;
    size = (uint32_t)(((uintptr_t)size + align - 1) & mask);
    g_game.keyframePool.alignedStart = (uint8_t*)(((uintptr_t)start + align - 1) & mask);
    g_game.keyframePool.alignedEnd = (uint8_t*)(((uintptr_t)start + size + align - 1) & mask);
    g_game.keyframePool.low = g_game.keyframePool.alignedStart;
    g_game.keyframePool.high = g_game.keyframePool.alignedEnd;
}

/**
 * @category memory/allocation
 * @status complete
 * @original func_001898e0
 * @address 0x001898e0
 * @description Takes size bytes (rounded to the alignment) from the pool: from the high mark when
 *              fromTop is set, else from the low mark; 0 when they would cross.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* allocKeyframePool(uint32_t size, int32_t fromTop) {
    uint32_t align = g_game.keyframePool.align;
    uint8_t* result;
    size = (size + align - 1) & ~(align - 1);
    if (g_game.keyframePool.high < g_game.keyframePool.low + size) {
        return NULL;
    }
    if (fromTop != 0) {
        g_game.keyframePool.high = g_game.keyframePool.high - size;
        return g_game.keyframePool.high;
    }
    result = g_game.keyframePool.low;
    g_game.keyframePool.low = g_game.keyframePool.low + size;
    return result;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a49c0
 * @address 0x001a49c0
 * @description Sets the base (gp-0x641c) the key time queries resolve curve offsets against.
 * @windows_compatibility high
 * @author caprado
 */
void setKeyframeTimeBase(const uint8_t* base) {
    g_game.keyframeTimeBase = base;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2720
 * @address 0x001a2720
 * @description Node count of a motion chunk (word +4; func_001a1a00 is the identity).
 * @windows_compatibility high
 * @author caprado
 */
uint32_t motionChunkNodeCount(const uint8_t* chunk) {
    return *(const uint32_t*)(chunk + 4);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1a10
 * @address 0x001a1a10
 * @description The index-th node sub-chunk of a motion chunk: the sub-chunks start at +0x14 and each
 *              one's size is its word +8.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* motionChunkNode(const uint8_t* chunk, uint32_t index) {
    const uint8_t* node = chunk + 0x14;
    uint32_t i;
    for (i = 0; i < index; i++) {
        node = node + *(const uint32_t*)(node + 8);
    }
    return node;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1a60
 * @address 0x001a1a60
 * @description Loop start of a motion chunk: when word +0xc is set, *out = float +0x10 and 1; else
 *              *out = 0 and 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t motionChunkLoopStart(const uint8_t* chunk, float* out) {
    if (*(const uint32_t*)(chunk + 0xc) != 0) {
        *out = *(const float*)(chunk + 0x10);
        return 1;
    }
    *out = 0.0f;
    return 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1b30
 * @address 0x001a1b30
 * @description Total key bytes of a node sub-chunk: per descriptor the key count times the key size of
 *              its type (0x21: 8, 0x22: 16, 0x23: 20, 0x11: 4, 0x12: 8, 0x13: 12).
 * @windows_compatibility high
 * @author caprado
 */
uint32_t motionNodeKeyBytes(const uint8_t* node) {
    uint32_t count = *(const uint32_t*)(node + 4);
    const uint8_t* desc = node + 0xc;
    uint32_t total = 0;
    uint32_t i;
    for (i = 0; i < count; i++) {
        uint32_t type = (*(const uint32_t*)desc >> 16) & 0xff;
        uint32_t keys = *(const uint32_t*)(desc + 4);
        switch (type) {
            case 0x21: total += keys * 8;  break;
            case 0x22: total += keys * 16; break;
            case 0x23: total += keys * 20; break;
            case 0x11: total += keys * 4;  break;
            case 0x12: total += keys * 8;  break;
            case 0x13: total += keys * 12; break;
            default: break;
        }
        desc = desc + *(const uint32_t*)(desc + 8);
    }
    return total;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1aa0
 * @address 0x001a1aa0
 * @description Size of the keyframe set a motion chunk converts to: 0x20 header + 4 bytes per node +
 *              per node 8 bytes of curve table header, 8 bytes per curve descriptor and its key bytes.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t motionChunkSetSize(const uint8_t* chunk) {
    uint32_t count = motionChunkNodeCount(chunk);
    uint32_t size = count * 4 + 0x20;
    uint32_t i;
    for (i = 0; i < count; i++) {
        const uint8_t* node = motionChunkNode(chunk, i);
        uint32_t curves = *(const uint32_t*)(node + 4);
        size = size + 8;
        size = size + curves * 8;
        size = size + motionNodeKeyBytes(node);
    }
    return size;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a21a0
 * @address 0x001a21a0
 * @description Type 0x21 keys: the curve gets the type, parameter 0, the key count and a pool copy of
 *              the {value, time} floats; the key offset is relative to the build base (gp-0x6428).
 * @windows_compatibility high
 * @author caprado
 */
static void convertKeysF32Pair(const uint8_t* desc, KeyframeCurve* curve) {
    const uint8_t* src = desc + 0xc;
    uint8_t* dst;
    uint32_t i;
    curve->type = 0x21;
    curve->param = 0;
    curve->count = (uint16_t)*(const uint32_t*)(desc + 4);
    dst = allocKeyframePool((uint32_t)curve->count * 8, 0);
    for (i = 0; i < curve->count; i++) {
        *(float*)(dst + i * 8) = *(const float*)(src + i * 8);
        *(float*)(dst + i * 8 + 4) = *(const float*)(src + i * 8 + 4);
    }
    curve->offset = (uint32_t)(dst - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2250
 * @address 0x001a2250
 * @description Type 0x22 keys: pool copy of the {value, time, in, out} floats.
 * @windows_compatibility high
 * @author caprado
 */
static void convertKeysF32Quad(const uint8_t* desc, KeyframeCurve* curve) {
    const uint8_t* src = desc + 0xc;
    uint8_t* dst;
    uint32_t i;
    curve->type = 0x22;
    curve->param = 0;
    curve->count = (uint16_t)*(const uint32_t*)(desc + 4);
    dst = allocKeyframePool((uint32_t)curve->count * 16, 0);
    for (i = 0; i < curve->count; i++) {
        *(float*)(dst + i * 16) = *(const float*)(src + i * 16);
        *(float*)(dst + i * 16 + 4) = *(const float*)(src + i * 16 + 4);
        *(float*)(dst + i * 16 + 8) = *(const float*)(src + i * 16 + 8);
        *(float*)(dst + i * 16 + 0xc) = *(const float*)(src + i * 16 + 0xc);
    }
    curve->offset = (uint32_t)(dst - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2310
 * @address 0x001a2310
 * @description Type 0x23 keys: pool copy of the {kind, value, time, in, out} keys (20 bytes).
 * @windows_compatibility high
 * @author caprado
 */
static void convertKeysTagged20(const uint8_t* desc, KeyframeCurve* curve) {
    const uint8_t* src = desc + 0xc;
    uint8_t* dst;
    uint32_t i;
    curve->type = 0x23;
    curve->param = 0;
    curve->count = (uint16_t)*(const uint32_t*)(desc + 4);
    dst = allocKeyframePool((uint32_t)curve->count * 20, 0);
    for (i = 0; i < curve->count; i++) {
        *(uint32_t*)(dst + i * 20) = *(const uint32_t*)(src + i * 20);
        *(float*)(dst + i * 20 + 4) = *(const float*)(src + i * 20 + 4);
        *(float*)(dst + i * 20 + 8) = *(const float*)(src + i * 20 + 8);
        *(float*)(dst + i * 20 + 0xc) = *(const float*)(src + i * 20 + 0xc);
        *(float*)(dst + i * 20 + 0x10) = *(const float*)(src + i * 20 + 0x10);
    }
    curve->offset = (uint32_t)(dst - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a23e0
 * @address 0x001a23e0
 * @description Type 0x11 keys: pool copy of the int16 {value, time} keys.
 * @windows_compatibility high
 * @author caprado
 */
static void convertKeysI16Pair(const uint8_t* desc, KeyframeCurve* curve) {
    const uint8_t* src = desc + 0xc;
    uint8_t* dst;
    uint32_t i;
    curve->type = 0x11;
    curve->param = 0;
    curve->count = (uint16_t)*(const uint32_t*)(desc + 4);
    dst = allocKeyframePool((uint32_t)curve->count * 4, 0);
    for (i = 0; i < curve->count; i++) {
        *(uint16_t*)(dst + i * 4) = *(const uint16_t*)(src + i * 4);
        *(uint16_t*)(dst + i * 4 + 2) = *(const uint16_t*)(src + i * 4 + 2);
    }
    curve->offset = (uint32_t)(dst - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2490
 * @address 0x001a2490
 * @description Type 0x12 keys: pool copy of the int16 {value, time, in, out} keys.
 * @windows_compatibility high
 * @author caprado
 */
static void convertKeysI16Quad(const uint8_t* desc, KeyframeCurve* curve) {
    const uint8_t* src = desc + 0xc;
    uint8_t* dst;
    uint32_t i;
    curve->type = 0x12;
    curve->param = 0;
    curve->count = (uint16_t)*(const uint32_t*)(desc + 4);
    dst = allocKeyframePool((uint32_t)curve->count * 8, 0);
    for (i = 0; i < curve->count; i++) {
        *(uint16_t*)(dst + i * 8) = *(const uint16_t*)(src + i * 8);
        *(uint16_t*)(dst + i * 8 + 2) = *(const uint16_t*)(src + i * 8 + 2);
        *(uint16_t*)(dst + i * 8 + 4) = *(const uint16_t*)(src + i * 8 + 4);
        *(uint16_t*)(dst + i * 8 + 6) = *(const uint16_t*)(src + i * 8 + 6);
    }
    curve->offset = (uint32_t)(dst - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2550
 * @address 0x001a2550
 * @description Type 0x13 keys: pool copy of the {kind, s16 value, s16 time, s16 in, s16 out} keys.
 * @windows_compatibility high
 * @author caprado
 */
static void convertKeysTagged12(const uint8_t* desc, KeyframeCurve* curve) {
    const uint8_t* src = desc + 0xc;
    uint8_t* dst;
    uint32_t i;
    curve->type = 0x13;
    curve->param = 0;
    curve->count = (uint16_t)*(const uint32_t*)(desc + 4);
    dst = allocKeyframePool((uint32_t)curve->count * 12, 0);
    for (i = 0; i < curve->count; i++) {
        *(uint32_t*)(dst + i * 12) = *(const uint32_t*)(src + i * 12);
        *(uint16_t*)(dst + i * 12 + 4) = *(const uint16_t*)(src + i * 12 + 4);
        *(uint16_t*)(dst + i * 12 + 6) = *(const uint16_t*)(src + i * 12 + 6);
        *(uint16_t*)(dst + i * 12 + 8) = *(const uint16_t*)(src + i * 12 + 8);
        *(uint16_t*)(dst + i * 12 + 0xa) = *(const uint16_t*)(src + i * 12 + 0xa);
    }
    curve->offset = (uint32_t)(dst - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a20e0
 * @address 0x001a20e0
 * @description Converts a descriptor's keys by the type in bits 16..23 of its first word.
 * @windows_compatibility high
 * @author caprado
 */
void convertCurveKeys(const uint8_t* desc, KeyframeCurve* curve) {
    switch ((*(const uint32_t*)desc >> 16) & 0xff) {
        case 0x21: convertKeysF32Pair(desc, curve); break;
        case 0x22: convertKeysF32Quad(desc, curve); break;
        case 0x23: convertKeysTagged20(desc, curve); break;
        case 0x11: convertKeysI16Pair(desc, curve); break;
        case 0x12: convertKeysI16Quad(desc, curve); break;
        case 0x13: convertKeysTagged12(desc, curve); break;
        default: break;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1f20
 * @address 0x001a1f20
 * @description Builds a node's curve descriptors: one 8-byte descriptor per sub-chunk curve (type 0x20,
 *              count 0 until converted); descriptors whose first word has bit 31 get their keys
 *              converted and their parameter from the low bits (1, 2, 4 .. 0x100 -> 0 .. 8). The
 *              table's descriptor offset is relative to the build base. The PS2 leaves the parameter
 *              of unconverted descriptors uninitialised; the port clears it.
 * @windows_compatibility high
 * @author caprado
 */
void buildNodeCurveTable(const uint8_t* node, KeyframeCurveTable* table) {
    uint32_t count = *(const uint32_t*)(node + 4);
    KeyframeCurve* curves;
    const uint8_t* desc;
    uint32_t i;
    table->count = (int16_t)count;
    curves = (KeyframeCurve*)allocKeyframePool(count * 8, 0);
    for (i = 0; i < count; i++) {
        curves[i].type = 0x20;
        curves[i].param = 0;
        curves[i].count = 0;
    }
    desc = node + 0xc;
    for (i = 0; i < count; i++) {
        uint32_t word = *(const uint32_t*)desc;
        if (word & 0x80000000u) {
            convertCurveKeys(desc, &curves[i]);
            switch (word & 0x1ff) {
                case 0x100: curves[i].param = 8; break;
                case 0x80:  curves[i].param = 7; break;
                case 0x40:  curves[i].param = 6; break;
                case 0x20:  curves[i].param = 5; break;
                case 0x10:  curves[i].param = 4; break;
                case 8:     curves[i].param = 3; break;
                case 4:     curves[i].param = 2; break;
                case 2:     curves[i].param = 1; break;
                case 1:     curves[i].param = 0; break;
                default: break;
            }
        }
        desc = desc + *(const uint32_t*)(desc + 8);
    }
    table->offset = (uint32_t)((uint8_t*)curves - g_game.keyframeBuildBase);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1e50
 * @address 0x001a1e50
 * @description Fills a node's curve table header from the index-th sub-chunk: the chunk's byte 0 gives
 *              the format (2 -> 0x2000, 1 -> 0x1000, else the header's current value), then the
 *              descriptors when the format is one of the two (func_001a1f20).
 * @windows_compatibility high
 * @author caprado
 */
void buildNodeCurveHeader(KeyframeCurveTable* table, const uint8_t* chunk, uint32_t index) {
    const uint8_t* node;
    uint16_t format;
    if (motionChunkNodeCount(chunk) < index) {
        return;
    }
    node = motionChunkNode(chunk, index);
    if (node == NULL) {
        return;
    }
    if (chunk[0] == 2) {
        table->format = 0x2000;
    } else if (chunk[0] == 1) {
        table->format = 0x1000;
    }
    format = (uint16_t)(table->format & 0xf000);
    if (format == 0x2000 || format == 0x1000) {
        buildNodeCurveTable(node, table);
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a4b20
 * @address 0x001a4b20
 * @description Time of a curve's last key (resolved against gp-0x641c), 0 for types 0x10 / 0x20.
 * @windows_compatibility high
 * @author caprado
 */
float curveLastTime(const KeyframeCurve* curve) {
    const uint8_t* keys = g_game.keyframeTimeBase + curve->offset;
    uint32_t n = curve->count;
    switch (curve->type) {
        case 0x21: return *(const float*)(keys + n * 8 - 4);
        case 0x22: return *(const float*)(keys + n * 16 - 0xc);
        case 0x23: return *(const float*)(keys + n * 20 - 0xc);
        case 0x11: return (float)*(const int16_t*)(keys + n * 4 - 2);
        case 0x12: return (float)*(const int16_t*)(keys + n * 8 - 6);
        case 0x13: return (float)*(const int16_t*)(keys + n * 12 - 6);
        default:   return 0.0f;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a4a50
 * @address 0x001a4a50
 * @description Time of a curve's first key, 0 for types 0x10 / 0x20.
 * @windows_compatibility high
 * @author caprado
 */
float curveFirstTime(const KeyframeCurve* curve) {
    const uint8_t* keys = g_game.keyframeTimeBase + curve->offset;
    switch (curve->type) {
        case 0x21: return *(const float*)(keys + 4);
        case 0x22: return *(const float*)(keys + 4);
        case 0x23: return *(const float*)(keys + 8);
        case 0x11: return (float)*(const int16_t*)(keys + 2);
        case 0x12: return (float)*(const int16_t*)(keys + 2);
        case 0x13: return (float)*(const int16_t*)(keys + 6);
        default:   return 0.0f;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2620
 * @address 0x001a2620
 * @description Largest last-key time over a node's curves (0 when none).
 * @windows_compatibility high
 * @author caprado
 */
float curveTableMaxTime(const KeyframeCurveTable* table) {
    const KeyframeCurve* curves = (const KeyframeCurve*)(g_game.keyframeBuildBase + table->offset);
    float best = 0.0f;
    int32_t i;
    for (i = 0; i < table->count; i++) {
        float t = curveLastTime(&curves[i]);
        if (!(t <= best)) {
            best = t;
        }
    }
    return best;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a26a0
 * @address 0x001a26a0
 * @description Smallest first-key time over a node's curves (1e10 when none).
 * @windows_compatibility high
 * @author caprado
 */
float curveTableMinTime(const KeyframeCurveTable* table) {
    const KeyframeCurve* curves = (const KeyframeCurve*)(g_game.keyframeBuildBase + table->offset);
    float best = 10000000000.0f;                                     /* gp-0x7eec */
    int32_t i;
    for (i = 0; i < table->count; i++) {
        float t = curveFirstTime(&curves[i]);
        if (t < best) {
            best = t;
        }
    }
    return best;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a1c30
 * @address 0x001a1c30
 * @description Builds a keyframe set from a motion chunk in the scratch memory at base: the pool is
 *              sized by func_001a1aa0, the 0x20-byte header and the node table come first, then one
 *              curve table per node (func_001a1e50); the header gets the smallest first-key time, the
 *              largest last-key time, the loop start (flag 0x8000) and the node table offset; every
 *              pointer becomes an offset from base. The descriptor receives the header and the base.
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildKeyframeSet(KeyframeSetDesc* desc, uint8_t* base, const uint8_t* chunk) {
    uint32_t size = motionChunkSetSize(chunk);
    KeyframeSetHeader* header;
    uint32_t* table;
    uint32_t count, i;
    float maxTime = 0.0f;
    float minTime = 10000000000.0f;                                  /* gp-0x7eec */
    float loopStart;
    setKeyframeTimeBase(base);
    g_game.keyframeBuildBase = base;
    initKeyframePool(base, size, 1);
    header = (KeyframeSetHeader*)allocKeyframePool(0x20, 0);
    header->flags = 0;
    count = motionChunkNodeCount(chunk);
    header->nodeCount = (uint16_t)count;
    table = (uint32_t*)allocKeyframePool(count * 4, 0);
    header->nodeTableOffset = (uint32_t)((uint8_t*)table - base);   /* the PS2 keeps pointers until the end and subtracts the base then */
    header->basePointer = 0;
    header->size = size;
    for (i = 0; i < count; i++) {
        KeyframeCurveTable* t = (KeyframeCurveTable*)allocKeyframePool(8, 0);
        float v;
        table[i] = (uint32_t)((uint8_t*)t - base);
        buildNodeCurveHeader(t, chunk, i);
        v = curveTableMaxTime(t);
        if (!(v <= maxTime)) {
            maxTime = v;
        }
        v = curveTableMinTime(t);
        if (v < minTime) {
            minTime = v;
        }
    }
    header->firstTime = minTime;
    header->endTime = maxTime;
    if (motionChunkLoopStart(chunk, &loopStart)) {
        header->flags = (uint16_t)(header->flags | 0x8000);
        header->loopStart = loopStart;
    } else {
        header->flags = (uint16_t)(header->flags & 0x7fff);
        header->loopStart = 0.0f;
    }
    memcpy(&desc->header, header, 0x20);
    desc->base = base;
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001da610
 * @address 0x001da610
 * @description Tail call into func_001a1c30.
 * @windows_compatibility high
 * @author caprado
 */
int32_t prepareKeyframeSet(KeyframeSetDesc* desc, uint8_t* base, const uint8_t* chunk) {
    return buildKeyframeSet(desc, base, chunk);
}
