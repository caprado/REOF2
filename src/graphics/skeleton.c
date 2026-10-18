#include "skeleton.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/object_records.h"
#include "../memory/heap_handles.h"
#include "../utility/matrix_math.h"
#include <string.h>

#define SCRATCH_REF   0x80000000u
#define SCRATCH_SIZE  0x100000u

SkeletonNode* skeletonScratchNodes(void) {
    return (SkeletonNode*)((uint8_t*)g_game.secondaryBuffer + 0x200000);
}

SkeletonNode* skeletonNodeFromRef(uint32_t ref) {
    if (ref == 0) {
        return NULL;
    }
    if (ref & SCRATCH_REF) {
        return (SkeletonNode*)((uint8_t*)skeletonScratchNodes() + (ref & ~SCRATCH_REF));
    }
    return (SkeletonNode*)objectRecordFromAddress(ref);
}

uint32_t skeletonNodeRef(const SkeletonNode* node) {
    const uint8_t* scratch = (const uint8_t*)skeletonScratchNodes();
    const uint8_t* p = (const uint8_t*)node;
    if (node == NULL) {
        return 0;
    }
    if (p >= scratch && p < scratch + SCRATCH_SIZE) {
        return SCRATCH_REF | (uint32_t)(p - scratch);
    }
    return objectRecordAddress(p);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192230
 * @address 0x00192230
 * @description Copies a group layout (desc: pointer at +8, size at +0xc) into a new heap block and
 *              returns its handle.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t createSkeletonCopy(const SkeletonLayoutDesc* desc) {
    uint32_t handle = allocHeapHandle(desc->size);
    uint8_t* dst = heapHandlePointer(handle);
    uint32_t i;
    for (i = 0; i < desc->size; i++) {
        dst[i] = desc->layout[i];
    }
    return handle;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192330
 * @address 0x00192330
 * @description Releases a skeleton layout handle; returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t freeSkeletonCopy(uint32_t handle) {
    freeHeapHandle(handle);
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00192d90
 * @address 0x00192d90
 * @description Node count (halfword +2) of a skeleton layout handle, 0 without a block.
 * @windows_compatibility high
 * @author caprado
 */
uint16_t skeletonNodeCount(uint32_t handle) {
    const uint8_t* layout = heapHandlePointer(handle);
    if (layout == NULL) {
        return 0;
    }
    return *(const uint16_t*)(layout + 2);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193c50
 * @address 0x00193c50
 * @description Fills a node from layout entry `index` (0x10 + index * 0x40): part, id, word 0x44, child
 *              and sibling indices, scale / rotation / position into both the base and working fields;
 *              clears +0xd4 / +0xd8.
 * @windows_compatibility high
 * @author caprado
 */
void initSkeletonNode(SkeletonNode* node, const uint8_t* layout, int32_t index) {
    const uint8_t* e = layout + 0x10 + index * 0x40;
    int32_t j;
    node->part = *(const int16_t*)(e + 0xa);
    node->id = *(const uint16_t*)(e + 0);
    node->node44 = *(const uint16_t*)(e + 2);
    node->childIndex = *(const int16_t*)(e + 6);
    node->siblingIndex = *(const int16_t*)(e + 8);
    for (j = 0; j < 3; j++) {
        node->scale[j] = *(const float*)(e + 0x10 + j * 4);
        node->scale2[j] = node->scale[j];
        node->rotation[j] = *(const float*)(e + 0x20 + j * 4);
        node->rotation2[j] = node->rotation[j];
        node->position[j] = *(const float*)(e + 0x30 + j * 4);
        node->position2[j] = node->position[j];
    }
    node->curveTableOffset = 0;
    node->keyframeHandle = 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193750
 * @address 0x00193750
 * @description Links a node tree built from a list of node refs: parent ref, then the child (its index
 *              resolved through the list, recursed with this node as parent) and the sibling (recursed
 *              with the same parent).
 * @windows_compatibility high
 * @author caprado
 */
static void linkSkeletonList(uint32_t* refs, SkeletonNode* node, SkeletonNode* parent) {
    if (parent != NULL) {
        node->parent = skeletonNodeRef(parent);
    }
    if (node->childIndex != -1) {
        node->child = refs[node->childIndex];
        linkSkeletonList(refs, skeletonNodeFromRef(node->child), node);
    }
    if (node->siblingIndex != -1) {
        node->sibling = refs[node->siblingIndex];
        linkSkeletonList(refs, skeletonNodeFromRef(node->sibling), parent);
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193540
 * @address 0x00193540
 * @description Like func_00193750 for nodes stored contiguously (index * 0x190 from the base).
 * @windows_compatibility high
 * @author caprado
 */
static void linkSkeletonArray(SkeletonNode* base, SkeletonNode* node, SkeletonNode* parent) {
    if (parent != NULL) {
        node->parent = skeletonNodeRef(parent);
    }
    if (node->childIndex != -1) {
        node->child = skeletonNodeRef(base + node->childIndex);
        linkSkeletonArray(base, base + node->childIndex, node);
    }
    if (node->siblingIndex != -1) {
        node->sibling = skeletonNodeRef(base + node->siblingIndex);
        linkSkeletonArray(base, base + node->siblingIndex, parent);
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193a20
 * @address 0x00193a20
 * @description m = identity rotated by the node's X, Y, Z angles (params + 0xc) with the position
 *              (params + 0x18) as translation. params = the node's working fields at +0x104.
 * @windows_compatibility high
 * @author caprado
 */
void buildNodeLocalMatrix(float* m, const float* params) {
    identityMatrix(m);
    rotateMatrixXyz(m, params[3], params[4], params[5]);
    m[12] = params[6];
    m[13] = params[7];
    m[14] = params[8];
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193a80
 * @address 0x00193a80
 * @description out = S(scale * s) * R(angles) * (S(1 / s) with the position as translation).
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildNodeScaledMatrix(float* out, const float* params, float sx, float sy, float sz) {
    float r[16], t[16];
    scaleMatrix(out, params[0] * sx, params[1] * sy, params[2] * sz);
    identityMatrix(r);
    rotateMatrixXyz(r, params[3], params[4], params[5]);
    identityMatrix(t);
    t[0] = 1.0f / sx;
    t[5] = 1.0f / sy;
    t[10] = 1.0f / sz;
    t[12] = params[6];
    t[13] = params[7];
    t[14] = params[8];
    multiplyMatrixInPlace(out, r);
    multiplyMatrixInPlace(out, t);
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193b70
 * @address 0x00193b70
 * @description out = S(scale) * R(angles) * (S(1 / s) with the position as translation).
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildNodeScaledMatrixB(float* out, const float* params, float sx, float sy, float sz) {
    float r[16], t[16];
    scaleMatrix(out, params[0], params[1], params[2]);
    identityMatrix(r);
    rotateMatrixXyz(r, params[3], params[4], params[5]);
    identityMatrix(t);
    t[0] = 1.0f / sx;
    t[5] = 1.0f / sy;
    t[10] = 1.0f / sz;
    t[12] = params[6];
    t[13] = params[7];
    t[14] = params[8];
    multiplyMatrixInPlace(out, r);
    multiplyMatrixInPlace(out, t);
    return 1;
}

static void copyWorkingFields(SkeletonNode* node) {              /* the ten floats +0xdc..+0x100 -> +0x104 */
    const float* src = (const float*)((uint8_t*)node + 0xdc);
    float* dst = (float*)((uint8_t*)node + 0x104);
    int32_t i;
    for (i = 0; i < 10; i++) {
        dst[i] = src[i];
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193810
 * @address 0x00193810
 * @description Evaluates a node and its subtree (variant A): working fields refreshed, +0x40 = the
 *              scaled local matrix (func_00193a80 with the accumulated scale s), world = local * parent,
 *              +0x80 = its inverse; children continue with s * scale and this world, siblings with the
 *              parent's.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateSkeletonA(SkeletonNode* node, const float* parent, float sx, float sy, float sz) {
    float world[16];
    copyWorkingFields(node);
    buildNodeScaledMatrix(node->local, node->scale2, sx, sy, sz);
    multiplyMatrices(world, node->local, parent);
    invertScaledMatrix(node->inverse, world);
    if (node->child != 0) {
        evaluateSkeletonA(skeletonNodeFromRef(node->child), world, sx * node->scale2[0], sy * node->scale2[1], sz * node->scale2[2]);
    }
    if (node->sibling != 0) {
        evaluateSkeletonA(skeletonNodeFromRef(node->sibling), parent, sx, sy, sz);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193920
 * @address 0x00193920
 * @description Variant B: +0x40 = rotation + translation only (func_00193a20), the scaled local matrix
 *              (func_00193b70) times the parent gives the world whose inverse goes to +0x80.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateSkeletonB(SkeletonNode* node, const float* parent, float sx, float sy, float sz) {
    float local[16], world[16];
    copyWorkingFields(node);
    buildNodeLocalMatrix(node->local, node->scale2);
    buildNodeScaledMatrixB(local, node->scale2, sx, sy, sz);
    multiplyMatrices(world, local, parent);
    invertScaledMatrix(node->inverse, world);
    if (node->child != 0) {
        evaluateSkeletonB(skeletonNodeFromRef(node->child), world, sx * node->scale2[0], sy * node->scale2[1], sz * node->scale2[2]);
    }
    if (node->sibling != 0) {
        evaluateSkeletonB(skeletonNodeFromRef(node->sibling), parent, sx, sy, sz);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001937f0
 * @address 0x001937f0
 * @description Variant A from the identity (0x285420) with scale 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateSkeletonRootA(SkeletonNode* root) {
    float identity[16];
    identityMatrix(identity);
    return evaluateSkeletonA(root, identity, 1.0f, 1.0f, 1.0f);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193900
 * @address 0x00193900
 * @description Variant B from the identity (0x285420) with scale 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t evaluateSkeletonRootB(SkeletonNode* root) {
    float identity[16];
    identityMatrix(identity);
    return evaluateSkeletonB(root, identity, 1.0f, 1.0f, 1.0f);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193610
 * @address 0x00193610
 * @description Builds a skeleton on a list of node refs from a layout handle: every node is reset
 *              (count, -1 indices, cleared links and words, identity at +0x40), filled from its layout
 *              entry, the tree is linked from the first node and evaluated with variant B (mode 1) or
 *              A (mode 0). Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildSkeletonFromList(uint32_t* refs, uint32_t handle, int32_t unused, int32_t mode) {
    const uint8_t* layout = heapHandlePointer(handle);
    int16_t count = *(const int16_t*)(layout + 2);
    int32_t i;
    (void)unused;
    for (i = 0; i < count; i++) {
        SkeletonNode* node = skeletonNodeFromRef(refs[i]);
        node->nodeCount = (uint16_t)count;
        node->siblingIndex = -1;
        node->childIndex = -1;
        node->sibling = 0;
        node->child = 0;
        node->keyframeHandle = 0;
        node->curveTableOffset = 0;
        node->w178 = 0;
        node->w17c = 0;
        identityMatrix(node->local);
    }
    for (i = 0; i < count; i++) {
        initSkeletonNode(skeletonNodeFromRef(refs[i]), layout, i);
    }
    linkSkeletonList(refs, skeletonNodeFromRef(refs[0]), NULL);
    if (mode == 1) {
        evaluateSkeletonRootB(skeletonNodeFromRef(refs[0]));
    } else if (mode == 0) {
        evaluateSkeletonRootA(skeletonNodeFromRef(refs[0]));
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193410
 * @address 0x00193410
 * @description Like func_00193610 for contiguous nodes at `base`.
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildSkeletonArray(SkeletonNode* base, uint32_t handle, int32_t unused, int32_t mode) {
    const uint8_t* layout = heapHandlePointer(handle);
    int16_t count = *(const int16_t*)(layout + 2);
    int32_t i;
    (void)unused;
    for (i = 0; i < count; i++) {
        SkeletonNode* node = base + i;
        node->nodeCount = (uint16_t)count;
        node->siblingIndex = -1;
        node->childIndex = -1;
        node->sibling = 0;
        node->child = 0;
        node->keyframeHandle = 0;
        node->curveTableOffset = 0;
        node->w178 = 0;
        identityMatrix(node->local);
        node->w17c = 0;
    }
    for (i = 0; i < count; i++) {
        initSkeletonNode(base + i, layout, i);
    }
    linkSkeletonArray(base, base, NULL);
    if (mode == 1) {
        evaluateSkeletonRootB(base);
    } else if (mode == 0) {
        evaluateSkeletonRootA(base);
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193600
 * @address 0x00193600
 * @description func_00193610 with mode 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildSkeletonList(uint32_t* refs, uint32_t handle) {
    return buildSkeletonFromList(refs, handle, 0, 1);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00193400
 * @address 0x00193400
 * @description func_00193410 with mode 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildSkeletonNodes(SkeletonNode* base, uint32_t handle) {
    return buildSkeletonArray(base, handle, 0, 1);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001930f0
 * @address 0x001930f0
 * @description World matrix of a node and its subtree into +0: S(scale) * local rotation * (S(1 / s)
 *              with the local translation) * parent; children continue with the node's scale and
 *              world, siblings with the parent's.
 * @windows_compatibility high
 * @author caprado
 */
static void computeWorldMatrix(SkeletonNode* node, const float* parent, float sx, float sy, float sz) {
    float t[16];
    scaleMatrix(node->world, node->scale2[0], node->scale2[1], node->scale2[2]);
    identityMatrix(t);
    t[0] = 1.0f / sx;
    t[5] = 1.0f / sy;
    t[10] = 1.0f / sz;
    t[12] = node->local[12];
    t[13] = node->local[13];
    t[14] = node->local[14];
    multiplyMatrix3InPlace(node->world, node->local);
    multiplyMatrixInPlace(node->world, t);
    multiplyMatrixInPlace(node->world, parent);
    if (node->child != 0) {
        computeWorldMatrix(skeletonNodeFromRef(node->child), node->world, node->scale2[0], node->scale2[1], node->scale2[2]);
    }
    if (node->sibling != 0) {
        computeWorldMatrix(skeletonNodeFromRef(node->sibling), parent, sx, sy, sz);
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001930d0
 * @address 0x001930d0
 * @description func_001930f0 from a parent matrix with scale 1.
 * @windows_compatibility high
 * @author caprado
 */
void computeWorldMatrices(SkeletonNode* root, const float* parent) {
    computeWorldMatrix(root, parent, 1.0f, 1.0f, 1.0f);
}
