#include "room_debug_render.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../graphics/mesh_packets.h"
#include "../../graphics/texture_slot_table.h"
#include "../../graphics/model_registry.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <GL/gl.h>


/* AHI node block copies per model entry (header word 2 = block size; nodes are {id, parent, child,
 * sibling, scale[4], rotation[4], position[4], part index, ...} chunks of 0x10c bytes). */
typedef struct MotionCopy {
    const uint8_t* entry;
    uint8_t* data;
    uint32_t size;
} MotionCopy;
static MotionCopy s_motions[16];

void rememberModelMotion(const uint8_t* entry, const uint8_t* motion) {
    uint32_t size = ((const uint32_t*)motion)[2];
    int32_t i, slot = -1;
    for (i = 0; i < 16; i++) {
        if (s_motions[i].entry == entry) { slot = i; break; }
        if (slot < 0 && s_motions[i].entry == NULL) slot = i;
    }
    if (slot < 0 || size == 0 || size > 0x100000) {
        return;
    }
    free(s_motions[slot].data);
    s_motions[slot].data = (uint8_t*)malloc(size);
    if (s_motions[slot].data == NULL) {
        s_motions[slot].entry = NULL;
        return;
    }
    memcpy(s_motions[slot].data, motion, size);
    s_motions[slot].size = size;
    s_motions[slot].entry = entry;
    printf("[RoomView] motion block %u bytes for entry %p\n", size, (const void*)entry);
}

typedef struct NodeMatrices {
    const MotionCopy* source;
    float world[128][16];
    int32_t partNode[128];      /* part index -> node index, -1 = none */
    int32_t count;
} NodeMatrices;

static void matMul(float* out, const float* a, const float* b) {   /* column-major out = a * b */
    float r[16];
    int32_t i, j, k;
    for (i = 0; i < 4; i++) for (j = 0; j < 4; j++) {
        float v = 0;
        for (k = 0; k < 4; k++) v += a[k * 4 + j] * b[i * 4 + k];
        r[i * 4 + j] = v;
    }
    memcpy(out, r, sizeof(r));
}

static void localMatrix(float* m, const float* scale, const float* rot, const float* pos) {
    float cx = cosf(rot[0]), sx = sinf(rot[0]), cy = cosf(rot[1]), sy = sinf(rot[1]), cz = cosf(rot[2]), sz = sinf(rot[2]);
    float rx[16] = { 1,0,0,0, 0,cx,sx,0, 0,-sx,cx,0, 0,0,0,1 };
    float ry[16] = { cy,0,-sy,0, 0,1,0,0, sy,0,cy,0, 0,0,0,1 };
    float rz[16] = { cz,sz,0,0, -sz,cz,0,0, 0,0,1,0, 0,0,0,1 };
    float sc[16] = { scale[0],0,0,0, 0,scale[1],0,0, 0,0,scale[2],0, 0,0,0,1 };
    float t[16] = { 1,0,0,0, 0,1,0,0, 0,0,1,0, pos[0],pos[1],pos[2],1 };
    float r[16];
    matMul(r, ry, rx);          /* R = Ry * Rx * Rz (Euler order to be confirmed against the matrix library) */
    matMul(r, r, rz);
    matMul(r, r, sc);
    matMul(m, t, r);
}

static void buildNodeMatrices(const MotionCopy* mc, NodeMatrices* nm) {
    const uint8_t* p = mc->data + 12;                              /* the root chunk {0xc0000000, count, size} */
    const uint8_t* end = mc->data + mc->size;
    int32_t i;
    memset(nm, 0, sizeof(*nm));
    nm->source = mc;
    for (i = 0; i < 128; i++) nm->partNode[i] = -1;
    while (p + 12 <= end && nm->count < 128) {
        uint32_t id = ((const uint32_t*)p)[0], size = ((const uint32_t*)p)[2];
        if (size < 12) break;
        if ((id & 0x40000000) && size >= 12 + 0x44) {
            const int32_t* w = (const int32_t*)(p + 12);
            const float* fl = (const float*)(p + 12 + 16);
            int32_t parent = w[1], part = w[16];
            float local[16];
            int32_t n = nm->count++;
            localMatrix(local, fl, fl + 4, fl + 8);
            if (parent >= 0 && parent < n) {
                matMul(nm->world[n], nm->world[parent], local);
            } else {
                memcpy(nm->world[n], local, sizeof(local));
            }
            if (part >= 0 && part < 128) nm->partNode[part] = n;
        }
        p += size;
    }
}

