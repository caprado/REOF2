#ifndef KEYFRAME_H
#define KEYFRAME_H

#include <stdint.h>
#include "skeleton.h"

/*
 * ELF keyframe library (0x18e210..0x18f190, 0x192200..0x193e80). A keyframe set is a relocatable
 * blob in a heap handle (built by keyframe_build.c): header 0x20 bytes {u16 flags (0x8000 = has
 * loop start), u16 node count, float first key time, float end time, float loop start, u32 node
 * table offset, u32 unused, u32 size}; the node table holds one curve-table offset per node; a
 * curve table is {u16 format (0x1000 raw, 0x2000 fixed-point), s16 curve count, u32 descriptor
 * offset}; a descriptor is {u8 type, u8 parameter 0..9, u16 key count, u32 key array offset}. All
 * offsets are relative to the set base. Nodes of one animation track share the AHI word 0x44
 * (SkeletonNode.node44); the bound set handle and curve table offset live in the node.
 */
typedef struct KeyframeCurve {
    uint8_t  type;          /* 0x21 f32 {v,t}  0x22 f32 {v,t,in,out}  0x23 {kind,v,t,in,out}  0x11/0x12/0x13 s16 forms */
    uint8_t  param;         /* 0..2 scale, 3..5 rotation, 6..8 translation, 9 */
    uint16_t count;
    uint32_t offset;
} KeyframeCurve;

typedef struct KeyframeCurveTable {
    uint16_t format;
    int16_t  count;
    uint32_t offset;
} KeyframeCurveTable;

typedef struct KeyframeSetHeader {
    uint16_t flags;
    uint16_t nodeCount;
    float    firstTime;
    float    endTime;
    float    loopStart;
    uint32_t nodeTableOffset;
    uint32_t basePointer;   /* only meaningful in the build descriptor (func_001a1c30 +0x14) */
    uint32_t size;
    uint32_t pad[1];
} KeyframeSetHeader;

typedef struct KeyframeSetDesc {    /* the 0x1c-byte build descriptor of func_001a1c30 with its base as a real pointer */
    KeyframeSetHeader header;
    uint8_t*          base;
} KeyframeSetDesc;

void  setKeyframeKeyBase(const uint8_t* base);                                            // func_0018e210
float evaluateCurve(const KeyframeCurve* curve, uint16_t* cache, float t);               // func_0018e220
float interpolateLinear(float t, float v0, float t0, float v1, float t1);                 // func_0018f030
float interpolateHermite(float t, float p0, float t0, float m0, float p1, float t1, float m1);   // func_0018f0b0
float hermiteBlend(float x, float p0, float t0, float m0, float p1, float t1, float m1);  // func_001a49d0
void  copyMatrix(float* dst, const float* src);                                           // func_001912b0
void  blendMatrices(float* out, const float* a, const float* b, float wa, float wb);     // func_001916b0

const uint8_t* bindKeyframeSet(uint32_t handle);                                          // func_00192200
SkeletonNode*  findNodeByGroup(SkeletonNode* root, uint16_t group);                       // func_00192ab0
int32_t        resetNodeKeyframes(SkeletonNode* node, uint16_t group);                    // func_00192920
int32_t        resetGroupKeyframes(SkeletonNode* root, uint16_t group);                   // func_001928e0
int32_t        assignNodeKeyframes(SkeletonNode* node, const uint32_t* table, uint16_t group);   // func_00192a20
int32_t        bindGroupKeyframes(SkeletonNode* root, uint32_t handle, uint16_t group);   // func_001929a0
float          keyframeSetEnd(uint32_t handle);                                           // func_00192b20
int32_t        keyframeSetLoopStart(uint32_t handle, float* out);                         // func_00192b40
int32_t        evaluateCurveTableMatrix(const KeyframeCurveTable* table, const float* defaults, float* params,
                                        float* matrix, uint16_t* cache, float t);         // func_00192b90
int32_t        evaluateCurveTable(const KeyframeCurveTable* table, const float* defaults, float* params,
                                  uint16_t* cache, float t);                              // func_00193d00
int32_t        evaluateNodePose(SkeletonNode* node, uint16_t group, float t);             // func_00192ed0
int32_t        evaluateGroupPose(SkeletonNode* root, uint16_t group, float t);            // func_00192e80 / func_00192fb0
int32_t        rootTranslationDelta(float* out, SkeletonNode* node, float t0, float t1);  // func_00192370
int32_t        blendNodePose(SkeletonNode* a, SkeletonNode* b, uint16_t group, float wa, float wb);   // func_001924c0
int32_t        blendGroupPose(SkeletonNode* rootA, SkeletonNode* rootB, uint16_t group, float wa, float wb);   // func_00192440
uint32_t       createKeyframeSetHandle(const KeyframeSetDesc* desc);                      // func_001922b0
int32_t        freeKeyframeSet(uint32_t handle);                                          // func_00192350

#endif
