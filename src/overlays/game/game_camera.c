#include "game_camera.h"
#include "game_lighting.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../utility/vector_math.h"
#include "../../utility/matrix_math.h"
#include "../submain/submain_vector.h"
#include "../submain/submain_camera.h"
#include <string.h>

#define BLEND_SCALE 100000.0f        /* (float)0x186a0 */

/* game.bin 0x718d90 (zone frame 0) and 0x718da0 (zone frame 1): four corner selectors per frame
 * variant, one byte column each. */
static const uint8_t s_zoneCornerTable[2][4][4] = {
    { { 0, 7, 1, 6 }, { 0, 5, 3, 6 }, { 1, 6, 0, 7 }, { 3, 6, 0, 5 } },
    { { 0, 5, 3, 6 }, { 1, 6, 0, 7 }, { 3, 6, 0, 5 }, { 0, 7, 1, 6 } },
};

/**
 * @category game/state
 * @status complete
 * @original func_00596530
 * @address 0x00596530
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Builds zone frame `which` (0 or 1) of a camera record from four of its integer corner
 *              points, picked by (flags & 3) or ((flags >> 16) & 3) through the 0x718d90 / 0x718da0
 *              selector tables. Corners A and D are stored as floats (y = 0); the two unit vectors
 *              are C minus its foot on the line A-D and A minus its foot on the line C-D.
 * @windows_compatibility high
 * @author caprado
 */
static void setupCameraZoneFrame(CameraRecord* rec, int32_t which) {
    const uint8_t (*table)[4] = s_zoneCornerTable[which != 0];
    uint32_t sel = (which == 0) ? (rec->flags & 3) : ((rec->flags >> 16) & 3);
    const uint8_t* base = (const uint8_t*)rec;
    const int32_t* pa = (const int32_t*)(base + 0x28 + table[sel][0] * 12);    /* points[t0] */
    const int32_t* pb = (const int32_t*)(base + table[sel][1] * 12 - 8);       /* points[t1 - 4] */
    const int32_t* pc = (const int32_t*)(base + 0x28 + table[sel][2] * 12);    /* points[t2] */
    const int32_t* pd = (const int32_t*)(base + table[sel][3] * 12 - 8);       /* points[t3 - 4] */
    float a[3], b[3], c[3], d[3], foot[3];
    a[0] = (float)pa[0]; a[1] = 0; a[2] = (float)pa[2];
    b[0] = (float)pb[0]; b[1] = 0; b[2] = (float)pb[2];
    c[0] = (float)pc[0]; c[1] = 0; c[2] = (float)pc[2];
    d[0] = (float)pd[0]; d[1] = 0; d[2] = (float)pd[2];

    memcpy(rec->frame[which][0], a, sizeof(a));                        // +0xf4 + which * 24
    memcpy(rec->frame[which][1], d, sizeof(d));                        // +0x100 + which * 24
    closestPointOnLine(a, b, c, foot);
    subtractVectors(rec->normals[which][0], c, foot);                  // +0x124 + which * 24
    normalizeVector(rec->normals[which][0]);
    closestPointOnLine(c, d, a, foot);
    subtractVectors(rec->normals[which][1], a, foot);                  // +0x130 + which * 24
    normalizeVector(rec->normals[which][1]);
}

