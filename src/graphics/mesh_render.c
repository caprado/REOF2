#include "mesh_render.h"
#include "render_state_manager.h"
#include "texture_slot_table.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include <string.h>
#include <stdlib.h>
#include <windows.h>
#include <GL/gl.h>

#define PS2_OBJECT_RECORDS 0x004c4290u

uint32_t meshPacketStride(const MeshPacket* p) {
    if (p->descFlags & 0x200000) {
        return 0x2c;
    }
    return (p->vifMode & 0x10) ? 0x24 : 0x1c;
}

uint32_t meshPacketTexture(const uint8_t* entry, const uint8_t* listRecord, int32_t material) {
    int32_t count = *(const int32_t*)&listRecord[4];
    uint32_t object;
    uint16_t recIndex;
    const TextureSlotEntry* slot;
    if (material < 0 || material >= count) {
        return 0;
    }
    object = *(const uint32_t*)&listRecord[8 + material * 4];
    recIndex = *(const uint16_t*)&entry[8 + object * 2];
    slot = textureSlotFromAddress(*(const uint32_t*)&g_pools.objects4c4290[recIndex][0x44]);
    return (slot != NULL) ? (uint32_t)slot->handle : 0;
}

/* Texture of render state 0x3a + material: the PS2 stores the object record address there. */
static uint32_t stateTexture(int32_t material) {
    uint32_t address;
    const TextureSlotEntry* slot;
    if (material < 0 || material >= DRAW_LIST_TEXTURES) {
        return 0;
    }
    address = getRenderStateValue((uint8_t)(0x3a + material));
    if (address < PS2_OBJECT_RECORDS || address >= PS2_OBJECT_RECORDS + sizeof(g_pools.objects4c4290)) {
        return 0;
    }
    slot = textureSlotFromAddress(*(const uint32_t*)&g_pools.objects4c4290[(address - PS2_OBJECT_RECORDS) / 0x4c][0x44]);
    return (slot != NULL) ? (uint32_t)slot->handle : 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0018c030
 * @address 0x0018c030
 * @description Kicks a mesh packet. The PS2 refreshes the packet's chain when its frame stamp is
 *              stale (func_00189db0 / func_00189d00), uploads skin matrices (+0x38, func_0019d450),
 *              binds the textures of states 0x3a.. and sends the DMA chain (func_0018ce40) with the
 *              matrix states 0x19 / 0x1a. The port records a draw command with those states, the
 *              camera matrices and the resolved textures; the render pass draws it. Returns 1.
 * @windows_compatibility medium
 * @author caprado
 */
int32_t kickMeshPacket(int32_t handle, int32_t flag) {
    DrawCommand* command;
    const float* model = (const float*)getRenderStatePointer(0x1a);
    const float* base = (const float*)getRenderStatePointer(0x19);
    int32_t i;
    (void)flag;
    if (handle <= 0 || handle > MESH_PACKET_COUNT || g_meshPackets[handle - 1].descFlags == 0) {
        return 0;
    }
    command = drawListAppend();
    if (command == NULL) {
        return 0;
    }
    command->packet = handle;
    if (model != NULL) {
        memcpy(command->model, model, sizeof(command->model));
    } else {
        memset(command->model, 0, sizeof(command->model));
        command->model[0] = command->model[5] = command->model[10] = command->model[15] = 1.0f;
    }
    if (base != NULL) {
        memcpy(command->base, base, sizeof(command->base));
    } else {
        memset(command->base, 0, sizeof(command->base));
        command->base[0] = command->base[5] = command->base[10] = command->base[15] = 1.0f;
    }
    memcpy(command->view, g_game.cam.viewMatrix, sizeof(command->view));
    memcpy(command->projection, g_game.projectionMatrix, sizeof(command->projection));
    for (i = 0; i < DRAW_LIST_TEXTURES; i++) {
        command->textures[i] = stateTexture(i);
    }
    command->state5e = getRenderStateValue(0x5e);
    command->stateD = getRenderStateValue(0xd);
    command->state5f = getRenderStateValue(0x5f);
    command->state60 = getRenderStateValue(0x60);
    command->state63 = getRenderStateValue(0x63);
    command->state67 = getRenderStateValue(0x67);
    return 1;
}

void drawMeshCommand(const DrawCommand* command) {
    const MeshPacket* p = &g_meshPackets[command->packet - 1];
    uint32_t stride = meshPacketStride(p);
    const uint16_t* idx = p->indices;
    const uint16_t* end = (const uint16_t*)((const uint8_t*)p->indices + p->indexBytes);
    int32_t hasUv = (stride != 0x1c);
    uint32_t strip;
    if (p->descFlags == 0 || p->vertices == NULL || p->indices == NULL) {
        return;
    }
    glMatrixMode(GL_PROJECTION);
    glLoadMatrixf(command->projection);
    glMatrixMode(GL_MODELVIEW);
    glLoadMatrixf(command->view);
    glMultMatrixf(command->base);
    glMultMatrixf(command->model);
    for (strip = 0; strip < p->stripCount && idx < end; strip++) {
        uint32_t count = *idx & 0x3fff;
        int32_t material = 0;
        uint32_t texture;
        uint32_t k;
        idx++;
        if (p->descFlags & 0x100000) {
            material = *idx++;
        }
        if (p->descFlags & 0x200000) {
            idx++;
        }
        texture = (material >= 0 && material < DRAW_LIST_TEXTURES) ? command->textures[material] : 0;
        if (texture != 0 && hasUv && getenv("REOF2_NO_TEXTURE") == NULL) {   /* harness switch */
            glEnable(GL_TEXTURE_2D);
            glBindTexture(GL_TEXTURE_2D, texture);
        } else {
            glDisable(GL_TEXTURE_2D);
        }
        glBegin(GL_TRIANGLE_STRIP);
        for (k = 0; k < count && idx < end; k++) {
            uint32_t vi = *idx++;
            const uint8_t* v;
            uint32_t color;
            int32_t r, g, b, a;
            if (vi >= p->vertexCount) {
                continue;
            }
            v = p->vertices + vi * stride;
            color = *(const uint32_t*)(v + 0x18);
            r = ((color >> 16) & 0xff) * 2;
            g = ((color >> 8) & 0xff) * 2;
            b = (color & 0xff) * 2;
            a = ((color >> 24) & 0xff) * 2;
            glColor4ub((GLubyte)(r > 255 ? 255 : r), (GLubyte)(g > 255 ? 255 : g), (GLubyte)(b > 255 ? 255 : b), (GLubyte)(a > 255 ? 255 : a));
            if (hasUv) {
                glTexCoord2f(*(const float*)(v + 0x1c), *(const float*)(v + 0x20));
            }
            glVertex3f(*(const float*)v, *(const float*)(v + 4), *(const float*)(v + 8));
        }
        glEnd();
    }
}

void renderDrawList(void) {
    const DrawList* list = drawListCurrent();
    int32_t i;
    if (list == NULL || list->count == 0) {
        return;
    }
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glClear(GL_DEPTH_BUFFER_BIT);
    /* GS alpha blending of the room layers: provisional standard alpha blend (state 0x5f mode 5 / 0x60 = 0) until the
     * per-descriptor GIF tag builders (0x216340 table) are ported. */
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glDisable(GL_CULL_FACE);
    glColor3ub(255, 255, 255);
    for (i = 0; i < list->count; i++) {
        drawMeshCommand(&list->commands[i]);
    }
    glDisable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, 0);
    glDisable(GL_BLEND);
    glDisable(GL_DEPTH_TEST);
    glColor4ub(255, 255, 255, 255);
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
}
