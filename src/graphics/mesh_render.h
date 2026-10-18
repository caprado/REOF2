#ifndef MESH_RENDER_H
#define MESH_RENDER_H

#include <stdint.h>
#include "mesh_packets.h"
#include "draw_list.h"

int32_t  kickMeshPacket(int32_t handle, int32_t flag);                 // func_0018c030
uint32_t meshPacketStride(const MeshPacket* p);                       // vertex bytes by descriptor
uint32_t meshPacketTexture(const uint8_t* entry, const uint8_t* listRecord, int32_t material);   /* GL name */
void     drawMeshCommand(const DrawCommand* command);                 /* render pass: one command */
void     renderDrawList(void);                                        /* render pass: the published list */

#endif
