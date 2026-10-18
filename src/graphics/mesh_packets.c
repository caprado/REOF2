#include "mesh_packets.h"
#include "../game/game_data.h"
#include <stdlib.h>
#include <string.h>

MeshPacket g_meshPackets[MESH_PACKET_COUNT];

/**
 * @category graphics/render
 * @status complete
 * @original func_00189b70
 * @address 0x00189b70
 * @description Takes the first free packet record, stores the descriptor flags, VIF mode and build
 *              flags and (unless build flag 4) the descriptor with its index and vertex streams in
 *              GS memory, then builds the DMA chain (0x189d00) and counts the packet. Returns the
 *              record index + 1, 0 when the chain could not be built. The port copies the two
 *              streams into the record for the OpenGL renderer.
 * @windows_compatibility medium
 * @author caprado
 */
int32_t buildMeshPacket(const PartDescriptor* desc, uint32_t flags) {
    int32_t index;
    MeshPacket* p;
    for (index = 0; index < MESH_PACKET_COUNT; index++) {
        if (g_meshPackets[index].descFlags == 0) {
            break;
        }
    }
    if (index >= MESH_PACKET_COUNT) {
        return 0;
    }
    p = &g_meshPackets[index];
    memset(p, 0, sizeof(*p));
    p->descFlags = desc->flags;
    p->vifMode = desc->vifMode;
    p->flags = flags;
    p->stripCount = desc->stripCount;
    p->vertexCount = desc->vertexCount;
    p->vertexBytes = desc->vertexBytes;
    p->indexBytes = desc->indexBytes;
    p->textureCount = desc->textureCount;
    p->vertices = (uint8_t*)malloc(desc->vertexBytes ? desc->vertexBytes : 1);
    p->indices = (uint16_t*)malloc(desc->indexBytes ? desc->indexBytes : 1);
    if (p->vertices == NULL || p->indices == NULL) {
        free(p->vertices);
        free(p->indices);
        memset(p, 0, sizeof(*p));
        return 0;
    }
    memcpy(p->vertices, desc->vertexData, desc->vertexBytes);
    memcpy(p->indices, desc->indexData, desc->indexBytes);
    g_game.word24ac2c++;                                           /* gp-0x64c4 packets in use */
    return index + 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018c350
 * @address 0x0018c350
 * @description Frees packet <handle> (1..0x280): its GS memory and DMA chain, then the record;
 *              the packet count drops. 1 when something was freed, 0 for an empty or bad handle.
 * @windows_compatibility high
 * @author caprado
 */
int32_t freeMeshPacket(int32_t handle) {
    MeshPacket* p;
    if (handle == 0 || (uint32_t)handle >= MESH_PACKET_COUNT + 1) {
        return 0;
    }
    p = &g_meshPackets[handle - 1];
    if (p->descFlags == 0) {
        return 0;
    }
    free(p->vertices);
    free(p->indices);
    memset(p, 0, sizeof(*p));
    g_game.word24ac2c--;
    return 1;
}
