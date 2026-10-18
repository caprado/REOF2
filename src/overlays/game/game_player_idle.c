#include "game_player_idle.h"
#include "game_player_motion.h"
#include "game_player_update.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_mode.h"             // isLocallyControlled

/* game.bin 0x71eb30: sub-state ids of the state 1 moves, 12 halfwords per row; the idle checks use row 0
 * (columns 1..11), the other rows belong to the variants their callers select. */
static const uint16_t s_moveSubStates[6][12] = {
    { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 },
    { 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85 },
    { 116, 117, 118, 119, 120, 121, 119, 120, 121, 122, 123, 124 },
    { 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85 },
    { 0, 0, 23, 95, 23, 95, 38, 0, 39, 0, 40, 0 },
    { 41, 0, 42, 44, 43, 45, 38, 0, 39, 0, 51, 52 },
};

/* game.bin 0x726f90: word 0 (flags) of the 72 weapon rows of 0x44 bytes. */
static const uint32_t s_weaponFlags[72] = {
    0x80005, 0x200837, 0x200837, 0x200837, 0x837, 0x857, 0x200837, 0x200837, 0x200857, 0x240037, 0x0, 0x20423f,
    0x201117, 0x201117, 0x201117, 0x20403f, 0x0, 0x0, 0x0, 0x0, 0x100017, 0x0, 0x102097, 0x102097,
    0x102097, 0x0, 0x0, 0x20005, 0x20005, 0x5, 0x837, 0x405, 0x405, 0x405, 0x10005, 0x10005,
    0x5, 0x10005, 0x10005, 0x0, 0x10005, 0x10005, 0x10005, 0x5, 0x10005, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x405, 0x200837, 0x20005, 0x10005, 0x10005, 0x10005, 0x5, 0x0, 0x5, 0x5,
    0x5, 0x5, 0x5, 0x200837, 0x5, 0xe00837, 0xe00837, 0xe00837, 0xe00837, 0x5, 0x80005, 0x0,
};

#define PAD_PRESSED(p) (*(const uint32_t*)((p) + 0xf88))
#define PAD_HELD(p)    (*(const uint32_t*)((p) + 0xf90))
#define FLAGS(p)       (*(const uint32_t*)((p) + 0xbb8))

