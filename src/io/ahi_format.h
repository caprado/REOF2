#ifndef AHI_FORMAT_H
#define AHI_FORMAT_H

#include <stdint.h>

/*
 * AHI motion block (ELF 0x1a2740..0x1a2a40): a chunk list {id, count, size} + chunks of {id, count, size,
 * data}. The chunk whose id byte is 0 lists the first node of every group; the other chunks are nodes
 * whose data (+0xc) is {id, parent, child, sibling, scale[4], rotation[4], position[4], part, extra}.
 */
typedef struct SkeletonLayoutDesc {     /* 16 bytes filled by buildGroupLayout (func_001a2a40) */
    uint32_t word0;                     /* the layout's first word (u16 ?, u16 node count) */
    uint32_t headerSize;                /* 0x10 */
    uint8_t* layout;                    /* the layout buffer */
    uint32_t size;                      /* bytes to copy: 0x10 + 0x40 per node */
} SkeletonLayoutDesc;

const uint8_t* ahiFindChunk(const uint8_t* block, uint8_t id);              // func_001a28d0
uint32_t       ahiNodeCount(const uint8_t* block);                          // func_001a2740
uint32_t       ahiGroupCount(const uint8_t* block);                         // func_001a2780
int32_t        ahiGroupStart(const uint8_t* block, uint32_t group);         // func_001a27b0
const uint8_t* ahiNodeChunk(const uint8_t* block, uint32_t index);          // func_001a2930
const uint8_t* ahiNodeData(const uint8_t* block, uint32_t index);           // func_001a29b0
uint32_t       ahiSubtreeSize(const uint8_t* block, int32_t node);          // func_001a2830
uint32_t       ahiGroupNodeCount(const uint8_t* block, uint32_t group);     // func_001a2800
uint32_t       ahiGroupLayoutSize(const uint8_t* block, uint32_t group);    // func_001a29e0
int32_t        buildGroupLayout(SkeletonLayoutDesc* out, uint8_t* layout, const uint8_t* block, uint32_t group);   // func_001a2a40 / func_001da600

#endif
