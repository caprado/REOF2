#include "game_player_move.h"
#include "game_collision.h"
#include "../submain/submain_camera.h"
#include "../../game/game_data.h"
#include "../../game/game_mode.h"             // isNetworkModeZero
#include "../../graphics/keyframe.h"          // copyMatrix, blendMatrices
#include "../../utility/matrix_math.h"
#include "../../utility/vector_math.h"

#define FLAGS(p) (*(uint32_t*)((p) + 0xbb8))

/**
 * @category game/physics
 * @status complete
 * @original func_006318e0
 * @address 0x006318e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Applies the root motion delta +0x4e4 to the position +0x38: the delta is rotated by the
 *              angles +0x90 / +0x92 / +0x94 (0x343310), scaled by (+0xb4, 1, +0xbc) unless bit 8 of +0x546
 *              is set (the bit is cleared), and multiplied by the speed scale +0xf0.
 * @windows_compatibility high
 * @author caprado
 */
void applyRootMotion(uint8_t* player) {
    float rotation[16];
    float scale[16];
    float step[3];
    float* position = (float*)(player + 0x38);
    identityMatrix(rotation);
    angleRotationMatrix((uint16_t)*(int16_t*)(player + 0x90), (uint16_t)*(int16_t*)(player + 0x92),
                        (uint16_t)*(int16_t*)(player + 0x94), rotation);
    if (!(*(uint16_t*)(player + 0x546) & 8)) {
        scaleMatrix(scale, *(float*)(player + 0xb4), 1.0f, *(float*)(player + 0xbc));
        multiplyMatrixInPlace(rotation, scale);
    }
    *(uint16_t*)(player + 0x546) &= 0xfff7;
    transformVector3(step, (const float*)(player + 0x4e4), rotation);
    step[0] = step[0] * *(float*)(player + 0xf0);
    step[1] = step[1] * *(float*)(player + 0xf0);
    step[2] = step[2] * *(float*)(player + 0xf0);
    position[0] = position[0] + step[0];
    position[1] = position[1] + step[1];
    position[2] = position[2] + step[2];
}

/**
 * @category game/physics
 * @status complete
 * @original func_006319e0
 * @address 0x006319e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Rebuilds the record matrix +0x50: identity, the forward vector +0xa8 = (0, 0, 1) rotated by
 *              the heading +0x92 (0x343310), the matrix rotated by +0x90 / +0x92 / +0x94 (0x343210). The
 *              push velocity +0xd8 is rotated by that matrix and added to the position together with
 *              +0xe4; both velocities are cleared, func_00639500 tilts the matrix and row 3 = position.
 * @windows_compatibility high
 * @author caprado
 */
void applyPushVelocity(uint8_t* player) {
    float* matrix = (float*)(player + 0x50);
    float* position = (float*)(player + 0x38);
    float rotation[16];
    float forward[3];
    float push[3];
    identityMatrix(matrix);
    identityMatrix(rotation);
    angleRotationMatrix(0, (uint16_t)*(int16_t*)(player + 0x92), 0, rotation);
    forward[0] = 0.0f;
    forward[1] = 0.0f;
    forward[2] = 1.0f;
    transformVector3((float*)(player + 0xa8), forward, rotation);
    angleRotateMatrix((uint16_t)*(int16_t*)(player + 0x90), (uint16_t)*(int16_t*)(player + 0x92),
                      (uint16_t)*(int16_t*)(player + 0x94), matrix);
    transformVector3(push, (const float*)(player + 0xd8), matrix);
    position[0] = position[0] + (push[0] + *(float*)(player + 0xe4));
    position[1] = position[1] + (push[1] + *(float*)(player + 0xe8));
    position[2] = position[2] + (push[2] + *(float*)(player + 0xec));
    *(uint32_t*)(player + 0xe0) = 0;
    *(uint32_t*)(player + 0xdc) = 0;
    *(uint32_t*)(player + 0xd8) = 0;
    *(uint32_t*)(player + 0xec) = 0;
    *(uint32_t*)(player + 0xe8) = 0;
    *(uint32_t*)(player + 0xe4) = 0;
    updateGroundTilt(player);
    matrix[12] = position[0];
    matrix[13] = position[1];
    matrix[14] = position[2];
}