/**
 * @category game/state
 * @status complete
 * @original func_00594610
 * @address 0x00594610
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description RDT section 0 handler: clears the fixed-camera table 0x3b31d0 (header + 32 records of
 *              0x198 bytes), fills the header (flag 1, count from the section, current / previous
 *              0xff, player 0x4912bd, 80.0) and copies every camera block of type 1..9 into its
 *              record: ints, floats, the eight corner points, the four edge pairs, the two edge
 *              lengths and both zone frames. A final pass links chains of type-8 records: a record
 *              whose byte 0x165 is 0xff heads the chain, each follower (byte 0x166 link, byte 0x165
 *              pointing back) gets the head pointer and its byte 0x164 as a float.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomCameras(uint8_t* section, uint32_t size) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    uint16_t count = *(uint16_t*)(section + 4);
    const uint32_t* offsets = (const uint32_t*)(section + 8);
    uint32_t i;
    (void)size;

    memset(t, 0, sizeof(*t));
    t->flag = 1;
    t->player = g_game.gm.localPlayer;                                 // 0x4912bd
    t->float28 = 80.0f;
    t->state = 0;
    t->count = (uint8_t)count;
    t->current = 0xff;
    t->previous = 0xff;
    t->counter = 0;
    t->currentRecord = NULL;
    t->blend10 = 0;
    t->blend8 = 0;
    t->blend14 = 0;
    t->blendC = 0;
    t->timer = 0;
    t->mode = 0;

    for (i = 0; i < count; i++) {
        const uint8_t* src = section + offsets[i];
        uint32_t type = *(const uint32_t*)src;
        CameraRecord* rec;
        float p[2][3];
        int32_t k, j;
        if (type >= 10 || type == 0) {                                 // jump table 0x751ad0: type 0 skips
            continue;
        }
        rec = &t->records[i & 0xffff];
        rec->active = 0;
        rec->type = (uint8_t)type;
        rec->word4 = *(const int32_t*)(src + 0xc);
        rec->word8 = *(const int32_t*)(src + 0x10);
        rec->wordC = *(const int32_t*)(src + 0x14);
        rec->word10 = *(const int32_t*)(src + 0x18);
        rec->float14 = *(const float*)(src + 0x1c);
        rec->float18 = *(const float*)(src + 0x20);
        rec->flags = *(const uint32_t*)(src + 8);
        rec->byte3 = (uint8_t)*(const int32_t*)(src + 0xf4);
        memcpy(rec->mask154, src + 0xe4, 0x10);
        rec->byte167 = (uint8_t)*(const int32_t*)(src + 0x12c);
        memcpy(rec->bytes188, src + 0x11c, 8);
        rec->word190 = *(const int32_t*)(src + 0x124);
        rec->word194 = *(const int32_t*)(src + 0x128);
        for (k = 0; k < 8; k++) {
            for (j = 0; j < 3; j++) {
                rec->points[k][j] = *(const int32_t*)(src + 0x24 + k * 12 + j * 4);
            }
        }
        for (k = 0; k < 4; k++) {
            for (j = 0; j < 3; j++) {
                rec->edges[k][j] = *(const int32_t*)(src + 0x84 + k * 24 + j * 4);
                rec->edges[k][3 + j] = *(const int32_t*)(src + 0x90 + k * 24 + j * 4);
            }
        }
        rec->pos1c[0] = (float)*(const int32_t*)(src + 0x9c);
        rec->pos1c[1] = (float)*(const int32_t*)(src + 0xa0);
        rec->pos1c[2] = (float)*(const int32_t*)(src + 0xa4);
        for (k = 0; k < 2; k++) {
            p[k][0] = (float)*(const int32_t*)(src + 0x84 + k * 12);
            p[k][1] = (float)*(const int32_t*)(src + 0x88 + k * 12);
            p[k][2] = (float)*(const int32_t*)(src + 0x8c + k * 12);
        }
        rec->length0 = vectorDistance(p[0], p[1]);
        setupCameraZoneFrame(rec, 0);
        for (k = 0; k < 2; k++) {
            p[k][0] = (float)*(const int32_t*)(src + 0xcc + k * 12);
            p[k][1] = (float)*(const int32_t*)(src + 0xd0 + k * 12);
            p[k][2] = (float)*(const int32_t*)(src + 0xd4 + k * 12);
        }
        rec->length1 = vectorDistance(p[0], p[1]);
        setupCameraZoneFrame(rec, 1);
        rec->byte164 = (uint8_t)*(const int32_t*)(src + 0xf8);
        rec->byte165 = (uint8_t)*(const int32_t*)(src + 0xfc);
        rec->byte166 = (uint8_t)*(const int32_t*)(src + 0x100);
        for (k = 0; k < 3; k++) {
            rec->float168[k] = *(const float*)(src + 0x104 + k * 4);
            rec->float174[k] = *(const float*)(src + 0x110 + k * 4);
        }
    }

    for (i = 0; (int32_t)i < t->count; i++) {                          // 0x594a3c chain pass
        CameraRecord* head = &t->records[i];
        CameraRecord* prev;
        uint8_t prevIndex = (uint8_t)i;
        uint8_t link;
        if (head->type != 8 || head->byte165 != 0xff) {
            continue;
        }
        head->float180 = 0;
        head->head184 = head;
        prev = head;
        link = prev->byte166;
        while (link != 0xff) {
            CameraRecord* next = &t->records[link];
            if (next->type != 8 || next->byte165 != prevIndex) {
                break;
            }
            prevIndex = t->records[next->byte165].byte166;
            next->head184 = head;
            next->float180 = (float)next->byte164;
            prev = next;
            link = prev->byte166;
        }
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_00594b60
 * @address 0x00594b60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Follows a camera record's byte 0x166 link `steps` (low byte) times through the table.
 * @windows_compatibility high
 * @author caprado
 */
