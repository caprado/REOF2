#include "game_player_update.h"
#include "game_stubs.h"
#include "game_player_idle.h"
#include "game_player_motion.h"
#include "game_player_move.h"
#include "game_player_collide.h"
#include "game_player_walk.h"
#include "../../game/player_pad.h"
#include "../submain/submain_entity.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"             // isNetworkModeZero, isSessionMode1or2, isLocallyControlled
#include "../../system/debug_flags.h"         // isDebugFeatureEnabled
#include <string.h>

extern void func_001af800(int32_t player);                           // player state notification (stubs.c)
extern void single_func_007e9620(void);                              // single.bin (single_stubs.c)
extern void single_func_007e99d0(uint8_t* player);

/* +0xcc8 holds a PS2 address of a quad written by code not ported yet; resolve it inside the player
 * records (0x47bd30..) or return NULL. */
static const uint8_t* playerPointer(uint32_t address) {
    if (address >= 0x47bd30u && address < 0x47bd30u + sizeof(g_pools.players)) {
        return g_pools.players[0] + (address - 0x47bd30u);
    }
    return NULL;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063e070
 * @address 0x0063e070
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description In room 0x14 with a1 == 0: sets flag 0x10000000 of +0xbb8 and +0xc72 = 0x2a30 (0x5460 when
 *              0x3137ac is clear).
 * @windows_compatibility high
 * @author caprado
 */
void setRoom20Flag(uint8_t* player, int32_t a1) {
    if (g_game.state37ba != 0x14 || a1 != 0) {
        return;
    }
    *(uint32_t*)(player + 0xbb8) |= 0x10000000u;
    *(uint16_t*)(player + 0xc72) = (g_game.timerShift == 0) ? 0x5460 : 0x2a30;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00631bb0
 * @address 0x00631bb0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Copies the quad +0x1ac to +0x1bc; while the counter +0xcc2 runs it adds the +0xcd8 deltas
 *              to +0x1ac, and on its last step copies the quad the pointer +0xcc8 points at.
 * @windows_compatibility high
 * @author caprado
 */
void updatePlayerBlend(uint8_t* player) {
    float* current = (float*)(player + 0x1ac);
    memcpy(player + 0x1bc, current, 16);
    if (player[0xcc2] == 0) {
        return;
    }
    player[0xcc2]--;
    if (player[0xcc2] != 0) {
        current[0] = current[0] + *(const float*)(player + 0xcd8);
        current[1] = current[1] + *(const float*)(player + 0xcdc);
        current[2] = current[2] + *(const float*)(player + 0xce0);
    } else {
        const float* target = (const float*)playerPointer(*(uint32_t*)(player + 0xcc8));
        if (target != NULL) {
            memcpy(current, target, 16);
        }
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_0068aa90
 * @address 0x0068aa90
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears bit (player & 3) of byte 0x19 of object table entry 0x396e10 + (object & 0x1f) * 0x40
 *              when the entry is in use.
 * @windows_compatibility high
 * @author caprado
 */
void clearObjectPlayerBit(uint8_t object, uint8_t player) {
    uint8_t* entry = g_pools.objectTable396e10[object & 0x1f];
    if (*(int8_t*)entry == 0) {
        return;
    }
    entry[0x19] &= (uint8_t)~(1u << (player & 3));
}

/**
 * @category game/entity
 * @status complete
 * @original func_0068b270
 * @address 0x0068b270
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Height offset of object table entry (object & 0x1f): byte 0x1e * 50.0, 0 for an unused entry
 *              or one with bit 2 of word 0x20.
 * @windows_compatibility high
 * @author caprado
 */
float objectHeightOffset(uint8_t object) {
    const uint8_t* entry = g_pools.objectTable396e10[object & 0x1f];
    if (*(const int8_t*)entry == 0) {
        return 0.0f;
    }
    if (*(const uint32_t*)(entry + 0x20) & 4) {
        return 0.0f;
    }
    return 50.0f * (float)*(const int8_t*)(entry + 0x1e);
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063d780
 * @address 0x0063d780
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description With flag 0x80 of +0xbbc and any of 0x160 in +0xbb8, sets 0x4001c0 in +0xbb8. Then, when the
 *              player's +0x1e2 equals the start position 0x3137bc and bit 7 of +0xbb8 is set: bit 0x400000
 *              set -> byte 1 = 0; otherwise byte 1 = 1 and, unless already in state 4 / 1, func_005ca1f0,
 *              byte 0x54b = 0xa0, state 4 / 1 / 0, func_0063b140 and byte 0xb = 0.
 * @windows_compatibility high
 * @author caprado
 */
void applyPendingRespawn(uint8_t* player) {
    uint32_t flags;
    if ((*(uint32_t*)(player + 0xbbc) & 0x80) && (*(uint32_t*)(player + 0xbb8) & 0x160)) {
        *(uint32_t*)(player + 0xbb8) |= 0x4001c0u;
    }
    if (*(uint16_t*)(player + 0x1e2) != g_game.state37bc) {
        return;
    }
    flags = *(uint32_t*)(player + 0xbb8);
    if (!(flags & 0x80)) {
        return;
    }
    if (flags & 0x400000) {
        player[1] = 0;
        return;
    }
    player[1] = 1;
    if (player[8] == 4 && player[9] == 1) {
        return;
    }
    game_func_005ca1f0(player, 0);
    player[0x54b] = 0xa0;
    player[8] = 4;
    player[9] = 1;
    player[0xa] = 0;
    savePlayerPose(player);
    player[0xb] = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063d6f0
 * @address 0x0063d6f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sets flag 0x100 of +0xbbc and reruns the placement chain: func_00633c30, func_0063b1f0,
 *              func_0063c750, func_0063c7b0, then the pending respawn.
 * @windows_compatibility high
 * @author caprado
 */
void resetPlayerPlacement(uint8_t* player) {
    *(uint32_t*)(player + 0xbbc) |= 0x100;
    game_func_00633c30(player);
    game_func_0063b1f0(player);
    game_func_0063c750(player);
    game_func_0063c7b0(player);
    applyPendingRespawn(player);
}

/**
 * @category game/entity
 * @status complete
 * @original func_00640860
 * @address 0x00640860
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Empty state handler.
 * @windows_compatibility high
 * @author caprado
 */
void playerStateNop(uint8_t* player) {
    (void)player;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00640870
 * @address 0x00640870
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears flag 0x400 of +0xbb8 and dispatches on the sub-state byte 9 through the 0x71fbc0
 *              table: 0 / 12..14 -> 0x6408a0, 1..2 -> 0x640a30, 3..5 -> 0x641080, 6..8 -> 0x6413b0,
 *              9..11 -> 0x641790, 15 -> 0x641a80 (0x6408a0 and 0x641080 ported, the others stubs).
 * @windows_compatibility high
 * @author caprado
 */
void playerSubStateDispatch(uint8_t* player) {
    *(uint32_t*)(player + 0xbb8) &= ~0x400u;
    switch (player[9]) {
        case 0: case 12: case 13: case 14: playerMotionIdle(player); break;
        case 1: case 2:                    game_func_00640a30(player); break;
        case 3: case 4: case 5:            playerMotionWalk(player); break;
        case 6: case 7: case 8:            game_func_006413b0(player); break;
        case 9: case 10: case 11:          game_func_00641790(player); break;
        case 15:                           game_func_00641a80(player); break;
        default: break;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_006407f0
 * @address 0x006407f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description State 0 of the second table: byte 1 = 1, state byte 8 incremented, func_005f62b0, flag
 *              0x8000000 of +0xbbc, byte 0xbe8 cleared for kind 0, the state notification
 *              func_001af800(player index) and the sub-state dispatch.
 * @windows_compatibility high
 * @author caprado
 */
void playerStateBegin(uint8_t* player) {
    player[8]++;
    player[1] = 1;
    game_func_005f62b0(player);
    *(uint32_t*)(player + 0xbbc) |= 0x8000000u;
    if (player[2] == 0) {
        player[0xbe8] = 0;
    }
    func_001af800(player[3]);
    playerSubStateDispatch(player);
}

/* game.bin 0x71fb40: state handlers of the control phase, by state byte 8. */
static void runStateHandler1(uint8_t* player) {
    switch (player[8]) {
        case 1: playerControlState1(player); break;
        case 2: game_func_00554c20(player); break;
        case 3: game_func_00567840(player); break;
        case 5: game_func_00567d90(player); break;
        default: playerStateNop(player); break;              /* 0, 4, 6..12 */
    }
}

/* game.bin 0x71fb80: state handlers of the motion phase, by state byte 8. */
static void runStateHandler2(uint8_t* player) {
    switch (player[8]) {
        case 0: playerStateBegin(player); break;
        case 1: playerSubStateDispatch(player); break;
        case 2: game_func_0064d5c0(player); break;
        case 3: game_func_0059cc00(player); break;
        case 4: game_func_0059d250(player); break;
        case 5: game_func_006173e0(player); break;
        case 6: game_func_00652900(player); break;
        case 7: game_func_00652ca0(player); break;
        default: playerStateNop(player); break;              /* 8..13 */
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_00640410
 * @address 0x00640410
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Player main update: func_0063a380 / func_0063a290, previous position (+0x44) and angles
 *              (+0xa0) saved, func_0063aab0 / func_0063ab00; the control phase runs for player kinds
 *              other than 0, or for kind 0 while not leaving the room and (in session modes 1 / 2) only
 *              for the local player: the state / sub-state are remembered (gp-0x5f84 / gp-0x5f88),
 *              func_005c8a00 .. func_0063c7b0, and for kind 0 func_0061ff40, func_00636040 and either
 *              func_00623e60 (func_006244f0 non-zero, or a locally controlled player while 0x4912be is
 *              set) or the 0x71fb40 state handler; a state change (or sub-state 0xff) reruns
 *              func_0063b140 and the animation set (func_0065d140 with 5 for states 3..5, else 1 unless
 *              func_00638f60 handles it), then func_00638ee0. The tail clears 0x2001 of +0xbb8 and
 *              0x10100 of +0xbbc, runs the 0x71fb80 handler (skipped in modes 1 / 2 when the start
 *              position changed while not leaving), clears 0x401 (and 0x101 with byte 0xbe8) of +0xbbc,
 *              func_005a6860(player, 1.0) and func_005a6cd0(player, 3) with flag 0x20.
 * @windows_compatibility high
 * @author caprado
 */
void updatePlayerMain(uint8_t* player) {
    int32_t i;
    game_func_0063a380(player);
    probePlayerGround(player);
    memcpy(player + 0x44, player + 0x38, 12);
    for (i = 0; i < 4; i++) {
        *(uint16_t*)(player + 0xa0 + i * 2) = *(uint16_t*)(player + 0x90 + i * 2);
    }
    game_func_0063aab0(player);
    game_func_0063ab00(player);
    if (player[2] != 0 || (g_game.gm.b4912c8 == 0 && (isSessionMode1or2() != 1 || player[3] == g_game.gm.localPlayer))) {
        g_game.byte24b16c = player[8];
        g_game.byte24b168 = player[9];
        game_func_005c8a00(player);
        game_func_00633c30(player);
        game_func_00634350(player);
        game_func_00634720(player);
        game_func_0063b1f0(player);
        game_func_0063c750(player);
        game_func_0063c7b0(player);
        if (player[2] == 0) {
            game_func_0061ff40(player);
            game_func_00636040(player);
            if (game_func_006244f0(player) != 0) {
                game_func_00623e60(player);
            } else if (isLocallyControlled(player) == 1) {
                if (g_game.gm.b4912be != 0) {
                    game_func_00623e60(player);
                } else {
                    runStateHandler1(player);
                }
            } else {
                runStateHandler1(player);
            }
            if (player[8] != g_game.byte24b16c || player[9] != g_game.byte24b168 || player[0xa] == 0xff) {
                if (player[0xa] == 0xff) {
                    savePlayerPose(player);
                }
                if (player[8] == 5 || player[8] == 4 || player[8] == 3) {
                    game_func_0065d140(player, 5);
                } else if (game_func_00638f60(player, g_game.byte24b16c, g_game.byte24b168) == 0) {
                    game_func_0065d140(player, 1);
                }
            }
            game_func_00638ee0(player);
        }
    }
    *(uint32_t*)(player + 0xbb8) &= ~0x2001u;
    *(uint32_t*)(player + 0xbbc) &= 0xfffefeffu;
    if (isSessionMode1or2() == 1) {
        if (*(uint16_t*)(player + 0x1e2) == g_game.state37bc || g_game.gm.b4912c8 != 0) {
            runStateHandler2(player);
        }
    } else {
        runStateHandler2(player);
    }
    *(uint32_t*)(player + 0xbbc) &= ~0x401u;
    if (player[0xbe8] != 0) {
        *(uint32_t*)(player + 0xbbc) &= ~0x101u;
    }
    game_func_005a6860(player, 1.0f);
    if (*(uint32_t*)(player + 0xbb8) & 0x20) {
        game_func_005a6cd0(player, 3);
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063eaf0
 * @address 0x0063eaf0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description World tick player update. Single play first runs the single.bin pre-step
 *              (func_007e9620). For every active record (byte 0): the per-frame fields are reset
 *              (+0x190 = 0x1ffff, +0x194, 0xc92, 0xd96, 0xbb6, 0x546, 0xbf4, 0xbf6, bit 1 of 0x544,
 *              0xfbff77ff of 0xbb8, ~0x41 of 0xbbc, 0x54f = 1, 0xcbd, 0xfbb, 0x32 from 0xff);
 *              single play makes it the local player (0x4912bd) and runs func_007e99d0 with +0xbb4;
 *              while not leaving the room a player whose +0x1e2 differs from the start position
 *              0x3137bc is re-placed (byte 1 = 0, single play: resetPlayerPlacement, flags cleared) and
 *              skipped, otherwise byte 1 = 1 unless bit 8 of +0xbb8; then func_005f6330, the pad remap
 *              func_001b08b0, 0xfa9dffff of +0xbbc, in modes 1 / 2 the +0xf88 block of remote players
 *              cleared, the pending respawn, the player main, ground / pose updates (func_00638990 ->
 *              func_006319e0 with bit 2 of +0x546, else func_006318e0 + func_006319e0), the blend,
 *              func_00631b00, the +0x1ac vector transform on flag 0x8000000, func_0063e970, the floor
 *              object test (func_0068b150: height offset to +0x170, bit 0 of +0x546, object table bit
 *              bookkeeping with func_0068aa90 / func_0065f360), func_00639340, the +0xd96 animation
 *              request (func_0065d140 with 7), debug flag 8 -> bit 0x10000000, the room 0x14 flag, and
 *              0x491359 cleared for the local player. Single play ends with 0x4912bd = 0.
 * @windows_compatibility high
 * @author caprado
 */
void updatePlayers(void) {
    int32_t i;
    if (isNetworkModeZero() == 1) {
        single_func_007e9620();
    }
    for (i = 0; i < 8; i++) {
        uint8_t* p = g_pools.players[i];
        uint8_t groundFlag;
        if (*(int8_t*)p == 0) {
            continue;
        }
        g_game.half24b164 = 0;
        *(uint32_t*)(p + 0x190) = 0x1ffff;
        *(uint32_t*)(p + 0x194) = 0;
        p[0xc92] = 0;
        *(uint16_t*)(p + 0xd96) = 0;
        p[0xbb6] = 0;
        *(uint16_t*)(p + 0x546) = 0;
        *(uint16_t*)(p + 0xbf4) = 0;
        *(uint16_t*)(p + 0xbf6) = 0;
        *(uint16_t*)(p + 0x544) &= 0xfffd;
        *(uint32_t*)(p + 0xbb8) &= 0xfbff77ffu;
        *(uint32_t*)(p + 0xbbc) &= ~0x41u;
        p[0x54f] = 1;
        p[0xcbd] = 0;
        p[0xfbb] = 0;
        if (p[0x32] == 0xff) {
            p[0x32] = 0;
        }
        if (isNetworkModeZero() == 1) {
            g_game.gm.localPlayer = p[3];
            if (p[0xbb4] != 0) {
                single_func_007e99d0(p);
            }
        }
        if (g_game.gm.b4912c8 == 0) {
            if (*(uint16_t*)(p + 0x1e2) != g_game.state37bc) {
                p[1] = 0;
                if (isNetworkModeZero() == 1) {
                    resetPlayerPlacement(p);
                }
                p[0xc63] = 0;
                *(uint32_t*)(p + 0xbb8) &= ~0x2001u;
                *(uint32_t*)(p + 0xbb8) &= 0xfeffffffu;
                *(uint32_t*)(p + 0xbbc) &= 0xfa9cfeffu;
                continue;
            }
            if (!(*(uint32_t*)(p + 0xbb8) & 0x100)) {
                p[1] = 1;
            }
        }
        game_func_005f6330(p);
        remapPlayerPad(p);                                             /* 0x1b08b0 */
        *(uint32_t*)(p + 0xbbc) &= 0xfa9dffffu;
        if (isSessionMode1or2() == 1 && p[3] != g_game.gm.localPlayer) {
            memset(p + 0xf88, 0, 0x30);
        }
        applyPendingRespawn(p);
        updatePlayerMain(p);
        if (game_func_00638990(p) != 0) {
            applyPushVelocity(p);
            *(uint16_t*)(p + 0x546) |= 4;
        } else {
            applyRootMotion(p);
            applyPushVelocity(p);
        }
        updatePlayerBlend(p);
        queuePlayerEntityListEntry(p);
        if (*(uint32_t*)(p + 0xbbc) & 0x8000000u) {
            *(uint32_t*)(p + 0xbbc) &= 0xf7ffffffu;
            transformPlayerVector(p);
        }
        game_func_0063e970(p);
        if (game_func_0068b150(&groundFlag, (float*)(p + 0x38)) != 0) {
            *(float*)(p + 0x170) = *(float*)(p + 0x170) + objectHeightOffset(p[0xcc0]);
            *(uint16_t*)(p + 0x546) |= 1;
            if (*(uint32_t*)(p + 0xbb8) & 0x100) {
                uint8_t object = p[0xcc0];
                *(uint32_t*)(p + 0xbb8) &= 0xfeffffffu;
                if (g_pools.objectTable396e10[object][0x19] & (1u << (p[3] & 3))) {
                    clearObjectPlayerBit(object, p[3]);
                    game_func_0065f360(p, 6, object);
                }
            } else {
                *(uint32_t*)(p + 0xbb8) |= 0x1000000u;
            }
        } else if ((*(uint32_t*)(p + 0xbb8) & 0x1000000u) && !(*(uint16_t*)(p + 0x546) & 2)) {
            uint8_t object = p[0xcc0];
            if (g_pools.objectTable396e10[object][0x19] & (1u << (p[3] & 3))) {
                clearObjectPlayerBit(object, p[3]);
                game_func_0065f360(p, 6, object);
            }
            *(uint32_t*)(p + 0xbb8) &= 0xfeffffffu;
        }
        game_func_00639340(p);
        if (*(uint16_t*)(p + 0xd96) != 0) {
            game_func_0065d140(p, 7);
            *(uint16_t*)(p + 0xd96) = 0;
        }
        p[0xc63] = 0;
        p[0x10d1] = 0;
        if (isDebugFeatureEnabled(8) != 0) {
            *(uint32_t*)(p + 0xbb8) |= 0x10000000u;
        } else {
            *(uint32_t*)(p + 0xbb8) &= 0xefffffffu;
        }
        setRoom20Flag(p, 0);
        if (p[3] == g_game.gm.localPlayer) {
            g_game.gm.b491359 = 0;
        }
    }
    if (isNetworkModeZero() == 1) {
        g_game.gm.localPlayer = 0;
    }
}