static const MotionCopy* motionOf(const uint8_t* entry) {
    int32_t i;
    for (i = 0; i < 16; i++) if (s_motions[i].entry == entry) return &s_motions[i];
    return NULL;
}

static int32_t s_enabled = -1;
static int32_t s_shotDone = 0;

typedef struct Bounds {
    float min[3];
    float max[3];
    int32_t any;
} Bounds;

static uint32_t vertexStride(const MeshPacket* p) {
    if (p->descFlags & 0x200000) {
        return 0x2c;
    }
    return (p->vifMode & 0x10) ? 0x24 : 0x1c;
}

static void extendBounds(Bounds* b, const MeshPacket* p, const float* offset) {
    uint32_t stride = vertexStride(p);
    uint32_t i, k;
    for (i = 0; i < p->vertexCount; i++) {
        const float* v = (const float*)(p->vertices + i * stride);
        for (k = 0; k < 3; k++) {
            float x = v[k] + offset[k];
            if (!b->any || x < b->min[k]) b->min[k] = x;
            if (!b->any || x > b->max[k]) b->max[k] = x;
        }
        b->any = 1;
    }
}

/* Texture of the part's n-th texture descriptor (object record +0x44 = slot entry address). */
static GLuint partTexture(const uint8_t* entry, const uint8_t* listRecord, int32_t n) {
    int32_t count = *(const int32_t*)&listRecord[4];
    uint32_t object;
    uint16_t recIndex;
    uint32_t slotAddress;
    const TextureSlotEntry* slot;
    if (n < 0 || n >= count) {
        return 0;
    }
    object = *(const uint32_t*)&listRecord[8 + n * 4];
    recIndex = *(const uint16_t*)&entry[8 + object * 2];
    slotAddress = *(const uint32_t*)&g_pools.objects4c4290[recIndex][0x44];
    slot = textureSlotFromAddress(slotAddress);
    return (slot != NULL) ? (GLuint)slot->handle : 0;
}

static void drawPacket(const uint8_t* entry, const uint8_t* listRecord, const MeshPacket* p, const float* offset) {
    uint32_t stride = vertexStride(p);
    const uint16_t* idx = p->indices;
    const uint16_t* end = (const uint16_t*)((const uint8_t*)p->indices + p->indexBytes);
    int32_t hasUv = (stride != 0x1c);
    uint32_t strip;
    for (strip = 0; strip < p->stripCount && idx < end; strip++) {
        uint32_t count = *idx & 0x3fff;
        int32_t material = 0;
        GLuint texture;
        uint32_t k;
        idx++;
        if (p->descFlags & 0x100000) {
            material = *idx++;
        }
        if (p->descFlags & 0x200000) {
            idx++;                                                 /* group kind */
        }
        texture = partTexture(entry, listRecord, material);
        if (texture != 0 && hasUv) {
            glEnable(GL_TEXTURE_2D);
            glBindTexture(GL_TEXTURE_2D, texture);
        } else {
            glDisable(GL_TEXTURE_2D);
        }
        glBegin(GL_TRIANGLE_STRIP);
        for (k = 0; k < count && idx < end; k++) {
            uint32_t vi = *idx++;
            const uint8_t* v;
            if (vi >= p->vertexCount) {
                continue;
            }
            v = p->vertices + vi * stride;
            uint32_t color = *(const uint32_t*)(v + 0x18);
            int32_t r = ((color >> 16) & 0xff) * 2, g = ((color >> 8) & 0xff) * 2, b = (color & 0xff) * 2;
            glColor3ub((GLubyte)(r > 255 ? 255 : r), (GLubyte)(g > 255 ? 255 : g), (GLubyte)(b > 255 ? 255 : b));
            if (hasUv) {
                glTexCoord2f(*(const float*)(v + 0x1c), *(const float*)(v + 0x20));
            }
            glVertex3f(*(const float*)v + offset[0], *(const float*)(v + 4) + offset[1], *(const float*)(v + 8) + offset[2]);
        }
        glEnd();
    }
}

typedef void (*PacketVisitor)(const uint8_t* entry, const uint8_t* listRecord, const MeshPacket* p, const float* offset, int32_t part, void* ctx);

static void visitEntry(uint8_t* entry, const float* offset, PacketVisitor visit, void* ctx) {
    uint8_t* list = objectHeapPointer(*(uint32_t*)&entry[0x808]);
    int32_t parts = *(uint16_t*)&entry[0x812];
    int32_t i;
    if (list == NULL) {
        return;
    }
    for (i = 0; i < parts; i++) {
        uint8_t* rec = list + i * 0x98;
        int32_t handle = *(int32_t*)rec;
        if (handle <= 0 || handle > MESH_PACKET_COUNT) {
            continue;
        }
        visit(entry, rec, &g_meshPackets[handle - 1], offset, i, ctx);
    }
}