CameraRecord* followCameraChain(CameraRecord* rec, uint32_t steps) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    uint32_t i;
    steps &= 0xff;
    for (i = 0; i < steps; i++) {
        rec = &t->records[rec->byte166];
    }
    return rec;
}

/**
 * @category game/state
 * @status complete
 * @original func_00595d30
 * @address 0x00595d30
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description out = (b * first + a * second) / (a + b) for the two integer points of edge pair
 *              `edge` of a camera record.
 * @windows_compatibility high
 * @author caprado
 */
void interpolateEdgePoint(float a, float b, uint32_t edge, float* out, const CameraRecord* rec) {
    const int32_t* e = rec->edges[edge & 0xff];
    float sum = a + b;
    out[0] = (b * (float)e[0] + a * (float)e[3]) / sum;
    out[1] = (b * (float)e[1] + a * (float)e[4]) / sum;
    out[2] = (b * (float)e[2] + a * (float)e[5]) / sum;
}

/**
 * @category game/state
 * @status complete
 * @original func_005969c0
 * @address 0x005969c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Position of the local player (0x47bd30 + 0x3b31f4 * 0x1100, x / z) across zone frame
 *              `which`: d0 = (p - A) . n0, d1 = (p - D) . n1, result d0 / (d0 + d1).
 * @windows_compatibility high
 * @author caprado
 */
float cameraZoneBlend(const CameraRecord* rec, int32_t which) {
    const uint8_t* player = g_pools.players[g_pools.cameraTable3b31d0.player];
    float px = *(const float*)(player + 0x38);
    float pz = *(const float*)(player + 0x40);
    const float* a = rec->frame[which][0];
    const float* d = rec->frame[which][1];
    const float* n0 = rec->normals[which][0];
    const float* n1 = rec->normals[which][1];
    float dax = px - a[0], daz = pz - a[2];
    float d0 = dax * n0[0] + daz * n0[2];
    float ddx = px - d[0], ddz = pz - d[2];
    float d1 = ddx * n1[0] + ddz * n1[2];
    return d0 / (d0 + d1);
}

/**
 * @category game/state
 * @status complete
 * @original func_00595dc0
 * @address 0x00595dc0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unit normal of the face (p0, p1, p2) = normalise((p2 - p1) x (p0 - p1)); returns 1
 *              when its length is not zero.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t faceNormal(const float* p0, const float* p1, const float* p2, float* normal) {
    float v1[3], v2[3];
    subtractVectors(v1, p0, p1);
    subtractVectors(v2, p2, p1);
    crossProduct(normal, v2, v1);
    normalizeVector(normal);
    return (vectorLength(normal) != 0.0f) ? 1 : 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_00595e50
 * @address 0x00595e50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when (point - origin) . normal is greater than zero (the point lies outside the face).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t isOutsideFace(const float* point, const float* origin, const float* normal) {
    float d[3];
    subtractVectors(d, point, origin);
    return (dotProduct(d, normal) <= 0.0f) ? 0 : 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00595eb0
 * @address 0x00595eb0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Tests the local player (position + 10 in y) against the six faces of a camera zone
 *              built from corner points (0,3,1), (0,1,4), (0,4,3), (6,7,5), (6,2,7), (6,5,2); returns
 *              1 when the player is inside, 0 on the first face that fails or is degenerate.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isPlayerInCameraZone(const CameraRecord* rec) {
    static const uint8_t faces[6][3] = { { 0, 3, 1 }, { 0, 1, 4 }, { 0, 4, 3 }, { 6, 7, 5 }, { 6, 2, 7 }, { 6, 5, 2 } };
    const uint8_t* player = g_pools.players[g_pools.cameraTable3b31d0.player];
    float p0[3], p1[3], p2[3], normal[3], pos[3];
    int32_t i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            p0[j] = (float)rec->points[faces[i][0]][j];
            p1[j] = (float)rec->points[faces[i][1]][j];
            p2[j] = (float)rec->points[faces[i][2]][j];
        }
        if (faceNormal(p0, p1, p2, normal) == 0) {
            return 0;
        }
        pos[0] = *(const float*)(player + 0x38);
        pos[1] = *(const float*)(player + 0x3c);
        pos[2] = *(const float*)(player + 0x40);
        pos[1] = pos[1] + 10.0f;
        if (isOutsideFace(pos, p0, normal) != 0) {
            return 0;
        }
    }
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00595410
 * @address 0x00595410
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Type 1 (tracking) camera: resets the camera globals, eye = edge pair 1 start, the
 *              three angles and the fov from the record, target = (0, 0, -reach) rotated by the X / Y
 *              angles and then overwritten with edge pair 2 start.
 * @windows_compatibility high
 * @author caprado
 */
