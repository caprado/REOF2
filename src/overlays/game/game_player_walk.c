#include "game_player_walk.h"
#include "game_animation.h"
#include "game_collision.h"
#include "game_motion_tables.h"
#include "game_player_idle.h"
#include "game_player_motion.h"
#include "../../game/game_data.h"
#include "../../game/pad_blocks.h"              // angleToUnits
#include "../../graphics/keyframe.h"
#include "../../graphics/model_registry.h"
#include "../../utility/matrix_math.h"
#include <math.h>
#include <string.h>

#define FLAGS(p)  (*(uint32_t*)((p) + 0xbb8))
#define FLAGS2(p) (*(uint32_t*)((p) + 0xbbc))

/* ELF gp-0x7920 (0x2497d0): the heading difference bands of func_005a6710. */
static const uint16_t s_directionBands2497d0[2] = { 0x3000, 0x5000 };

/**
 * @category game/physics
 * @status complete
 * @original func_0063a8e0
 * @address 0x0063a8e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Ground probe 30 units ahead of the player (behind when the root delta z is negative)
 *              and 50 units up: the offset is rotated by the heading (+0x92 as 2 pi * h / 32768) and
 *              added to the position +0x38; *out receives that point. A type 1 polygon within 50 units
 *              of the player's y gives 1, else 0xff. A second probe over every kind follows.
 * @windows_compatibility high
 * @author caprado
 */
int32_t groundProbeAhead(uint8_t* player, float* out) {
    uint8_t type = 0;
    int32_t result = 0xff;
    float angle;
    float height;
    out[0] = 0.0f;
    out[1] = 50.0f;
    out[2] = 30.0f;
    if (!(*(float*)(player + 0x4ec) < 0.0f)) {
        angle = 6.2831854820251465f * (float)*(uint16_t*)(player + 0x92);
    } else {
        angle = 6.2831854820251465f * (float)((*(int16_t*)(player + 0x92) + 0x7fff + 1) & 0xffff);
    }
    angle = angle / 32768.0f;
    rotateVectorXZ(out, angle);
    out[0] = out[0] + *(float*)(player + 0x38);
    out[1] = out[1] + *(float*)(player + 0x3c);
    out[2] = out[2] + *(float*)(player + 0x40);
    height = probeGroundHeight(out, &type, 1);
    if (type == 1) {
        if (floatAbs(*(float*)(player + 0x3c) - height) < 50.0f) {
            result = 1;
        }
    }
    probeGroundHeight(out, &type, 0xff);
    return result;
}

/**
 * @category game/physics
 * @status complete
 * @original func_005a6710
 * @address 0x005a6710
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Direction class of the ground ahead: without ground 0xff; otherwise the hit record's
 *              normal (row 1, x forced to 1e-4 when 0) gives atan2(x, z) in angle units, and the
 *              absolute heading difference falls into the 0x2497d0 bands: below 0x3000 -> 2, below
 *              0x5000 -> 0, else 1.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t directionClass(uint8_t* player) {
    float probe[4];
    float record[16];
    float up[4];
    float normal[4];
    uint16_t units;
    int32_t diff;
    uint32_t band;
    if ((groundProbeAhead(player, probe) & 0xff) != 1) {
        return 0xff;
    }
    probeGroundRecord(probe, record, 0xff);
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    transformVector3(normal, up, record);
    if (normal[0] == 0.0f) {
        normal[0] = 9.999999747378752e-05f;                        /* gp-0x7fb0 */
    }
    units = angleToUnits(atan2f(normal[0], normal[2]));
    diff = (int16_t)(*(int16_t*)(player + 0x92) - (int16_t)units);
    diff = (int32_t)floatAbs((float)diff) & 0xffff;
    for (band = 0; band < 2; band++) {
        if (diff < s_directionBands2497d0[band]) {
            break;
        }
    }
    if (band == 2) {
        return 1;
    }
    if (band == 1) {
        return 0;
    }
    return 2;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00632da0
 * @address 0x00632da0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per-frame turn rate (angle units) of the player: 0 while +0xd94 counts. The pose byte
 *              0x54b picks a speed class and a factor (1.0, or the speed +0xbc0 for poses 0, 0xa, 0x21
 *              and 0x80); pose 0x80 reads 0x728a50[stance][weapon byte 5], the others
 *              0x728b00 / 0x728e20 (flag 0x800000)[class][stance][weapon class] or 0x728e50[class]
 *              under flag 0x20; a value with bit 15 selects the per-character row 0x728ac0 / 0x728e00.
 *              The rate doubles on 0x3137ac, is scaled by the factor and, under flag 0x800000 with a
 *              pose other than 0x80, limited by the heading target +0xbe6: sub-states 4 / 5 / 7 / 8 double
 *              it before the loop start; 9 / 10 / 11 clamp it to the remaining |target - 0x8000 -
 *              heading|; the other sub-states clamp to |target - heading| or quadruple (>= 0x6001) /
 *              double (>= 0x4001) it.
 * @windows_compatibility high
 * @author caprado
 */
