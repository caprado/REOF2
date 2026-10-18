#ifndef SKELETON_H
#define SKELETON_H

#include <stdint.h>
#include "../io/ahi_format.h"

/*
 * Skeleton node = a 0x190-byte object record (0x4cf4b0 storage) or an element of the scratch array at
 * secondary buffer + 0x200000. The PS2 links nodes with pointers; the port keeps 32-bit refs: the PS2
 * address 0x4cf4b0 + offset for object records, 0x80000000 | byte offset for scratch nodes, 0 = none.
 */
typedef struct SkeletonNode {
    float    world[16];        // +0x000 world matrix with scale (computeWorldMatrices)
    float    local[16];        // +0x040 rotation + translation (evaluateSkeletonB) / scaled local (A)
    float    inverse[16];      // +0x080 inverse of the scaled world (func_001911e0)
    uint16_t h0c0;             // +0x0c0
    uint16_t nodeCount;        // +0x0c2
    uint16_t id;               // +0x0c4
    uint16_t node44;           // +0x0c6 the AHI node's word 0x44
    uint32_t parent;           // +0x0c8 node ref
    uint32_t sibling;          // +0x0cc node ref
    uint32_t child;            // +0x0d0 node ref
    uint32_t keyframeHandle;   // +0x0d4 keyframe set heap handle bound by func_001929a0
    uint32_t curveTableOffset; // +0x0d8 offset of this node's curve table inside the set
    float    scale[3];         // +0x0dc
    float    rotation[3];      // +0x0e8 radians, applied X, Y, Z
    float    position[3];      // +0x0f4
    float    f100;             // +0x100
    float    scale2[3];        // +0x104 working copies (the evaluation copies +0xdc..+0x100 here)
    float    rotation2[3];     // +0x110
    float    position2[3];     // +0x11c
    uint8_t  bytes128[0x34];   // +0x128
    uint16_t keyCache[10];     // +0x15c last key index per parameter (func_00192b90 / func_00193d00)
    uint8_t  bytes170[4];      // +0x170
    int32_t  part;             // +0x174 mesh part driven by the node, -1 for a group node
    uint32_t w178, w17c;       // +0x178, +0x17c
    int16_t  siblingIndex;     // +0x180 layout-relative
    int16_t  childIndex;       // +0x182
    uint8_t  bytes184[0xc];    // +0x184
} SkeletonNode;

SkeletonNode* skeletonNodeFromRef(uint32_t ref);
uint32_t      skeletonNodeRef(const SkeletonNode* node);
SkeletonNode* skeletonScratchNodes(void);                       /* secondary buffer + 0x200000 */

uint32_t createSkeletonCopy(const SkeletonLayoutDesc* desc);    // func_00192230
int32_t  freeSkeletonCopy(uint32_t handle);                     // func_00192330
uint16_t skeletonNodeCount(uint32_t handle);                    // func_00192d90
void     initSkeletonNode(SkeletonNode* node, const uint8_t* layout, int32_t index);   // func_00193c50
void     buildNodeLocalMatrix(float* m, const float* params);   // func_00193a20
int32_t  buildNodeScaledMatrix(float* out, const float* params, float sx, float sy, float sz);    // func_00193a80
int32_t  buildNodeScaledMatrixB(float* out, const float* params, float sx, float sy, float sz);   // func_00193b70
int32_t  evaluateSkeletonA(SkeletonNode* node, const float* parent, float sx, float sy, float sz); // func_00193810
int32_t  evaluateSkeletonB(SkeletonNode* node, const float* parent, float sx, float sy, float sz); // func_00193920
int32_t  evaluateSkeletonRootA(SkeletonNode* root);             // func_001937f0
int32_t  evaluateSkeletonRootB(SkeletonNode* root);             // func_00193900
int32_t  buildSkeletonFromList(uint32_t* refs, uint32_t handle, int32_t unused, int32_t mode);   // func_00193610
int32_t  buildSkeletonArray(SkeletonNode* base, uint32_t handle, int32_t unused, int32_t mode);  // func_00193410
int32_t  buildSkeletonList(uint32_t* refs, uint32_t handle);    // func_00193600
int32_t  buildSkeletonNodes(SkeletonNode* base, uint32_t handle);   // func_00193400
void     computeWorldMatrices(SkeletonNode* root, const float* parent);   // func_001930d0

#endif