void applyTrackingCamera(CameraRecord* rec) {
    CameraGlobals* cam = &g_game.cam;
    float m[16], v[3];
    resetCameraGlobals();
    cam->eye[0] = (float)rec->edges[1][0];                            // +0xa0
    cam->eye[1] = (float)rec->edges[1][1];
    cam->eye[2] = (float)rec->edges[1][2];
    cam->angleX = rec->word4;
    cam->angleY = rec->word8;
    cam->roll = rec->wordC;
    cam->fov = rec->float14;
    identityMatrix(m);
    angleRotateMatrix((uint16_t)cam->angleX, (uint16_t)cam->angleY, 0, m);
    v[1] = 0;
    v[0] = 0;
    v[2] = -cam->distance584;
    transformVector3(cam->target, v, m);
    cam->target[0] = (float)rec->edges[2][0];                         // +0xb8
    cam->target[1] = (float)rec->edges[2][1];
    cam->target[2] = (float)rec->edges[2][2];
}

/**
 * @category game/state
 * @status complete
 * @original func_00595520
 * @address 0x00595520
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Zone cameras (types 2..7, 9): the zone blends (0x3b31d8 / 0x3b31dc) approach the
 *              player's blend by a sixth per frame once the record is current; eye = edge pair 1
 *              interpolated by the blend (type 3: its start), roll and fov interpolated between the
 *              record's two values; target = edge pair 2 interpolated (types 2, 3; type 4 follows the
 *              player x / z), the player + 100 in y (type 9), edge pair 2 start (type 5) or the
 *              second blend (types 6, 7; type 7 also shifts the eye by the target's offset).
 * @windows_compatibility high
 * @author caprado
 */