/**
 * @category game/physics
 * @status complete
 * @original func_00639500
 * @address 0x00639500
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground tilt of the record matrix +0x50. Players of type +2 0 / 1 enable it (bit 0 of
 *              +0x544, ramp step +0xbac = gp-0x7e30 0.1) when flag 8 of +0xbb8 is set; without bit 0 the
 *              function returns 1. The blend weight +0xba8 ramps by +0xbac and is clamped to 1 (rising) or
 *              0 (falling). Three probe offsets (0x71fae8 (0, 0, -40), 0x71faf8 (0, 0, 40), 0x71fb08
 *              (0, 0, 40)) are rotated by the heading, heading - 0x71c and heading + 0x71c (2 pi * h / 65536)
 *              and probed with func_005f2b60 (kind 0xff); the plane normal is cross(B - A, C - A). When a
 *              probe height differs from A by more than 80, or the dot of the vector +0x178 with up is
 *              above cos(0x100 units), bit 0 and +0xba8 are cleared. Otherwise the basis of the normal and
 *              the forward vector +0xa8 (func_001914f0) replaces the matrix through func_001916b0 with the
 *              weights 1 - +0xba8 / +0xba8 (row 3 of both inputs zeroed). Returns 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t updateGroundTilt(uint8_t* player) {
    static const float s_up71fb18[3] = { 0.0f, 1.0f, 0.0f };
    const float* position = (const float*)(player + 0x38);
    float offsetA[3] = { 0.0f, 0.0f, -40.0f };                /* 0x71fae8 */
    float offsetB[3] = { 0.0f, 0.0f, 40.0f };                 /* 0x71faf8 */
    float offsetC[3] = { 0.0f, 0.0f, 40.0f };                 /* 0x71fb08 */
    float pointA[3], pointB[3], pointC[3];
    float edgeB[3], edgeC[3], normal[3];
    float basis[16], current[16];
    float up[3];
    float weight;
    uint8_t type;
    if (player[2] == 1 || player[2] == 0) {
        if (FLAGS(player) & 8) {
            if (!(*(int16_t*)(player + 0x544) & 1)) {
                *(uint16_t*)(player + 0x544) |= 1;
                *(float*)(player + 0xbac) = 0.1f;             /* gp-0x7e30 */
            }
        }
        if (!(*(int16_t*)(player + 0x544) & 1)) {
            return 1;
        }
    } else if (!(*(int16_t*)(player + 0x544) & 1)) {
        return 1;
    }
    *(float*)(player + 0xba8) = *(float*)(player + 0xba8) + *(float*)(player + 0xbac);
    if (!(*(float*)(player + 0xbac) <= 0.0f)) {
        if (!(*(float*)(player + 0xba8) <= 1.0f)) {
            *(float*)(player + 0xba8) = 1.0f;
        }
    } else if (*(float*)(player + 0xba8) < 0.0f) {
        *(float*)(player + 0xba8) = 0.0f;
    }
    rotateVectorXZ(offsetA, (6.2831854820251465f * (float)(int32_t)*(uint16_t*)(player + 0x92)) / 65536.0f);
    rotateVectorXZ(offsetB, (6.2831854820251465f * (float)(int32_t)((*(int16_t*)(player + 0x92) - 0x71c) & 0xffff)) / 65536.0f);
    rotateVectorXZ(offsetC, (6.2831854820251465f * (float)(int32_t)((*(int16_t*)(player + 0x92) + 0x71c) & 0xffff)) / 65536.0f);
    pointA[0] = offsetA[0] + position[0];
    pointA[1] = offsetA[1] + position[1];
    pointA[2] = offsetA[2] + position[2];
    pointB[0] = offsetB[0] + position[0];
    pointB[1] = offsetB[1] + position[1];
    pointB[2] = offsetB[2] + position[2];
    pointC[0] = offsetC[0] + position[0];
    pointC[1] = offsetC[1] + position[1];
    pointC[2] = offsetC[2] + position[2];
    pointA[1] = probeGroundHeight(pointA, &type, 0xff);
    pointB[1] = probeGroundHeight(pointB, &type, 0xff);
    pointC[1] = probeGroundHeight(pointC, &type, 0xff);
    edgeB[0] = pointB[0] - pointA[0];
    edgeB[1] = pointB[1] - pointA[1];
    edgeB[2] = pointB[2] - pointA[2];
    edgeC[0] = pointC[0] - pointA[0];
    edgeC[1] = pointC[1] - pointA[1];
    edgeC[2] = pointC[2] - pointA[2];
    crossProduct(normal, edgeB, edgeC);
    if (!(floatAbs(pointA[1] - pointC[1]) <= 80.0f) || !(floatAbs(pointA[1] - pointB[1]) <= 80.0f)) {
        *(uint16_t*)(player + 0x544) &= 0xfffe;
        *(uint32_t*)(player + 0xba8) = 0;
        return 0;
    }
    up[0] = s_up71fb18[0];
    up[1] = s_up71fb18[1];
    up[2] = s_up71fb18[2];
    if (!(dotProduct((const float*)(player + 0x178), up) <= cosOfAngleUnits(0x100))) {
        *(uint16_t*)(player + 0x544) &= 0xfffe;
        *(uint32_t*)(player + 0xba8) = 0;
        return 0;
    }
    buildBasisFromVectors(basis, normal, (const float*)(player + 0xa8));
    copyMatrix(current, (const float*)(player + 0x50));
    basis[12] = 0.0f;
    basis[13] = 0.0f;
    basis[14] = 0.0f;
    current[12] = 0.0f;
    current[13] = 0.0f;
    current[14] = 0.0f;
    weight = *(float*)(player + 0xba8);
    blendMatrices((float*)(player + 0x50), current, basis, 1.0f - weight, weight);
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005ac100
 * @address 0x005ac100
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Appends {word0, word2, entity} to the 32-entry list 0x387dd0 (count gp-0x61a4); full lists
 *              drop the entry.
 * @windows_compatibility high
 * @author caprado
 */
