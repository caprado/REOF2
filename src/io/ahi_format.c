#include "ahi_format.h"

static int32_t s_subtreeCounter;        /* gp-0x6424 (0x24accc) */

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a28d0
 * @address 0x001a28d0
 * @description First chunk of the block (func_001a28c0 returns the block itself) whose id byte equals
 *              `id`; the chunk count is the block's second word and each chunk advances by its size word.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* ahiFindChunk(const uint8_t* block, uint8_t id) {
    uint32_t count = *(const uint32_t*)(block + 4);
    const uint8_t* p = block + 0xc;
    uint32_t i;
    for (i = 0; i < count; i++) {
        if (p[0] == id) {
            return p;
        }
        p += *(const uint32_t*)(p + 8);
    }
    return 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2740
 * @address 0x001a2740
 * @description Node count of a motion block: its chunk count, minus one when bit 31 of the first word
 *              is set.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t ahiNodeCount(const uint8_t* block) {
    uint32_t count = *(const uint32_t*)(block + 4);
    if (*(const uint32_t*)block & 0x80000000u) {
        count--;
    }
    return count;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2780
 * @address 0x001a2780
 * @description Group count: the count word of the chunk with id byte 0, or 0 without one.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t ahiGroupCount(const uint8_t* block) {
    const uint8_t* chunk = ahiFindChunk(block, 0);
    if (chunk == 0) {
        return 0;
    }
    return *(const uint32_t*)(chunk + 4);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a27b0
 * @address 0x001a27b0
 * @description First node index of group `group` (word `group` of the id-0 chunk's data), -1 when the
 *              chunk is missing or the group is out of range.
 * @windows_compatibility high
 * @author caprado
 */
int32_t ahiGroupStart(const uint8_t* block, uint32_t group) {
    const uint8_t* chunk = ahiFindChunk(block, 0);
    if (chunk == 0 || group >= *(const uint32_t*)(chunk + 4)) {
        return -1;
    }
    return *(const int32_t*)(chunk + 0xc + group * 4);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2930
 * @address 0x001a2930
 * @description The `index`-th chunk whose id byte is not 0 (the node chunks), or 0.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* ahiNodeChunk(const uint8_t* block, uint32_t index) {
    uint32_t count = *(const uint32_t*)(block + 4);
    const uint8_t* p = block + 0xc;
    uint32_t i, seen = 0;
    if (index >= count) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        if (p[0] != 0) {
            if (seen == index) {
                return p;
            }
            seen++;
        }
        p += *(const uint32_t*)(p + 8);
    }
    return 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a29b0
 * @address 0x001a29b0
 * @description Data of node `index` (its chunk + 0xc), or 0.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* ahiNodeData(const uint8_t* block, uint32_t index) {
    const uint8_t* chunk = ahiNodeChunk(block, index);
    return chunk ? chunk + 0xc : 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2850
 * @address 0x001a2850
 * @description Counts the node and its child / sibling subtrees into gp-0x6424.
 * @windows_compatibility high
 * @author caprado
 */
static void countAhiSubtree(const uint8_t* block, int32_t node) {
    const uint8_t* data;
    s_subtreeCounter++;
    data = ahiNodeData(block, (uint32_t)node);
    if (*(const int32_t*)(data + 8) != -1) {
        countAhiSubtree(block, *(const int32_t*)(data + 8));
    }
    if (*(const int32_t*)(data + 0xc) != -1) {
        countAhiSubtree(block, *(const int32_t*)(data + 0xc));
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2830
 * @address 0x001a2830
 * @description Number of nodes in the subtree of `node` (func_001a2850 over gp-0x6424).
 * @windows_compatibility high
 * @author caprado
 */
uint32_t ahiSubtreeSize(const uint8_t* block, int32_t node) {
    s_subtreeCounter = 0;
    countAhiSubtree(block, node);
    return (uint32_t)s_subtreeCounter;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2800
 * @address 0x001a2800
 * @description Node count of a group: the subtree size of its first node.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t ahiGroupNodeCount(const uint8_t* block, uint32_t group) {
    int32_t start = ahiGroupStart(block, group);
    return ahiSubtreeSize(block, start);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a29e0
 * @address 0x001a29e0
 * @description Layout size of a group: 0x10 + 0x40 per node, 0 for a group out of range.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t ahiGroupLayoutSize(const uint8_t* block, uint32_t group) {
    if (group >= ahiGroupCount(block)) {
        return 0;
    }
    return (ahiGroupNodeCount(block, group) << 6) + 0x10;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a2a40
 * @address 0x001a2a40
 * @description Builds the skeleton layout of a group into `layout` (header: u16 node count at +2,
 *              0x10, 0, size; then 0x40 bytes per node: id, node word 0x44, child and sibling indices
 *              relative to the group's first node, part index, scale / rotation / position quads) and
 *              describes it in `out`. func_001da600 is a tail-call thunk to it. Returns 1, or 0 for a
 *              group out of range.
 * @windows_compatibility high
 * @author caprado
 */
int32_t buildGroupLayout(SkeletonLayoutDesc* out, uint8_t* layout, const uint8_t* block, uint32_t group) {
    uint32_t count, k, j;
    int32_t start;
    if (group >= ahiGroupCount(block)) {
        return 0;
    }
    *(uint32_t*)(layout + 0xc) = ahiGroupLayoutSize(block, group);
    count = ahiGroupNodeCount(block, group);
    *(uint16_t*)(layout + 2) = (uint16_t)count;
    *(uint32_t*)(layout + 4) = 0x10;
    *(uint32_t*)(layout + 8) = 0;
    for (k = 0; k < count; k++) {
        float* e = (float*)(layout + 0x10 + k * 0x40);
        for (j = 0; j < 4; j++) {
            e[4 + j] = 0;
            e[8 + j] = 0;
            e[12 + j] = 0;
        }
    }
    start = ahiGroupStart(block, group);
    for (k = 0; k < count; k++) {
        const uint8_t* node = ahiNodeData(block, (uint32_t)(start + (int32_t)k));
        uint8_t* e = layout + 0x10 + k * 0x40;
        *(uint16_t*)(e + 0) = (uint16_t)*(const int32_t*)(node + 0);
        *(uint16_t*)(e + 2) = (uint16_t)*(const int32_t*)(node + 0x44);
        *(int16_t*)(e + 6) = (int16_t)*(const int32_t*)(node + 8);
        *(int16_t*)(e + 8) = (int16_t)*(const int32_t*)(node + 0xc);
        if (*(int16_t*)(e + 6) != -1) {
            *(int16_t*)(e + 6) = (int16_t)(*(int16_t*)(e + 6) - (int16_t)start);
        }
        if (*(int16_t*)(e + 8) != -1) {
            *(int16_t*)(e + 8) = (int16_t)(*(int16_t*)(e + 8) - (int16_t)start);
        }
        *(uint16_t*)(e + 0xa) = (uint16_t)*(const int32_t*)(node + 0x40);
        for (j = 0; j < 4; j++) {
            *(float*)(e + 0x10 + j * 4) = *(const float*)(node + 0x10 + j * 4);
            *(float*)(e + 0x20 + j * 4) = *(const float*)(node + 0x20 + j * 4);
            *(float*)(e + 0x30 + j * 4) = *(const float*)(node + 0x30 + j * 4);
        }
    }
    out->word0 = *(uint32_t*)layout;
    out->headerSize = *(uint32_t*)(layout + 4);
    out->layout = layout;
    out->size = *(uint32_t*)(layout + 0xc);
    return 1;
}
