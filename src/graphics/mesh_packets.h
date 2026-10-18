#ifndef MESH_PACKETS_H
#define MESH_PACKETS_H

#include <stdint.h>

/*
 * The game builds one VIF/DMA packet per model part (func_00189b70 / 0x189d00) and keeps them in a
 * 0x280-entry table of 0x180-byte records in the large work buffer (gp-0x64c0, count gp-0x64c4).
 * The port keeps the same table and handles (index + 1) but stores the part's vertex and index
 * streams for OpenGL instead of DMA chains.
 */
typedef struct PartDescriptor {         /* func_001a39d0's 0x50-byte block */
    uint32_t  flags;                    /* +0x00 0x21000 rigid, 0x221000 skinned, | 0x100000 several materials */
    uint32_t  stripCount;               /* +0x04 */
    uint8_t*  indexData;                /* +0x08 index stream (PS2: secondary buffer + 0x200000) */
    uint32_t  vifMode;                  /* +0x0c VIF unpack mode: 0x35 rigid with uv, 0x25 rigid, 0x135 skinned */
    uint8_t*  vertexData;               /* +0x10 vertex stream (PS2: secondary buffer + 0x240000) */
    uint32_t  vertexCount;              /* +0x14 */
    uint32_t  vertexBytes;              /* +0x18 */
    uint32_t  indexBytes;               /* +0x1c */
    uint16_t  textureCount;             /* +0x20 */
} PartDescriptor;

typedef struct MeshPacket {
    uint32_t  flags;                    /* +0x00 build flags (0x21fac0 table) */
    uint32_t  descFlags;                /* +0x04 descriptor flags, 0 = free entry */
    uint32_t  vifMode;                  /* +0x08 */
    uint32_t  stripCount;
    uint32_t  vertexCount;
    uint32_t  vertexBytes;
    uint32_t  indexBytes;
    uint16_t  textureCount;
    uint8_t*  vertices;                 /* copy of the vertex stream */
    uint16_t* indices;                  /* copy of the index stream */
} MeshPacket;

#define MESH_PACKET_COUNT 0x280

extern MeshPacket g_meshPackets[MESH_PACKET_COUNT];

int32_t buildMeshPacket(const PartDescriptor* desc, uint32_t flags);   // func_00189b70  handle (index + 1) or 0
int32_t freeMeshPacket(int32_t handle);                                 // func_0018c350  1 when freed

#endif