void applyZoneCamera(CameraRecord* rec) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    CameraGlobals* cam = &g_game.cam;
    const uint8_t* player = g_pools.players[t->player];
    float f23, f22, f21 = 0, f20 = 0;
    float point[3];
    uint32_t type;

    resetCameraGlobals();
    t->blend10 = cameraZoneBlend(rec, 0);                              // 0x3b31e0
    type = rec->type;
    if (type == 6 || type == 7) {
        t->blend14 = cameraZoneBlend(rec, 1);                          // 0x3b31e4
    }
    if (t->currentRecord != rec) {
        t->currentRecord = rec;
        t->blend8 = t->blend10;
        t->blendC = t->blend14;
    } else {
        t->blend8 = t->blend8 + (t->blend10 - t->blend8) / 6.0f;
        t->blendC = t->blendC + (t->blend14 - t->blendC) / 6.0f;
    }
    f23 = BLEND_SCALE * t->blend8;
    f22 = BLEND_SCALE - f23;
    if (type == 6 || type == 7) {
        f21 = BLEND_SCALE * t->blendC;
        f20 = BLEND_SCALE - f21;
    }
    switch (type) {                                                    // jump table 0x751b30
        case 2: case 4: case 5: case 6: case 7: case 9:
            interpolateEdgePoint(f23, f22, 1, point, rec);
            rec->pos1c[0] = point[0]; cam->eye[0] = point[0];
            rec->pos1c[1] = point[1]; cam->eye[1] = point[1];
            rec->pos1c[2] = point[2]; cam->eye[2] = point[2];
            if (rec->wordC != rec->word10) {
                cam->roll = rec->wordC + (int32_t)((f23 * (float)(rec->word10 - rec->wordC)) / BLEND_SCALE);
            } else {
                cam->roll = rec->wordC;
            }
            if (rec->float14 != rec->float18) {
                cam->fov = (f22 * rec->float14 + f23 * rec->float18) / (f23 + f22);
            } else {
                cam->fov = rec->float14;
            }
            break;
        case 3:
            cam->eye[0] = (float)rec->edges[1][0];                     // +0xa0
            cam->eye[1] = (float)rec->edges[1][1];
            cam->eye[2] = (float)rec->edges[1][2];
            cam->roll = rec->wordC;
            cam->fov = rec->float14;
            break;
        default:
            break;
    }
    switch (type) {                                                    // jump table 0x751b00
        case 2: case 3: case 4:
            interpolateEdgePoint(f23, f22, 2, point, rec);
            if (type == 4) {
                cam->target[0] = *(const float*)(player + 0x38);
                cam->target[2] = *(const float*)(player + 0x40);
            } else {
                cam->target[0] = point[0];
                cam->target[2] = point[2];
            }
            cam->target[1] = point[1];
            break;
        case 9:
            cam->target[0] = *(const float*)(player + 0x38);
            cam->target[2] = *(const float*)(player + 0x40);
            cam->target[1] = 100.0f + *(const float*)(player + 0x3c);
            break;
        case 6: case 7:
            interpolateEdgePoint(f21, f20, 2, point, rec);
            cam->target[0] = point[0];
            cam->target[1] = point[1];
            cam->target[2] = point[2];
            if (type == 7) {
                rec->pos1c[0] = rec->pos1c[0] + (point[0] - (float)rec->edges[2][0]);   // +0xb8
                rec->pos1c[1] = rec->pos1c[1] + (point[1] - (float)rec->edges[2][1]);
                rec->pos1c[2] = rec->pos1c[2] + (point[2] - (float)rec->edges[2][2]);
                cam->eye[0] = rec->pos1c[0];
                cam->eye[1] = rec->pos1c[1];
                cam->eye[2] = rec->pos1c[2];
            }
            break;
        case 5:
            cam->target[0] = (float)rec->edges[2][0];
            cam->target[1] = (float)rec->edges[2][1];
            cam->target[2] = (float)rec->edges[2][2];
            break;
        default:
            break;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005959c0
 * @address 0x005959c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Type 8 (chain) camera: the blend is the record's chain offset plus its zone blend;
 *              while the chain head stays current the shown blend approaches it by a sixth per frame
 *              and the integer part selects the record along the chain. Eye and target are quadratic
 *              Bezier curves of edge pair 1 / 2 through the record's control points, parametrised by
 *              the fraction; roll and fov interpolate between the record's two values.
 * @windows_compatibility high
 * @author caprado
 */
void applyChainCamera(CameraRecord* rec) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    CameraGlobals* cam = &g_game.cam;
    float f22, f21, f20, frac;
    float p0[3], p2[3], point[3];
    int32_t k;

    resetCameraGlobals();
    t->blend10 = rec->float180 + cameraZoneBlend(rec, 0);
    if (t->currentRecord != rec->head184) {
        t->currentRecord = rec->head184;
        t->blend8 = t->blend10;
    } else {
        float f1 = t->blend8 + (t->blend10 - t->blend8) / 6.0f;
        uint32_t steps;
        t->blend8 = f1;
        if (f1 < 2147483648.0f) {
            steps = (uint32_t)(int32_t)f1;
        } else {
            steps = (uint32_t)(int32_t)(f1 - 2147483648.0f) | 0x80000000u;
        }
        rec = followCameraChain(t->currentRecord, steps);
    }
    frac = fractionalPart(t->blend8);
    f22 = BLEND_SCALE * frac;
    f20 = f22 / BLEND_SCALE;
    f21 = BLEND_SCALE - f22;
    for (k = 0; k < 3; k++) {
        p0[k] = (float)rec->edges[1][k];                               // +0xa0
        p2[k] = (float)rec->edges[1][3 + k];                           // +0xac
    }
    bezierPoint(p0, rec->float168, p2, point, f20);
    rec->pos1c[0] = point[0]; cam->eye[0] = point[0];
    rec->pos1c[1] = point[1]; cam->eye[1] = point[1];
    rec->pos1c[2] = point[2]; cam->eye[2] = point[2];
    if (rec->wordC != rec->word10) {
        cam->roll = rec->wordC + (int32_t)((f22 * (float)(rec->word10 - rec->wordC)) / BLEND_SCALE);
    } else {
        cam->roll = rec->wordC;
    }
    if (rec->float14 != rec->float18) {
        cam->fov = (f21 * rec->float14 + f22 * rec->float18) / (f22 + f21);
    } else {
        cam->fov = rec->float14;
    }
    for (k = 0; k < 3; k++) {
        p0[k] = (float)rec->edges[2][k];                               // +0xb8
        p2[k] = (float)rec->edges[2][3 + k];                           // +0xc4
    }
    bezierPoint(p0, rec->float174, p2, point, f20);
    cam->target[0] = point[0];
    cam->target[2] = point[2];
    cam->target[1] = point[1];
}