int16_t turnRate(uint8_t* player) {
    uint32_t flags = FLAGS(player);
    uint8_t stance = player[0xbb2];
    uint8_t pose = player[0x54b];
    uint16_t weapon = *(uint16_t*)(player + 0xcb8);
    int32_t speedClass;
    float factor;
    int16_t rate;
    int32_t mult;
    uint8_t sub;
    if (*(uint16_t*)(player + 0xd94) != 0) {
        return 0;
    }
    if (flags & 8) {
        stance = 3;
    }
    if (flags & 0x40) {
        stance = 0;
    }
    switch (pose) {
        case 0x24: speedClass = 8; factor = 1.0f; break;
        case 0x23: speedClass = 7; factor = 1.0f; break;
        case 0x22: speedClass = 6; factor = 1.0f; break;
        case 0x21: speedClass = 5; factor = *(float*)(player + 0xbc0); break;
        case 0x80: speedClass = 0; factor = *(float*)(player + 0xbc0); break;
        case 0x2e: case 0x2f: case 0x2d: case 7: speedClass = 4; factor = 1.0f; break;
        case 3: speedClass = 3; factor = 1.0f; break;
        case 2: speedClass = 2; factor = 1.0f; break;
        case 1: speedClass = 1; factor = 1.0f; break;
        case 0: case 0xa: speedClass = 0; factor = *(float*)(player + 0xbc0); break;
        default: speedClass = 0; factor = 1.0f; break;
    }
    if (pose == 0x80) {
        rate = s_turnRate728a50[stance & 3][s_weaponByte726f95[weapon < 72 ? weapon : 0]];
    } else {
        uint8_t cls = weaponAnimClass(weapon);
        if (flags & 0x800000) {
            rate = s_turnTables728e20[speedClass][stance & 3][cls];
        } else {
            rate = s_turnTables728b00[speedClass][stance & 3][cls];
        }
        if (flags & 0x20) {
            rate = s_turnRate728e50[speedClass];
        }
    }
    if (rate & 0x8000) {
        int32_t idx = rate & 0x7fff;
        if (flags & 0x800000) {
            rate = s_turnRate728e00[idx & 1][player[0xbb0] & 7];
        } else {
            rate = s_turnRate728ac0[idx & 3][player[0xbb0] & 7];
        }
    }
    mult = (g_game.timerShift == 0) ? 1 : 2;
    rate = (int16_t)(rate * mult);
    if (!(factor <= 0.0f)) {
        rate = (int16_t)(int32_t)((float)rate * factor);
    }
    if (!(flags & 0x800000)) {
        return rate;
    }
    if (pose == 0x80) {
        return rate;
    }
    sub = player[9];
    if (sub == 8 || sub == 7 || sub == 5 || sub == 4) {
        if (ANIM_TRACK(player, 0)->time < ANIM_TRACK(player, 0)->loopStart) {
            rate = (int16_t)(rate << 1);
        }
    }
    if (sub == 0xb || sub == 0xa || sub == 9) {
        int32_t d = (*(int16_t*)(player + 0xbe6) - 0x8000) - *(int16_t*)(player + 0x92);
        float a = floatAbs((float)d);
        if (a <= (float)rate) {
            rate = (int16_t)(int32_t)floatAbs((float)d);
        }
        return rate;
    }
    {
        int16_t d = (int16_t)(*(int16_t*)(player + 0xbe6) - *(int16_t*)(player + 0x92));
        int16_t a;
        if (d == -0x8000) {
            d = 0x7fff;
        }
        a = (int16_t)(int32_t)floatAbs((float)d);
        if (a < rate) {
            rate = a;
        } else if (!(a < 0x6001)) {
            rate = (int16_t)(rate << 2);
        } else if (!(a < 0x4001)) {
            rate = (int16_t)(rate << 1);
        }
    }
    return rate;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00640cd0
 * @address 0x00640cd0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Starts the walk motion of a mode (0 walk -> pose 1, 1 -> pose 2, 2 -> pose 3) unless the
 *              step byte is 0xff. With ground ahead the 0x7293c0 id of (direction class, mode) is used:
 *              already playing -> step 1; otherwise the phase is carried over when the pose already
 *              matches (func_005a49d0, track 0 saved to +0x364, the snapshot nodes rebound), else the
 *              saved track clears; speed 1.0 * +0xbd8, track 0 pending, the id over 30 frames with
 *              loops, pose and step 2. Without ground the same happens for current ids 0x2010..0x2015
 *              with the class 0 id.
 * @windows_compatibility high
 * @author caprado
 */
void startWalkMotion(uint8_t* player, uint8_t mode) {
    float probe[4];
    uint8_t ground;
    uint8_t pose = 0;
    uint16_t motion;
    float start;
    if (player[0xa] == 0xff) {
        return;
    }
    ground = (uint8_t)groundProbeAhead(player, probe);
    if (mode == 2) {
        pose = 3;
    } else if (mode == 1) {
        pose = 2;
    } else if (mode == 0) {
        pose = 1;
    }
    if (ground == 1) {
        uint8_t cls = (uint8_t)(directionClass(player) & 3);
        motion = s_walkMotions7293c0[cls][mode & 3];
        if (*(int16_t*)(player + 0x520) == (int16_t)motion) {
            player[0xa] = 1;
            return;
        }
        if (player[0x54b] == pose) {
            start = motionPhaseTime(player, motion, 0);
            memcpy(player + 0x364, player + 0x1e4, 0x20);
            copyGroupKeyframes(player, 0);
        } else {
            start = 0.0f;
            memset(player + 0x364, 0, 0x20);
        }
    } else {
        if (!((uint32_t)(*(int16_t*)(player + 0x520) - 0x2010) < 6)) {
            return;
        }
        motion = s_walkMotions7293c0[0][mode & 3];
        start = motionPhaseTime(player, motion, 0);
        memcpy(player + 0x364, player + 0x1e4, 0x20);
        copyGroupKeyframes(player, 0);
    }
    *(uint32_t*)(player + 0xbc0) = 0x3f800000;
    {
        float speed = 1.0f * *(float*)(player + 0xbd8);
        markTrackPending(player);
        *(float*)(player + 0xbc0) = speed;
    }
    playAnimation(player, motion, start, 30.0f);
    enableTrackLoops(player);
    player[0x54b] = pose;
    player[0xa] = 2;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00640f60
 * @address 0x00640f60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Advances the blend snapshot of a walk: with ground ahead, a saved track (+0x364, end
 *              != 0) and track 0 blending (flag 8), the saved track steps by speed * saved end /
 *              current end (doubled on 0x3137ac), the second node list's group 0 is evaluated at the
 *              saved time, its root motion over that step goes to +0x4fc and node 1's translation is
 *              zeroed.
 * @windows_compatibility high
 * @author caprado
 */
void advanceWalkSnapshot(uint8_t* player) {
    float probe[4];
    AnimTrack* saved = (AnimTrack*)(player + 0x364);
    AnimTrack* track0 = ANIM_TRACK(player, 0);
    uint8_t* entry;
    uint32_t* listB;
    float scale, dt;
    SkeletonNode* node1;
    if ((groundProbeAhead(player, probe) & 0xff) != 1) {
        return;
    }
    if (saved->end == 0.0f) {
        return;
    }
    if (!(track0->flags & 8)) {
        return;
    }
    scale = 1.0f;
    if (g_game.timerShift != 0) {
        scale = scale * 2.0f;
    }
    dt = *(float*)(player + 0xbc0) * (saved->end / track0->end);
    stepTrack(saved, scale * dt);
    entry = modelEntryArea(*(uint32_t*)(player + 0x34));
    listB = (uint32_t*)modelEntryArea(*(uint32_t*)(entry + 4));
    if (listB[0] == 0) {
        return;
    }
    evaluateGroupPose(skeletonNodeFromRef(listB[0]), 0, saved->time);
    node1 = skeletonNodeFromRef(listB[1]);
    dt = *(float*)(player + 0xbc0) * (scale * (saved->end / track0->end));
    rootTranslationDelta((float*)(player + 0x4fc), node1, saved->time - dt, saved->time);
    node1->local[12] = 0.0f;
    node1->local[13] = 0.0f;
    node1->local[14] = 0.0f;
}

/* The return-to-idle of func_00641080 (pose 0, +0x544 bit 0 off, state 1 / 0 / step 1, 0x2050 over
 * 10 frames with loops). */
static void walkReturnToIdle(uint8_t* player, float start) {
    player[0x54b] = 0;
    *(uint16_t*)(player + 0x544) = (uint16_t)(*(uint16_t*)(player + 0x544) & ~1u);
    player[8] = 1;
    player[9] = 0;
    player[0xa] = 1;
    savePlayerPose(player);
    player[0xb] = 0;
    playAnimation(player, 0x2050, start, 10.0f);
    enableTrackLoops(player);
}

/**
 * @category game/entity
 * @status complete
 * @original func_00641080
 * @address 0x00641080
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Motion phase of walking (sub-states 3 straight, 4 turning left, 5 turning right). A
 *              state reset returns to the idle. Sub-states 3..5 raise flag 0x100 of +0xbbc; 4 / 5
 *              subtract / add the turn rate to the heading +0x92. Then the ground ahead is probed and
 *              the walk motion started (func_00640cd0 mode 0). Step 0: step 1, pose 1, +0xd14 = 1 (a
 *              pose 3 player without ground first advances the snapshot and takes the phase from
 *              func_005a7ec0); 0x2003 plays over 10 frames unless current. Step 1: without ground and
 *              a current id other than 0x2003 the root delta clears and 0x2003 plays; then step 2, pose
 *              1, +0xd14 = 1, the saved pose clears and the loops are enabled before falling into step
 *              2: speed 1.0 (* 1.2 under flag 0x20) * +0xbd8, snapshot advance and the animation step.
 *              Step 0xff returns to the idle. func_005a81f0 clamps the root step at the end.
 * @windows_compatibility high
 * @author caprado
 */
void playerMotionWalk(uint8_t* player) {
    float probe[4];
    uint8_t ground;
    uint8_t sub;
    float start = 0.0f;
    if (checkStateReset(player) != 0) {
        walkReturnToIdle(player, 0.0f);
        return;
    }
    sub = player[9];
    if (sub == 5 || sub == 4 || sub == 3) {
        FLAGS2(player) = FLAGS2(player) | 0x100;
    }
    if (sub == 5) {
        int16_t rate = turnRate(player);
        *(uint16_t*)(player + 0x92) = (uint16_t)(*(int16_t*)(player + 0x92) + rate);
    } else if (sub == 4) {
        int16_t rate = turnRate(player);
        *(uint16_t*)(player + 0x92) = (uint16_t)(*(int16_t*)(player + 0x92) - rate);
    }
    ground = (uint8_t)groundProbeAhead(player, probe);
    startWalkMotion(player, 0);
    switch (player[0xa]) {
        case 0xff:
            player[0x54b] = 0;
            walkReturnToIdle(player, 0.0f);
            clampRootStep(player);
            return;
        case 0:
            player[0xa] = (uint8_t)(player[0xa] + 1);
            if (ground != 1) {
                if (player[0x54b] == 3) {
                    advanceWalkSnapshot(player);
                    start = walkStartTime(player, 0x2003);
                }
            }
            player[0x54b] = 1;
            player[0xd14] = 1;
            if (*(int16_t*)(player + 0x520) != 0x2003) {
                playAnimation(player, 0x2003, start, 10.0f);
            }
            clampRootStep(player);
            return;
        case 1:
            if (ground != 1 && *(int16_t*)(player + 0x520) != 0x2003) {
                *(uint32_t*)(player + 0x4e4) = 0;
                *(uint32_t*)(player + 0x4e8) = 0;
                *(uint32_t*)(player + 0x4ec) = 0;
                playAnimation(player, 0x2003, 0.0f, 10.0f);
            }
            player[0xa] = (uint8_t)(player[0xa] + 1);
            player[0x54b] = 1;
            player[0xd14] = 1;
            if ((uint32_t)(player[9] - 3) < 6) {
                clearSavedPose(player);                               /* 0x7533e0: every case */
            }
            enableTrackLoops(player);
            /* fall through */
        case 2:
            *(uint32_t*)(player + 0xbc0) = 0x3f800000;
            if (FLAGS(player) & 0x20) {
                *(float*)(player + 0xbc0) = *(float*)(player + 0xbc0) * 1.2000000476837158f;   /* gp-0x7e70 */
            }
            *(float*)(player + 0xbc0) = *(float*)(player + 0xbc0) * *(float*)(player + 0xbd8);
            advanceWalkSnapshot(player);
            advanceAnimation(player, *(float*)(player + 0xbc0));
            clampRootStep(player);
            return;
        default:
            walkReturnToIdle(player, 0.0f);
            clampRootStep(player);
            return;
    }
}
