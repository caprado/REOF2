#include "game_player_motion.h"
#include "game_player_walk.h"              // turnRate
#include "game_animation.h"
#include "game_motion_tables.h"
#include "game_player_idle.h"

#define FLAGS(p)  (*(uint32_t*)((p) + 0xbb8))
#define FLAGS2(p) (*(uint32_t*)((p) + 0xbbc))

/* game.bin 0x728770: the stance thresholds of the health percentage (func_006332c0). */
static const float s_stanceThresholds728770[2] = { 50.0f, 25.0f };

/**
 * @category game/entity
 * @status complete
 * @original func_0063b190
 * @address 0x0063b190
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Flag 4 of +0xbbc requests a state reset: the flag and +0x520 clear; a step byte 0xa of
 *              0xff gives 0, else 2 with flag 0x80 of +0xbbc, else 1. Without the flag 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkStateReset(uint8_t* player) {
    if (!(FLAGS2(player) & 4)) {
        return 0;
    }
    FLAGS2(player) = FLAGS2(player) & ~4u;
    *(uint16_t*)(player + 0x520) = 0;
    if (player[0xa] == 0xff) {
        return 0;
    }
    return (FLAGS2(player) & 0x80) ? 2 : 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063b170
 * @address 0x0063b170
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the saved pose +0xd98 (three words) and heading +0xda4.
 * @windows_compatibility high
 * @author caprado
 */