/**
 * @category game/state
 * @status complete
 * @original func_00594f00
 * @address 0x00594f00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Picks the fixed camera for the local player: among the active records whose zone
 *              contains the player the highest byte 0x167 priority wins (ties keep the current
 *              camera); with a running timer the previous camera is kept. No candidate: nothing
 *              changes unless there is no current camera, then record 0. A lower-priority
 *              candidate replaces the current camera only after eight frames (0x3b31f6). On a
 *              switch: 0x3b31d4 = 1, the lighting set of the record is applied, the object visibility
 *              bits 0x4747e0 + 0x8a0 follow the record's 128-bit mask, 0x3b31ec gets its 8 bytes.
 *              Every frame: 0x490100..3 = bits of word 0x190, 0x3b31fc = word 0x194 >> 16, the
 *              type's camera routine (8 chain, 1 tracking, else zone) and the camera matrices.
 * @windows_compatibility high
 * @author caprado
 */
void selectFixedCamera(void) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    uint8_t best = 0xff, bestPriority = 0xff;
    uint8_t current;
    uint32_t i, k;
    CameraRecord* rec;

    t->byte4 = 0;                                                      // 0x3b31d4
    if (t->flag == 0) {
        return;
    }
    if (t->timer != 0) {
        best = t->previous;
    } else {
        for (i = 0; (int32_t)i < t->count; i++) {
            rec = &t->records[i];
            if (rec->active == 0) {
                continue;
            }
            if ((int8_t)isPlayerInCameraZone(rec) != 1) {
                continue;
            }
            if (bestPriority == 0xff) {
                bestPriority = rec->byte167;
                best = (uint8_t)i;
            } else if (bestPriority == rec->byte167) {
                if (t->current == i) {
                    best = (uint8_t)i;
                }
            } else if (bestPriority < rec->byte167) {
                bestPriority = rec->byte167;
                best = (uint8_t)i;
            }
        }
    }
    if (best == 0xff) {
        if (t->current != 0xff) {
            updateCameraMatrices();
            return;
        }
        best = 0;
    }
    current = t->current;
    if (current == best) {
        if (t->counter < 0xff) {
            t->counter++;
        }
    } else {
        if (current != 0xff) {
            uint8_t currentPriority = t->records[current].byte167;
            uint8_t newPriority = t->records[best].byte167;
            if (newPriority < currentPriority && t->counter < 8) {
                t->counter++;
                updateCameraMatrices();
                return;
            }
            t->byte4 = 1;
        }
        t->current = best;
        t->counter = 0;
        rec = &t->records[best];
        applyCameraLighting(rec->byte3);
        {
            uint16_t objectCount = *(uint16_t*)&g_pools.region4747e0[0x872];
            for (k = 0; k < objectCount; k++) {
                uint8_t* bits = &g_pools.region4747e0[0x8a0 + k];
                *bits = *bits & 0xfe;
                if (rec->mask154[k >> 5] & (1u << (k & 0x1f))) {
                    *bits = *bits | 1;
                }
            }
        }
        memcpy(t->bytes1c, rec->bytes188, 8);                          // 0x3b31ec
    }
    rec = &t->records[best];
    for (k = 0; k < 4; k++) {
        g_pools.sessionBlock[0x290 + k] = (rec->word190 & (1 << k)) ? 1 : 0;   // 0x490100
    }
    t->word2c = (uint32_t)rec->word194 >> 16;                          // 0x3b31fc
    switch (rec->type) {
        case 8:
            applyChainCamera(rec);
            break;
        case 1:
            t->currentRecord = rec;
            applyTrackingCamera(rec);
            break;
        default:
            applyZoneCamera(rec);
            break;
    }
    updateCameraMatrices();
}