void appendEntityListEntry(void* entity, uint16_t word2, uint16_t word0) {
    int16_t count = g_game.entityListCount24af4c;
    if (count < 0x20) {
        g_game.entityList387dd0[count].entity = entity;
        g_game.entityList387dd0[count].word0 = word0;
        g_game.entityList387dd0[count].word2 = word2;
        g_game.entityListCount24af4c = g_game.entityListCount24af4c + 1;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_00631b00
 * @address 0x00631b00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Queues the player in the 0x387dd0 list unless 0x4912c8 is 1 or bit 4 of +0x546 is set:
 *              in network mode (func_001afb10 = 0) a type 0 player other than the local one 0x4912bd is
 *              appended as (1, 0); otherwise type 1 players as (1, 0) and every other type as (1, 3).
 * @windows_compatibility high
 * @author caprado
 */
void queuePlayerEntityListEntry(uint8_t* player) {
    if (g_game.gm.b4912c8 == 1) {
        return;
    }
    if (*(uint16_t*)(player + 0x546) & 4) {
        return;
    }
    if (isNetworkModeZero() == 0 && player[2] == 0 && player[3] != g_game.gm.localPlayer) {
        appendEntityListEntry(player, 1, 0);
        return;
    }
    if (player[2] == 1) {
        appendEntityListEntry(player, 1, 0);
    } else {
        appendEntityListEntry(player, 1, 3);
    }
}