void clearSavedPose(uint8_t* player) {
    *(uint32_t*)(player + 0xd98) = 0;
    *(uint32_t*)(player + 0xd9c) = 0;
    *(uint32_t*)(player + 0xda0) = 0;
    *(uint16_t*)(player + 0xda4) = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006332c0
 * @address 0x006332c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Stance byte +0xbb2 of a kind 0 / 1 record: 3 under flag 8 of +0xbb8, 2 under flag 2,
 *              else the first threshold of 0x728770 (50, 25) the health percentage (100 * +0x540 /
 *              +0x542) is not below, or 2. Returns 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t updateStance(uint8_t* player) {
    float ratio;
    uint8_t i;
    if (!(player[2] < 2)) {
        return 0;
    }
    if (FLAGS(player) & 8) {
        player[0xbb2] = 3;
        return 0;
    }
    if (FLAGS(player) & 2) {
        player[0xbb2] = 2;
        return 0;
    }
    ratio = 100.0f * (float)*(int16_t*)(player + 0x540);
    ratio = ratio / (float)*(int16_t*)(player + 0x542);
    for (i = 0; i < 2; i++) {
        if (!(ratio < s_stanceThresholds728770[i])) {
            player[0xbb2] = i;
            return 0;
        }
    }
    player[0xbb2] = 2;
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006243d0
 * @address 0x006243d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flag 0x20 of +0xbb8: the stance is refreshed (func_006332c0) and when it (3 under
 *              flag 8) differs from the animated stance +0xbb3, +0x546 |= 0x10 and the player enters
 *              state 1 sub-state 0x62 (pose saved). Returns 1 on that transition.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkStanceChange(uint8_t* player) {
    uint8_t stance;
    if (FLAGS(player) & 0x20) {
        return 0;
    }
    updateStance(player);
    stance = player[0xbb2];
    if (FLAGS(player) & 8) {
        stance = 3;
    }
    if (stance == player[0xbb3]) {
        return 0;
    }
    *(uint16_t*)(player + 0x546) = (uint16_t)(*(uint16_t*)(player + 0x546) | 0x10);
    player[8] = 1;
    player[9] = 0x62;
    player[0xa] = 0;
    savePlayerPose(player);
    player[0xb] = 0;
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0064ca50
 * @address 0x0064ca50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Stance transition motion: +0x546 |= 0x18, +0xbb8 |= 0x8000, a state reset restarts the
 *              step byte. Step 0 sets pose 0x29, saves the pose, +0xd14 = 3, clears the root delta and
 *              falls into step 1: track 0 is marked pending and the 0x728f40 motion of (+0xbb3, stance)
 *              plays over 20 frames with the step at 2 (0x2050 instead returns to the idle: pose 0,
 *              +0x544 bit 0 off, state 1 / 0 / 1, 0x2050 over 16 frames with loops). Step 2 advances
 *              the animation and moves on when it ends; step 3 returns to the idle the same way.
 * @windows_compatibility high
 * @author caprado
 */
void playStanceMotion(uint8_t* player) {
    uint8_t stance = player[0xbb2];
    uint16_t motion;
    if (FLAGS(player) & 8) {
        stance = 3;
    }
    *(uint16_t*)(player + 0x546) = (uint16_t)(*(uint16_t*)(player + 0x546) | 0x18);
    FLAGS(player) = FLAGS(player) | 0x8000;
    if (checkStateReset(player) != 0) {
        player[0xa] = 0;
    }
    switch (player[0xa]) {
        case 0:
            player[0x54b] = 0x29;
            savePlayerPose(player);
            player[0xd14] = 3;
            player[0xa] = (uint8_t)(player[0xa] + 1);
            *(uint32_t*)(player + 0x4e4) = 0;
            *(uint32_t*)(player + 0x4e8) = 0;
            *(uint32_t*)(player + 0x4ec) = 0;
            /* fall through */
        case 1:
            markTrackPending(player);
            player[0xa] = (uint8_t)(player[0xa] + 1);
            motion = s_stanceMotions728f40[player[0xbb3] & 3][stance & 3];
            if (motion == 0x2050) {
                player[0x54b] = 0;
                *(uint16_t*)(player + 0x544) = (uint16_t)(*(uint16_t*)(player + 0x544) & ~1u);
                player[8] = 1;
                player[9] = 0;
                player[0xa] = 1;
                savePlayerPose(player);
                player[0xb] = 0;
                playAnimation(player, 0x2050, 0.0f, 16.0f);
                enableTrackLoops(player);
                return;
            }
            playAnimation(player, motion, 0.0f, 20.0f);
            return;
        case 2:
            if (advanceAnimation(player, 1.0f) != 0) {
                player[0xa] = (uint8_t)(player[0xa] + 1);
            }
            return;
        case 3:
            player[0x54b] = 0;
            *(uint16_t*)(player + 0x544) = (uint16_t)(*(uint16_t*)(player + 0x544) & ~1u);
            player[8] = 1;
            player[9] = 0;
            player[0xa] = 1;
            savePlayerPose(player);
            player[0xb] = 0;
            playAnimation(player, 0x2050, 0.0f, 16.0f);
            enableTrackLoops(player);
            return;
        default:
            return;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_006408a0
 * @address 0x006408a0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Motion phase of the idle: +0xbbc |= 0x100, +0x544 bit 0 off, a state reset restarts
 *              the step byte; a stance change plays the stance motion instead. Step 0: pose 0, saved
 *              pose cleared, +0xd14 = 0, +0xc0..+0xc8 = 0, speed 1.0, 0x2050 with no blend and loops,
 *              step 1. Step 1: the same reset of pose / speed and step 10. Step 10: the animation
 *              advances; when it ends step 11 and, unless the current id is 0x2001, 0x2051 over 8
 *              frames with loops. Step 11: the animation advances.
 * @windows_compatibility high
 * @author caprado
 */
void playerMotionIdle(uint8_t* player) {
    uint16_t bits = (uint16_t)(*(uint16_t*)(player + 0x544) & ~1u);
    FLAGS2(player) = FLAGS2(player) | 0x100;
    if (checkStateReset(player) != 0) {
        player[0xa] = 0;
    }
    *(uint16_t*)(player + 0x544) = bits;
    if (checkStanceChange(player) != 0) {
        playStanceMotion(player);
        return;
    }
    switch (player[0xa]) {
        case 0xb:
            advanceAnimation(player, 1.0f);
            return;
        case 0:
            player[0xa] = (uint8_t)(player[0xa] + 1);
            player[0x54b] = 0;
            clearSavedPose(player);
            player[0xd14] = 0;
            *(uint32_t*)(player + 0xc0) = 0;
            *(uint32_t*)(player + 0xc4) = 0;
            *(uint32_t*)(player + 0xc8) = 0;
            *(uint32_t*)(player + 0xbc0) = 0x3f800000;
            playAnimation(player, 0x2050, 0.0f, 0.0f);
            enableTrackLoops(player);
            return;
        case 1:
            player[0xa] = 0xa;
            player[0x54b] = 0;
            clearSavedPose(player);
            player[0xd14] = 0;
            *(uint32_t*)(player + 0xbc0) = 0x3f800000;
            /* fall through */
        case 0xa:
            if ((int8_t)advanceAnimation(player, 1.0f) == 1) {
                player[0xa] = (uint8_t)(player[0xa] + 1);
                if (*(int16_t*)(player + 0x520) != 0x2001) {
                    playAnimation(player, 0x2051, 0.0f, 8.0f);
                    enableTrackLoops(player);
                }
            }
            return;
        default:
            return;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_00640a30
 * @address 0x00640a30
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Motion phase of turning in place (sub-states 1 left / 2 right): +0xbbc |= 0x100; a state
 *              reset (func_0063b190) restarts the idle (0x2050 over 10 frames). The heading +0x92 moves by
 *              the turn rate (func_00632da0) each frame, down for sub-state 1. Step 0: pose 0, saved pose
 *              cleared, +0xd14 = 1, speed +0xbc0 = 1.0 (1.2 under flag 0x20), then step 1: step 2 and,
 *              unless flag 0x800000 of +0xbb8, the track is marked pending and the turn motion (0x2004 when
 *              it already plays, else 0x2003) is started from its loop start over 14 frames, or advanced
 *              when it is the current one. Step 2: the animation advances. Step 0xff or any other step
 *              restarts the idle over 12 frames. The root delta is cleared on every path.
 * @windows_compatibility high
 * @author caprado
 */
void playerMotionTurn(uint8_t* player) {
    FLAGS2(player) |= 0x100;
    if (checkStateReset(player) != 0) {
        player[0x54b] = 0;
        *(uint16_t*)(player + 0x544) &= 0xfffe;
        player[8] = 1;
        player[9] = 0;
        player[0xa] = 1;
        savePlayerPose(player);
        player[0xb] = 0;
        playAnimation(player, 0x2050, 0.0f, 10.0f);
        enableTrackLoops(player);
        return;
    }
    if (player[9] == 1) {
        *(uint16_t*)(player + 0x92) = (uint16_t)(*(int16_t*)(player + 0x92) - turnRate(player));
    } else {
        *(uint16_t*)(player + 0x92) = (uint16_t)(*(int16_t*)(player + 0x92) + turnRate(player));
    }
    switch (player[0xa]) {
    case 0:
        player[0xa] = 1;
        player[0x54b] = 0;
        clearSavedPose(player);
        player[0xd14] = 1;
        *(uint32_t*)(player + 0xbc0) = 0x3f800000u;
        if (FLAGS(player) & 8) {
            *(float*)(player + 0xbc0) = 1.0f;
        }
        if (FLAGS(player) & 0x20) {
            *(float*)(player + 0xbc0) = 1.2000000476837158f;                 /* gp-0x7e70 */
        }
        /* fall through */
    case 1: {
        uint16_t current;
        uint16_t target;
        player[0xa] = player[0xa] + 1;
        if (FLAGS(player) & 0x800000) {
            advanceAnimation(player, *(float*)(player + 0xbc0));
            *(uint32_t*)(player + 0x4e4) = 0;
            *(uint32_t*)(player + 0x4e8) = 0;
            *(uint32_t*)(player + 0x4ec) = 0;
            return;
        }
        markTrackPending(player);
        current = *(uint16_t*)(player + 0x520);
        target = (current == 0x2004) ? 0x2004 : 0x2003;
        if (current == target) {
            advanceAnimation(player, *(float*)(player + 0xbc0));
            enableTrackLoops(player);
            *(uint32_t*)(player + 0x4e4) = 0;
        } else {
            float start = motionSetLoopStart(player, target, 0);
            playAnimation(player, target, start, 14.0f);
            *(uint32_t*)(player + 0x4e4) = 0;
            enableTrackLoops(player);
        }
        *(uint32_t*)(player + 0x4e8) = 0;
        *(uint32_t*)(player + 0x4ec) = 0;
        return;
    }
    case 2:
        advanceAnimation(player, *(float*)(player + 0xbc0));
        *(uint32_t*)(player + 0x4e4) = 0;
        *(uint32_t*)(player + 0x4e8) = 0;
        *(uint32_t*)(player + 0x4ec) = 0;
        return;
    case 0xff:
        player[0x54b] = 0;
        break;
    default:
        player[0x54b] = 0;
        break;
    }
    *(uint16_t*)(player + 0x544) &= 0xfffe;
    player[8] = 1;
    player[9] = 0;
    player[0xa] = 1;
    savePlayerPose(player);
    player[0xb] = 0;
    playAnimation(player, 0x2050, 0.0f, 12.0f);
    enableTrackLoops(player);
}