uint32_t weaponFlags(uint16_t weapon) {
    return (weapon < 72) ? s_weaponFlags[weapon] : 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063b140
 * @address 0x0063b140
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Saves the position +0x38 and the heading +0x92 of a record as +0xd98 / +0xda4.
 * @windows_compatibility high
 * @author caprado
 */
void savePlayerPose(uint8_t* player) {
    *(float*)(player + 0xd98) = *(const float*)(player + 0x38);
    *(float*)(player + 0xd9c) = *(const float*)(player + 0x3c);
    *(float*)(player + 0xda0) = *(const float*)(player + 0x40);
    *(uint16_t*)(player + 0xda4) = *(const uint16_t*)(player + 0x92);
}

/* Shared tail of the state-1 transitions: state 1, sub-state id, byte 0xa, pose saved, byte 0xb = 0. */
static void enterMoveState(uint8_t* player, uint16_t subState, uint8_t flag) {
    player[8] = 1;
    player[9] = (uint8_t)subState;
    player[0xa] = flag;
    savePlayerPose(player);
    player[0xb] = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006bbc50
 * @address 0x006bbc50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Input lock test: 0 while 0x491303 or 0x767254 is clear, 1 when they differ, else the
 *              byte 0x4912be (0 when it is clear).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isPlayerInputLocked(void) {
    if (g_game.gm.b491303 == 0) {
        return 0;
    }
    if (g_game.byte767254 == 0) {
        return 0;
    }
    if (g_game.byte767254 != g_game.gm.b491303) {
        return 1;
    }
    if (g_game.gm.b4912be != 0) {
        return g_game.gm.b4912be;
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00622a10
 * @address 0x00622a10
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Pad bit 1 held -> move sub-state column 3 of row `row`.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkMoveA(uint8_t* player, uint8_t row) {
    if (!(PAD_HELD(player) & 1)) {
        return 0;
    }
    enterMoveState(player, s_moveSubStates[row][3], 0);
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00622a70
 * @address 0x00622a70
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flags 0x28: pad bits 0x10 and 1 held -> column 6 of row `row`.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkMoveB(uint8_t* player, uint8_t row) {
    uint32_t held;
    if (FLAGS(player) & 0x28) {
        return 0;
    }
    held = PAD_HELD(player);
    if (!(held & 0x10) || !(held & 1)) {
        return 0;
    }
    enterMoveState(player, s_moveSubStates[row][6], 0);
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00622b10
 * @address 0x00622b10
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Pad bit 2 held -> column 5 of row 0 (flag 0x20 with row 0) or column 9 of row `row`.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkMoveC(uint8_t* player, uint8_t row) {
    if ((FLAGS(player) & 0x20) && row == 0) {
        if (!(PAD_HELD(player) & 2)) {
            return 0;
        }
        enterMoveState(player, s_moveSubStates[0][5], 0);
        return 1;
    }
    if (!(PAD_HELD(player) & 2)) {
        return 0;
    }
    enterMoveState(player, s_moveSubStates[row][9], 0);
    return 1;
}

/* One direction test of func_00622be0: bit 8 -> column a, bit 4 -> column b. */
static int32_t moveByDirection(uint8_t* player, uint32_t word, uint8_t row, int32_t colA, int32_t colB, uint8_t flag) {
    if (word & 8) {
        enterMoveState(player, s_moveSubStates[row][colA], flag);
        return 1;
    }
    if (word & 4) {
        enterMoveState(player, s_moveSubStates[row][colB], flag);
        return 1;
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00622be0
 * @address 0x00622be0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Walk / turn start by the pose byte 0x54b: poses 0 / 0x21 / 0x2d use the held word for
 *              columns 1 / 2; poses 1 / 0x22 / 0x2e (and 2 / 0x23 / 0x2f, 3 / 0x24 with other columns)
 *              take the pressed word first (byte 0xa = 0) unless flag 0x800000, then the held word (byte
 *              0xa = 1); pose group 2 with flag 0x20 and row 0 uses the held word for columns 4 / 5;
 *              other poses use the held word for columns 1 / 2. Pad bit 8 picks the first column, bit 4
 *              the second. Returns 1 on a transition.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkWalkStart(uint8_t* player, uint8_t row) {
    uint8_t pose = player[0x54b];
    if (pose == 0x24 || pose == 3) {
        if (!(FLAGS(player) & 0x800000) && moveByDirection(player, PAD_PRESSED(player), row, 7, 8, 0)) {
            return 1;
        }
        return moveByDirection(player, PAD_HELD(player), row, 7, 8, 1);
    }
    if (pose == 0x2f || pose == 0x23 || pose == 2) {
        if ((FLAGS(player) & 0x20) && row == 0) {
            return moveByDirection(player, PAD_HELD(player), row, 4, 5, 0);
        }
        if (!(FLAGS(player) & 0x800000) && moveByDirection(player, PAD_PRESSED(player), row, 11, 10, 0)) {
            return 1;
        }
        return moveByDirection(player, PAD_HELD(player), row, 11, 10, 1);
    }
    if (pose == 0x2e || pose == 0x22 || pose == 1) {
        if (!(FLAGS(player) & 0x800000) && moveByDirection(player, PAD_PRESSED(player), row, 4, 5, 0)) {
            return 1;
        }
        return moveByDirection(player, PAD_HELD(player), row, 4, 5, 1);
    }
    return moveByDirection(player, PAD_HELD(player), row, 1, 2, 0);   /* 0x2d / 0x21 / 0 and every other pose */
}

/**
 * @category game/entity
 * @status complete
 * @original func_006235c0
 * @address 0x006235c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description With flag 0x20: pad bit 0x20 pressed -> state 1 / 0xb7.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkAction5c0(uint8_t* player) {
    if (!(FLAGS(player) & 0x20)) {
        return 0;
    }
    if (!(PAD_PRESSED(player) & 0x20)) {
        return 0;
    }
    enterMoveState(player, 0xb7, 0);
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00624cf0
 * @address 0x00624cf0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flags 0x28: character byte 0xbb0 == 1, local player, pad bit 0x10 and one of 0x440
 *              held -> state 2 / 0x1f with byte 0xa = 0xa.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkActionCf0(uint8_t* player) {
    uint32_t held;
    if (FLAGS(player) & 0x28) {
        return 0;
    }
    if (player[0xbb0] != 1 || player[3] != g_game.gm.localPlayer) {
        return 0;
    }
    held = PAD_HELD(player);
    if (!(held & 0x10) || !(held & 0x440)) {
        return 0;
    }
    player[8] = 2;
    player[9] = 0x1f;
    player[0xa] = 0xa;
    savePlayerPose(player);
    player[0xb] = 0;
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00623620
 * @address 0x00623620
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flags 0x28, pad bit 0x80 held or none of 0xf00000 pressed: the right stick
 *              quadrant ((angle + 0x2000) >> 14): 0 -> state 1 / 0x11 unless pose 0x1e, 2 -> state 1 /
 *              0x3c unless pose 0x42.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkAction620(uint8_t* player) {
    int32_t quadrant;
    if (FLAGS(player) & 0x28) {
        return 0;
    }
    if (PAD_HELD(player) & 0x80) {
        return 0;
    }
    if (!(PAD_PRESSED(player) & 0xf00000)) {
        return 0;
    }
    quadrant = ((*(const int16_t*)(player + 0xfb2) + 0x2000) & 0xc000) >> 14;
    if (quadrant == 0) {
        if (player[0x54b] == 0x1e) {
            return 0;
        }
        enterMoveState(player, 0x11, 0);
        return 1;
    }
    if (quadrant == 2) {
        if (player[0x54b] == 0x42) {
            return 0;
        }
        enterMoveState(player, 0x3c, 0);
        return 1;
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00623470
 * @address 0x00623470
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flags 0x28, byte 0xbb2 == 3 or a weapon (+0xcb8) without flag 4: pad bit 0x10
 *              pressed and bit 2 held -> state 1 / 0x15.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkAction470(uint8_t* player) {
    uint16_t weapon = *(const uint16_t*)(player + 0xcb8);
    if (FLAGS(player) & 0x28) {
        return 0;
    }
    if (player[0xbb2] == 3) {
        return 0;
    }
    if (weapon != 0 && !(weaponFlags(weapon) & 4)) {
        return 0;
    }
    if (!(PAD_PRESSED(player) & 0x10)) {
        return 0;
    }
    if (!(PAD_HELD(player) & 2)) {
        return 0;
    }
    enterMoveState(player, 0x15, 0);
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00623380
 * @address 0x00623380
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flags 0x28 or a weapon without flag 1: pad bit 0x400 held -> +0x24 =
 *              func_00632760 and state 2 / 0; bit 0x40 held -> byte 0xce4 = 0xff, +0x24 = 0, state 2 / 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkAction380(uint8_t* player) {
    uint16_t weapon = *(const uint16_t*)(player + 0xcb8);
    uint32_t held;
    if (FLAGS(player) & 0x28) {
        return 0;
    }
    if (weapon != 0 && !(weaponFlags(weapon) & 1)) {
        return 0;
    }
    held = PAD_HELD(player);
    if (held & 0x400) {
        *(uint32_t*)(player + 0x24) = game_func_00632760(player);
        player[8] = 2;
        player[9] = 0;
        player[0xa] = 0;
        savePlayerPose(player);
        player[0xb] = 0;
        return 1;
    }
    if (held & 0x40) {
        player[0xce4] = 0xff;
        *(uint32_t*)(player + 0x24) = 0;
        player[8] = 2;
        player[9] = 0;
        player[0xa] = 0;
        savePlayerPose(player);
        player[0xb] = 0;
        return 1;
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00623530
 * @address 0x00623530
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless flags 0x28: with an item byte 0xc8c accepted by func_00557010 and pad bit 0x800
 *              pressed -> state 1 / 0x38.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkAction530(uint8_t* player) {
    uint8_t item = player[0xc8c];
    if (FLAGS(player) & 0x28) {
        return 0;
    }
    if (item == 0) {
        return 0;
    }
    if (game_func_00557010(player, item) == 0) {
        return 0;
    }
    if (!(PAD_PRESSED(player) & 0x800)) {
        return 0;
    }
    enterMoveState(player, 0x38, 0);
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00624330
 * @address 0x00624330
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Kind 0 needs pad bit 0x20 pressed; a locally controlled player with bit 0x8000 pressed
 *              while 0x4912be is clear returns 0; otherwise func_00624020 decides (1 when positive).
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkAction330(uint8_t* player) {
    if (player[2] == 0 && !(PAD_PRESSED(player) & 0x20)) {
        return 0;
    }
    if (isLocallyControlled(player) == 1 && (PAD_PRESSED(player) & 0x8000) && g_game.gm.b4912be == 0) {
        return 0;
    }
    return (game_func_00624020(player) > 0) ? 1 : 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00620210
 * @address 0x00620210
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description State 1 sub-state 0 (idle): kind 0 only. A locally controlled player under the input
 *              lock runs only func_00623e60. Otherwise byte 0xbd1 is cleared and the transition checks
 *              run in order until one succeeds: 0x6235c0, 0x624cf0, 0x623620, 0x6243c0 (never),
 *              0x623710 (never), 0x623720, 0x624330, 0x623e60, 0x623380, 0x623470, 0x622b00 (never),
 *              0x622a70, 0x622a10, 0x622b10, 0x622be0 (row 0) and 0x623530.
 * @windows_compatibility high
 * @author caprado
 */
int32_t playerIdleState(uint8_t* player) {
    if (player[2] != 0) {
        return 0;
    }
    if (isLocallyControlled(player) == 1 && isPlayerInputLocked() != 0) {
        return (game_func_00623e60(player) != 0) ? 1 : 0;
    }
    player[0xbd1] = 0;
    if (checkAction5c0(player)) return 1;
    if (checkActionCf0(player)) return 1;
    if (checkAction620(player)) return 1;
    if (game_func_00623720(player)) return 1;
    if (checkAction330(player)) return 1;
    if (game_func_00623e60(player)) return 1;
    if (checkAction380(player)) return 1;
    if (checkAction470(player)) return 1;
    if (checkMoveB(player, 0)) return 1;
    if (checkMoveA(player, 0)) return 1;
    if (checkMoveC(player, 0)) return 1;
    if (checkWalkStart(player, 0)) return 1;
    if (checkAction530(player)) return 1;
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006200b0
 * @address 0x006200b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description State 1 of the control phase: unless flag 4 of +0xbbc, func_00631ce0 and the 0x71ed30
 *              sub-state handler (0 -> idle, 1..2 -> 0x6204e0, 3 -> 0x6206d0, 4..5 -> 0x6208c0, 6 ->
 *              0x620ad0, 7..8 -> 0x620c80, 9 -> 0x620e30, 10..11 -> 0x620f70, 12..14 -> nothing, 15 ->
 *              0x6215a0).
 * @windows_compatibility high
 * @author caprado
 */
void playerControlState1(uint8_t* player) {
    if (*(uint32_t*)(player + 0xbbc) & 4) {
        return;
    }
    game_func_00631ce0(player);
    switch (player[9]) {
        case 0: playerIdleState(player); break;
        case 1: case 2: playerControlWalkStart(player); break;
        case 3: playerControlWalking(player); break;
        case 4: case 5: game_func_006208c0(player); break;
        case 6: game_func_00620ad0(player); break;
        case 7: case 8: game_func_00620c80(player); break;
        case 9: game_func_00620e30(player); break;
        case 10: case 11: game_func_00620f70(player); break;
        case 15: game_func_006215a0(player); break;
        default: break;                                              /* 12..14: func_00620110 */
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_00623200
 * @address 0x00623200
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Pad bit 8 pressed -> column 1 of row `row`, bit 4 pressed -> column 2 (walk start by
 *              a new press).
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkMoveD(uint8_t* player, uint8_t row) {
    uint32_t pressed = PAD_PRESSED(player);
    if (pressed & 8) {
        enterMoveState(player, s_moveSubStates[row][1], 0);
        return 1;
    }
    if (pressed & 4) {
        enterMoveState(player, s_moveSubStates[row][2], 0);
        return 1;
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006251d0
 * @address 0x006251d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Neither forward nor back held (bits 0xc of +0xf90) -> the step byte becomes 0xff (stop)
 *              and 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkWalkRelease(uint8_t* player) {
    if (PAD_HELD(player) & 0xc) {
        return 0;
    }
    player[0xa] = 0xff;
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00624d90
 * @address 0x00624d90
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Walk continuation: pad bit 1 held -> 0. The pose picks the row (0x22 / 0x23 / 0x24 ->
 *              1, 0x2e / 0x2f -> 2, else 0). Under flag 0x800000 the walk start check (func_00622be0,
 *              kind 0 only) runs, else the step becomes 0xff. Otherwise bit 8 held -> column 1, bit 4
 *              -> column 2, neither -> step 0xff. Returns 1 in every case but the bit 1 one.
 * @windows_compatibility high
 * @author caprado
 */
int32_t checkWalkTurn(uint8_t* player) {
    uint32_t held = PAD_HELD(player);
    uint8_t pose = player[0x54b];
    uint8_t row;
    if (held & 1) {
        return 0;
    }
    if (pose == 0x23 || pose == 0x24 || pose == 0x22) {
        row = 1;
    } else if (pose == 0x2f || pose == 0x2e) {
        row = 2;
    } else {
        row = 0;
    }
    if (FLAGS(player) & 0x800000) {
        if (player[2] == 0 && checkWalkStart(player, 0)) {
            return 1;
        }
        player[0xa] = 0xff;
        return 1;
    }
    if (held & 8) {
        enterMoveState(player, s_moveSubStates[row][1], 0);
        return 1;
    }
    if (held & 4) {
        enterMoveState(player, s_moveSubStates[row][2], 0);
        return 1;
    }
    player[0xa] = 0xff;
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006204e0
 * @address 0x006204e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Control phase of state 1 sub-states 1..2 (walk start): the stance change check runs for
 *              every record; kind 0 records run, in order, 0x6235c0, 0x623710 (empty), 0x623720,
 *              0x624330, 0x623e60, 0x623380, 0x622b00 (empty), 0x622a70, 0x622a10, 0x622b10, 0x623200
 *              and 0x6251d0 with row 0; the first success ends the check.
 * @windows_compatibility high
 * @author caprado
 */
int32_t playerControlWalkStart(uint8_t* player) {
    if (player[2] == 0 && checkAction5c0(player)) return 1;
    if (checkStanceChange(player)) return 1;
    if (player[2] == 0 && game_func_00623720(player)) return 1;
    if (player[2] == 0 && checkAction330(player)) return 1;
    if (player[2] == 0 && game_func_00623e60(player)) return 1;
    if (player[2] == 0 && checkAction380(player)) return 1;
    if (player[2] == 0 && checkMoveB(player, 0)) return 1;
    if (player[2] == 0 && checkMoveA(player, 0)) return 1;
    if (player[2] == 0 && checkMoveC(player, 0)) return 1;
    if (player[2] == 0 && checkMoveD(player, 0)) return 1;
    if (player[2] == 0 && checkWalkRelease(player)) return 1;
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006206d0
 * @address 0x006206d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Control phase of state 1 sub-state 3 (walking): the stance change check runs for every
 *              record; kind 0 records run 0x6235c0, 0x623710 (empty), 0x623720, 0x624330, 0x623e60,
 *              0x623380, 0x623470, 0x622a70, 0x622b00 (empty), 0x622b10, 0x622be0 and 0x624d90 with row
 *              0; the first success ends the check.
 * @windows_compatibility high
 * @author caprado
 */
int32_t playerControlWalking(uint8_t* player) {
    if (player[2] == 0 && checkAction5c0(player)) return 1;
    if (checkStanceChange(player)) return 1;
    if (player[2] == 0 && game_func_00623720(player)) return 1;
    if (player[2] == 0 && checkAction330(player)) return 1;
    if (player[2] == 0 && game_func_00623e60(player)) return 1;
    if (player[2] == 0 && checkAction380(player)) return 1;
    if (player[2] == 0 && checkAction470(player)) return 1;
    if (player[2] == 0 && checkMoveB(player, 0)) return 1;
    if (player[2] == 0 && checkMoveC(player, 0)) return 1;
    if (player[2] == 0 && checkWalkStart(player, 0)) return 1;
    if (player[2] == 0 && checkWalkTurn(player)) return 1;
    return 0;
}
