#include "motion_registry.h"
#include "skeleton.h"
#include "model_registry.h"            // modelEntryArea
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/object_records.h"
#include "../io/ahi_format.h"
#include "../utility/matrix_math.h"
#include <string.h>

#define ENTRY_HANDLE(entry)     (*(uint32_t*)((entry) + 0x80c))
#define ENTRY_NODE_COUNT(entry) (*(uint16_t*)((entry) + 0x816))

/**
 * @category graphics/render
 * @status complete
 * @original func_001d4c80
 * @address 0x001d4c80
 * @description Motion registration by the base slot: 0x2000..0x20ff -> the 0x38ae40 part tables,
 *              0x2400..0x24ff -> the same tables at secondary buffer + 0x2ff000, 0x2a00..0x2fff -> the
 *              0x39b740 matrix tables, 0x1800..0x1fff -> room matrices 0x475300 / 0x479d20,
 *              0x2100..0x23ff -> the 0x313818 matrix buffer; everything else is a player model
 *              (node list on the entry, plus the second list when +4 is set and +0x81c != 1).
 * @windows_compatibility high
 * @author caprado
 */
void registerMotion(int32_t slot, uint8_t* entry, const uint8_t* motion) {
    if (slot >= 0x2000 && slot < 0x2100) {
        registerObjectMotionTables(entry, motion, 0);
        return;
    }
    if (slot >= 0x2400 && slot < 0x2500) {
        registerObjectMotionTables(entry, motion, 1);
        return;
    }
    if (slot >= 0x2a00 && slot < 0x3000) {
        registerPropMotion(entry, motion);
        return;
    }
    if (slot >= 0x1800 && slot < 0x2000) {
        registerRoomMotion(entry, motion, g_pools.region4747e0 + 0xb20, g_pools.region4747e0 + 0x5540);   /* 0x475300, 0x479d20 */
        return;
    }
    if (slot >= 0x2100 && slot < 0x2400) {
        registerExtraMotion(entry, motion);
        return;
    }
    registerPlayerMotion(entry, motion);
    if (*(uint32_t*)(entry + 4) != 0 && entry[0x81c] != 1) {
        registerSecondaryMotion(entry);
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d9ac0
 * @address 0x001d9ac0
 * @description Player model: layout of group 0 copied to a heap handle (+0x80c, registered in
 *              0x53fcb0), node count to +0x816, one object record popped per node into the entry's
 *              first node list (+0 -> +0x820 area), then the skeleton is built and evaluated (variant B).
 * @windows_compatibility high
 * @author caprado
 */
void registerPlayerMotion(uint8_t* entry, const uint8_t* motion) {
    SkeletonLayoutDesc desc;
    uint32_t* list = (uint32_t*)modelEntryArea(*(uint32_t*)entry);
    uint32_t handle;
    uint16_t count, i;
    buildGroupLayout(&desc, (uint8_t*)skeletonScratchNodes(), motion, 0);
    handle = createSkeletonCopy(&desc);
    ENTRY_HANDLE(entry) = handle;
    registerSkeletonHandle(handle);
    count = skeletonNodeCount(handle);
    ENTRY_NODE_COUNT(entry) = count;
    for (i = 0; i < count; i++) {
        list[i] = objectRecordAddress(popObjectRecord());
    }
    buildSkeletonList(list, handle);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001da620
 * @address 0x001da620
 * @description Second node list of a player model (+4 -> +0xa20 area): one record per node, then the
 *              skeleton is built on it from the entry's handle.
 * @windows_compatibility high
 * @author caprado
 */
void registerSecondaryMotion(uint8_t* entry) {
    uint32_t* list;
    uint16_t i;
    if (*(uint32_t*)(entry + 4) == 0) {
        return;
    }
    list = (uint32_t*)modelEntryArea(*(uint32_t*)(entry + 4));
    for (i = 0; i < ENTRY_NODE_COUNT(entry); i++) {
        list[i] = objectRecordAddress(popObjectRecord());
    }
    buildSkeletonList(list, ENTRY_HANDLE(entry));
}

/* Unsigned float -> byte conversion idiom of the room group scale byte (0x1d9cc4). */
static uint8_t floatToByte(float f) {
    if (f < 2147483648.0f) {
        return (uint8_t)(int32_t)f;
    }
    return (uint8_t)((int32_t)(f - 2147483648.0f) | (int32_t)0x80000000);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d9b70
 * @address 0x001d9b70
 * @description Room model: node count to +0x816, group count to 0x4747e3, per group the first node
 *              index minus twice the group index to 0x4747e0 + 0x2b20; then for every group the layout
 *              is copied to a handle, the nodes are built in the scratch array and evaluated, the
 *              scale x of the first group node after the root goes to +0x2b38, the world matrices are
 *              computed from the identity, the root's world translation goes to +0x2b50 + group * 12,
 *              every node with a part copies its world matrix to both matrix tables (part * 0x40) and
 *              counts in the byte 0x4747e4 + group; the handle is released.
 * @windows_compatibility high
 * @author caprado
 */
void registerRoomMotion(uint8_t* entry, const uint8_t* motion, uint8_t* matrices, uint8_t* matrices2) {
    uint16_t starts[0x40];
    SkeletonLayoutDesc desc;
    SkeletonNode* nodes = skeletonScratchNodes();
    float identity[16];
    uint32_t groupCount, g;
    uint16_t n;

    ENTRY_NODE_COUNT(entry) = (uint16_t)ahiNodeCount(motion);
    groupCount = ahiGroupCount(motion);
    g_pools.region4747e0[3] = (uint8_t)groupCount;                     /* 0x4747e3 */
    for (g = 0; g < g_pools.region4747e0[3]; g++) {
        starts[g] = (uint16_t)ahiGroupStart(motion, g);
        g_pools.region4747e0[0x2b20 + g] = (uint8_t)(starts[g] - 2 * g);
    }
    starts[g] = ENTRY_NODE_COUNT(entry);
    identityMatrix(identity);
    for (g = 0; g < g_pools.region4747e0[3]; g++) {
        uint32_t handle;
        float* rootPosition;
        SkeletonNode* node;
        buildGroupLayout(&desc, (uint8_t*)nodes, motion, g);
        handle = createSkeletonCopy(&desc);
        ENTRY_HANDLE(entry) = handle;
        registerSkeletonHandle(handle);
        buildSkeletonNodes(nodes, handle);
        for (n = (uint16_t)(starts[g] + 1), node = nodes + 1; n < starts[g + 1]; n++, node++) {
            if (node->part < 0) {
                g_pools.region4747e0[0x2b38 + g] = floatToByte(node->scale[0]);
                break;
            }
        }
        computeWorldMatrices(nodes, identity);
        g_pools.region4747e0[4 + g] = 0;                                /* 0x4747e4 + g */
        rootPosition = (float*)&g_pools.region4747e0[0x2b50 + g * 12];
        for (n = starts[g], node = nodes; n < starts[g + 1]; n++, node++) {
            if (n == starts[g]) {
                copyTranslation(rootPosition, node->world);
            }
            if (node->part >= 0) {
                memcpy(matrices + node->part * 0x40, node->world, 0x40);
                memcpy(matrices2 + node->part * 0x40, node->world, 0x40);
                g_pools.region4747e0[4 + g]++;
            }
        }
        freeSkeletonCopy(handle);
        unregisterSkeletonHandle(handle);
        ENTRY_HANDLE(entry) = 0;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001da410
 * @address 0x001da410
 * @description Object models (variant 0: tables at 0x38ae40, 1: at secondary buffer + 0x2ff000): node
 *              count to +0x816, group count to table +0x820, per group the root's word 0x44 to
 *              +0x824 + 2g and the parts of the other nodes to +0x1024 + 32g (count at +0xc24 + 2g).
 * @windows_compatibility high
 * @author caprado
 */
void registerObjectMotionTables(uint8_t* entry, const uint8_t* motion, int32_t variant) {
    uint8_t* table = (variant != 0) ? (uint8_t*)g_game.secondaryBuffer + 0x2ff000 : g_pools.region38ae40;
    uint16_t starts[0x40];
    SkeletonLayoutDesc desc;
    SkeletonNode* nodes = skeletonScratchNodes();
    uint16_t g, n;

    ENTRY_NODE_COUNT(entry) = (uint16_t)ahiNodeCount(motion);
    *(uint16_t*)(table + 0x820) = (uint16_t)ahiGroupCount(motion);
    for (g = 0; g < *(int16_t*)(table + 0x820); g++) {
        starts[g] = (uint16_t)ahiGroupStart(motion, g);
    }
    starts[g] = ENTRY_NODE_COUNT(entry);
    for (g = 0; g < *(int16_t*)(table + 0x820); g++) {
        uint32_t handle;
        SkeletonNode* node;
        int16_t* count = (int16_t*)(table + 0xc24 + g * 2);
        uint16_t* parts = (uint16_t*)(table + 0x1024 + g * 32);
        buildGroupLayout(&desc, (uint8_t*)nodes, motion, g);
        handle = createSkeletonCopy(&desc);
        ENTRY_HANDLE(entry) = handle;
        registerSkeletonHandle(handle);
        buildSkeletonNodes(nodes, handle);
        *count = 0;
        for (n = starts[g], node = nodes; n < starts[g + 1]; n++, node++) {
            if (n == starts[g]) {
                *(uint16_t*)(table + 0x824 + g * 2) = node->node44;
            } else if (node->part >= 0) {
                parts[*count] = (uint16_t)node->part;
                *count = (int16_t)(*count + 1);
            }
        }
        freeSkeletonCopy(handle);
        unregisterSkeletonHandle(handle);
        ENTRY_HANDLE(entry) = 0;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d9fc0
 * @address 0x001d9fc0
 * @description Prop models (0x39b740 tables): per group the nodes are built and their world matrices
 *              computed; every node but the root copies its world matrix to +0x820 + group * 0x180 and
 *              its inverse to +0x9820 + group * 0x180 (64 bytes each, count at +0x12824 + 2g).
 * @windows_compatibility high
 * @author caprado
 */
void registerPropMotion(uint8_t* entry, const uint8_t* motion) {
    uint8_t* table = g_pools.region39b740;
    uint16_t starts[0x40];
    SkeletonLayoutDesc desc;
    SkeletonNode* nodes = skeletonScratchNodes();
    float identity[16];
    uint32_t groupCount;
    uint16_t g, n;

    ENTRY_NODE_COUNT(entry) = (uint16_t)ahiNodeCount(motion);
    groupCount = ahiGroupCount(motion);
    for (g = 0; g < groupCount; g++) {
        starts[g] = (uint16_t)ahiGroupStart(motion, g);
    }
    starts[g] = ENTRY_NODE_COUNT(entry);
    identityMatrix(identity);
    for (g = 0; g < groupCount; g++) {
        uint32_t handle;
        SkeletonNode* node;
        int16_t* count = (int16_t*)(table + 0x12824 + g * 2);
        uint8_t* worlds = table + g * 0x180;
        uint8_t* inverses = worlds + 0x9820;
        buildGroupLayout(&desc, (uint8_t*)nodes, motion, g);
        handle = createSkeletonCopy(&desc);
        ENTRY_HANDLE(entry) = handle;
        registerSkeletonHandle(handle);
        buildSkeletonNodes(nodes, handle);
        computeWorldMatrices(nodes, identity);
        *count = 0;
        for (n = starts[g], node = nodes; n < starts[g + 1]; n++, node++) {
            if (n == starts[g]) {
                continue;
            }
            memcpy(worlds + 0x820 + *count * 0x40, node->world, 0x40);
            memcpy(inverses + *count * 0x40, node->inverse, 0x40);
            *count = (int16_t)(*count + 1);
        }
        freeSkeletonCopy(handle);
        unregisterSkeletonHandle(handle);
        ENTRY_HANDLE(entry) = 0;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d9ea0
 * @address 0x001d9ea0
 * @description Room extras: group 0 built and evaluated with world matrices; every node with a part
 *              copies its world matrix to the 0x313818 buffer at part * 0x40.
 * @windows_compatibility high
 * @author caprado
 */
void registerExtraMotion(uint8_t* entry, const uint8_t* motion) {
    uint8_t* buffer = (uint8_t*)g_game.entityBuffer;                   /* 0x313818 */
    SkeletonLayoutDesc desc;
    SkeletonNode* nodes = skeletonScratchNodes();
    float identity[16];
    uint32_t count, n, handle;
    count = ahiNodeCount(motion);
    identityMatrix(identity);
    buildGroupLayout(&desc, (uint8_t*)nodes, motion, 0);
    handle = createSkeletonCopy(&desc);
    ENTRY_HANDLE(entry) = handle;
    registerSkeletonHandle(handle);
    buildSkeletonNodes(nodes, handle);
    computeWorldMatrices(nodes, identity);
    for (n = 0; n < count; n++) {
        if (nodes[n].part >= 0) {
            memcpy(buffer + nodes[n].part * 0x40, nodes[n].world, 0x40);
        }
    }
    freeSkeletonCopy(handle);
    unregisterSkeletonHandle(handle);
    ENTRY_HANDLE(entry) = 0;
}
