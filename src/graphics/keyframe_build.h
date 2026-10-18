#ifndef KEYFRAME_BUILD_H
#define KEYFRAME_BUILD_H

#include <stdint.h>
#include "keyframe.h"

/*
 * Conversion of a motion file's keyframe chunk into a keyframe set (ELF 0x189860, 0x1898e0,
 * 0x1a1a00..0x1a2720, 0x1a49c0, 0x1a4a50, 0x1a4b20). The chunk is {.., u32 node count at +4, u32 loop
 * flag at +0xc, float loop start at +0x10, node sub-chunks from +0x14}; a sub-chunk is {u8 format, ..,
 * u32 curve count at +4, u32 size at +8, curve descriptors from +0xc}; a descriptor is {u32 type<<16 |
 * parameter bit | 0x80000000, u32 key count, u32 size, keys}. The set is built with a bump allocator
 * over scratch memory and then copied into a heap handle (func_001922b0).
 */
void     initKeyframePool(uint8_t* start, uint32_t size, uint32_t align);          // func_00189860
uint8_t* allocKeyframePool(uint32_t size, int32_t fromTop);                        // func_001898e0
void     setKeyframeTimeBase(const uint8_t* base);                                 // func_001a49c0
uint32_t motionChunkNodeCount(const uint8_t* chunk);                               // func_001a2720
const uint8_t* motionChunkNode(const uint8_t* chunk, uint32_t index);              // func_001a1a10
int32_t  motionChunkLoopStart(const uint8_t* chunk, float* out);                   // func_001a1a60
uint32_t motionNodeKeyBytes(const uint8_t* node);                                  // func_001a1b30
uint32_t motionChunkSetSize(const uint8_t* chunk);                                 // func_001a1aa0
void     convertCurveKeys(const uint8_t* desc, KeyframeCurve* curve);              // func_001a20e0
void     buildNodeCurveTable(const uint8_t* node, KeyframeCurveTable* table);      // func_001a1f20
void     buildNodeCurveHeader(KeyframeCurveTable* table, const uint8_t* chunk, uint32_t index);   // func_001a1e50
float    curveLastTime(const KeyframeCurve* curve);                                // func_001a4b20
float    curveFirstTime(const KeyframeCurve* curve);                               // func_001a4a50
float    curveTableMaxTime(const KeyframeCurveTable* table);                       // func_001a2620
float    curveTableMinTime(const KeyframeCurveTable* table);                       // func_001a26a0
int32_t  buildKeyframeSet(KeyframeSetDesc* desc, uint8_t* base, const uint8_t* chunk);   // func_001a1c30
int32_t  prepareKeyframeSet(KeyframeSetDesc* desc, uint8_t* base, const uint8_t* chunk); // func_001da610

#endif