/**
 * @category game/state
 * @status complete
 * @original func_00594bd0
 * @address 0x00594bd0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description World-tick camera update by the table mode 0x3b31f5: 0 selects the fixed camera; 1 and
 *              2 run a three-state hand-over keyed on the local player's byte 0x54b (0xa / 0x3a) that
 *              asks the task found through func_00545910 (0x5aa6c0 / 0x5aa550) to take over and
 *              otherwise only rebuilds the matrices; 3 ends a timed camera (previous record
 *              deactivated); 4 counts a timer down (0x491359 = 1, cut short by player flag 0x4000000)
 *              before releasing the previous record.
 * @windows_compatibility high
 * @author caprado
 */
void updateFixedCamera(void) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    uint8_t* player = g_pools.players[t->player];
    uint8_t* object;

    switch (t->mode) {
        case 1:
            switch (t->state) {
                case 0:
                    if (player[0x54b] != 0xa && player[0x54b] != 0x3a) {
                        selectFixedCamera();
                        return;
                    }
                    t->state++;
                    /* fall through */
                case 1:
                    if (player[0x54b] == 0xa || player[0x54b] == 0x3a) {
                        object = game_func_00545910(0, 0x5aa6c0);
                        if (object != NULL) {
                            object[4] = 1;
                            game_func_00545910(0, 0x5aa550);
                            t->current = 0xff;
                            t->state++;
                        } else {
                            t->mode = 0;
                        }
                    } else {
                        t->mode = 0;
                        selectFixedCamera();
                        return;
                    }
                    break;
                case 2:
                    if (player[0x54b] != 0xa && player[0x54b] != 0x3a) {
                        t->mode = 0;
                        selectFixedCamera();
                        return;
                    }
                    break;
                default:
                    break;
            }
            updateCameraMatrices();
            return;
        case 2:
            switch (t->state) {
                case 0:
                    t->state = 1;
                    selectFixedCamera();
                    /* fall through */
                case 1:
                    if (player[0x54b] == 0xa) {
                        object = game_func_00545910(0, 0x5aa6c0);
                        if (object != NULL) {
                            object[4] = 2;
                            game_func_00545910(0, 0x5aa550);
                            t->current = 0xff;
                            t->state++;
                        } else {
                            t->mode = 0;
                        }
                    }
                    break;
                case 2:
                    if (player[0x54b] != 0xa) {
                        t->mode = 0;
                        selectFixedCamera();
                        return;
                    }
                    break;
                default:
                    break;
            }
            updateCameraMatrices();
            return;
        case 3:
            if (t->timer != 0) {
                if (t->previous != 0xff) {
                    t->records[t->previous].active = 0;
                }
                t->previous = 0xff;
                t->timer = 0;
                t->mode = 0;
                selectFixedCamera();
                return;
            }
            updateCameraMatrices();
            t->mode = 0;
            return;
        case 4:
            if (t->timer != 0) {
                g_game.gm.b491359 = 1;
                if (t->timer != 0xffff && t->timer != 0xfffe) {
                    t->timer--;
                }
                if (t->timer != 0xfffe && (*(uint32_t*)(player + 0xbb8) & 0x4000000) != 0) {
                    t->timer = 0;
                }
                if (t->timer == 0) {
                    if (t->previous != 0xff) {
                        t->records[t->previous].active = 0;
                    }
                    t->previous = 0xff;
                    t->mode = 0;
                }
            } else {
                t->mode = 0;
                t->current = 0xff;
            }
            selectFixedCamera();
            return;
        default:
            selectFixedCamera();
            return;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_00595320
 * @address 0x00595320
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ends a timed camera: with a previous record set, mode 0, the record is deactivated,
 *              previous = 0xff, timer = 0 and the fixed camera is re-selected.
 * @windows_compatibility high
 * @author caprado
 */
void resetFixedCamera(void) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    if (t->previous == 0xff) {
        return;
    }
    t->mode = 0;
    t->records[t->previous].active = 0;
    t->previous = 0xff;
    t->timer = 0;
    selectFixedCamera();
}