static void boundsVisitor(const uint8_t* entry, const uint8_t* rec, const MeshPacket* p, const float* offset, int32_t part, void* ctx) {
    (void)part;
    Bounds local;
    (void)entry; (void)rec;
    memset(&local, 0, sizeof(local));
    extendBounds(&local, p, offset);
    if (getenv("REOF2_ROOM_VIEW_LOG") != NULL && !s_shotDone) {
        printf("[RoomView] packet handle %d flags %x mode %x verts %u stride %u bounds (%.0f %.0f %.0f)-(%.0f %.0f %.0f) offset (%.0f %.0f %.0f)\n",
               (int32_t)(p - g_meshPackets) + 1, p->descFlags, p->vifMode, p->vertexCount, vertexStride(p), local.min[0], local.min[1], local.min[2], local.max[0], local.max[1], local.max[2], offset[0], offset[1], offset[2]);
    }
    extendBounds((Bounds*)ctx, p, offset);
}

static void drawVisitor(const uint8_t* entry, const uint8_t* rec, const MeshPacket* p, const float* offset, int32_t part, void* ctx) {
    const MotionCopy* mc = motionOf(entry);
    NodeMatrices* nm = (NodeMatrices*)ctx;
    int32_t node = -1;
    if (mc != NULL && !(p->descFlags & 0x200000)) {
        if (nm->source != mc) {
            buildNodeMatrices(mc, nm);
        }
        node = (part < 128) ? nm->partNode[part] : -1;
    }
    if (getenv("REOF2_ROOM_VIEW_LOG") != NULL && !s_shotDone) {
        printf("[RoomView] entry %p part %d motion %p node %d pos (%.0f %.0f %.0f)\n", (const void*)entry, part, (const void*)mc, node, node >= 0 ? nm->world[node][12] : 0.0f, node >= 0 ? nm->world[node][13] : 0.0f, node >= 0 ? nm->world[node][14] : 0.0f);
    }
    glPushMatrix();
    if (node >= 0) {
        glMultMatrixf(nm->world[node]);
    }
    drawPacket(entry, rec, p, offset);
    glPopMatrix();
}

static void visitScene(PacketVisitor visit, void* ctx) {
    static const float zero[3] = { 0, 0, 0 };
    int32_t i;
    visitEntry(&g_pools.region4747e0[0x60], zero, visit, ctx);      /* room 0x474840 */
    visitEntry(&g_pools.region38ae40[0x5024], zero, visit, ctx);    /* room extras 0x38fe64 */
    for (i = 0; i < g_game.playerCount && i < 8; i++) {
        uint8_t* player = g_pools.players[i];
        if (player[0] != 0) {
            visitEntry(&g_pools.region484530[i * 0x1468], (const float*)&player[0x38], visit, ctx);
        }
    }
}

static void lookAt(float ex, float ey, float ez, float cx, float cy, float cz) {
    float f[3] = { cx - ex, cy - ey, cz - ez };
    float up[3] = { 0, 1, 0 };
    float s[3], u[3], m[16];
    float len = sqrtf(f[0] * f[0] + f[1] * f[1] + f[2] * f[2]);
    int32_t k;
    for (k = 0; k < 3; k++) f[k] /= len;
    s[0] = f[1] * up[2] - f[2] * up[1]; s[1] = f[2] * up[0] - f[0] * up[2]; s[2] = f[0] * up[1] - f[1] * up[0];
    len = sqrtf(s[0] * s[0] + s[1] * s[1] + s[2] * s[2]);
    for (k = 0; k < 3; k++) s[k] /= len;
    u[0] = s[1] * f[2] - s[2] * f[1]; u[1] = s[2] * f[0] - s[0] * f[2]; u[2] = s[0] * f[1] - s[1] * f[0];
    memset(m, 0, sizeof(m));
    m[0] = s[0]; m[4] = s[1]; m[8] = s[2];
    m[1] = u[0]; m[5] = u[1]; m[9] = u[2];
    m[2] = -f[0]; m[6] = -f[1]; m[10] = -f[2];
    m[15] = 1.0f;
    glMultMatrixf(m);
    glTranslatef(-ex, -ey, -ez);
}

static void saveScreenshot(const char* path) {
    GLint vp[4];
    uint8_t* pixels;
    uint8_t header[54];
    FILE* f;
    int32_t w, h, y;
    glGetIntegerv(GL_VIEWPORT, vp);
    w = vp[2]; h = vp[3];
    pixels = (uint8_t*)malloc((size_t)w * h * 4);
    if (pixels == NULL) return;
    glReadPixels(0, 0, w, h, GL_BGRA_EXT, GL_UNSIGNED_BYTE, pixels);
    f = fopen(path, "wb");
    if (f != NULL) {
        memset(header, 0, sizeof(header));
        header[0] = 'B'; header[1] = 'M';
        *(uint32_t*)&header[2] = 54 + (uint32_t)w * h * 4;
        *(uint32_t*)&header[10] = 54;
        *(uint32_t*)&header[14] = 40;
        *(int32_t*)&header[18] = w;
        *(int32_t*)&header[22] = h;                                /* bottom-up, as glReadPixels gives it */
        *(uint16_t*)&header[26] = 1;
        *(uint16_t*)&header[28] = 32;
        *(uint32_t*)&header[34] = (uint32_t)w * h * 4;
        fwrite(header, 1, 54, f);
        for (y = 0; y < h; y++) {
            fwrite(pixels + (size_t)y * w * 4, 1, (size_t)w * 4, f);
        }
        fclose(f);
        printf("[RoomView] screenshot %s (%dx%d)\n", path, w, h);
    }
    free(pixels);
}

void renderRoomDebugView(void) {
    Bounds b;
    float center[3], extent, dist;
    float angle;
    GLint vp[4];
    float aspect;
    const char* shot;

    if (s_enabled < 0) {
        s_enabled = (getenv("REOF2_ROOM_VIEW") != NULL) ? 1 : 0;
    }
    if (!s_enabled || g_game.gm.mode < 1) {
        return;
    }
    memset(&b, 0, sizeof(b));
    visitScene(boundsVisitor, &b);
    if (!b.any) {
        return;
    }
    if (g_game.playerCount > 0 && g_pools.players[0][0] != 0) {   /* frame on player 0: props sit at their local origins */
        center[0] = *(const float*)&g_pools.players[0][0x38];
        center[1] = *(const float*)&g_pools.players[0][0x3c];
        center[2] = *(const float*)&g_pools.players[0][0x40];
        extent = 1500.0f;
    } else {
    center[0] = (b.min[0] + b.max[0]) * 0.5f;
    center[1] = (b.min[1] + b.max[1]) * 0.5f;
    center[2] = (b.min[2] + b.max[2]) * 0.5f;
    extent = b.max[0] - b.min[0];
    if (b.max[1] - b.min[1] > extent) extent = b.max[1] - b.min[1];
    if (b.max[2] - b.min[2] > extent) extent = b.max[2] - b.min[2];
    }
    dist = extent * 1.1f;
    angle = (float)g_game.counter1 * 0.01f;

    glGetIntegerv(GL_VIEWPORT, vp);
    aspect = (vp[3] > 0) ? (float)vp[2] / (float)vp[3] : 4.0f / 3.0f;
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    if (g_pools.cameraTable3b31d0.current != 0xff && getenv("REOF2_ORBIT_VIEW") == NULL) {
        /* the game's fixed camera: projection of func_0018f4c0 slot 0x20 and the view matrix 0x3134f0 */
        glLoadMatrixf(g_game.projectionMatrix);
        glMatrixMode(GL_MODELVIEW);
        glPushMatrix();
        glLoadMatrixf(g_game.cam.viewMatrix);
    } else {
    glLoadIdentity();
    {
        float n = extent * 0.01f, fz = extent * 6.0f, t = n * 0.5f;
        glFrustum(-t * aspect, t * aspect, -t, t, n, fz);
    }
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();
    lookAt(center[0] + cosf(angle) * dist, center[1] + extent * 0.6f, center[2] + sinf(angle) * dist, center[0], center[1], center[2]);
    }
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glClear(GL_DEPTH_BUFFER_BIT);
    glDisable(GL_BLEND);
    glDisable(GL_CULL_FACE);
    glColor3ub(255, 255, 255);
    {
        static NodeMatrices s_nm;
        s_nm.source = NULL;
        visitScene(drawVisitor, &s_nm);
    }
    glDisable(GL_TEXTURE_2D);
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

    shot = getenv("REOF2_SCREENSHOT");
    if (shot != NULL && !s_shotDone) {
        const char* frameText = getenv("REOF2_SCREENSHOT_FRAME");
        int32_t frame = frameText ? atoi(frameText) : 0;
        if ((int32_t)g_game.counter1 >= frame) {
            glFinish();
            saveScreenshot(shot);
            s_shotDone = 1;
        }
    }
}
