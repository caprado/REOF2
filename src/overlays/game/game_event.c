#include "game_event.h"
#include "game_event_tables.h"
#include "game_items.h"
#include "game_camera.h"
#include "game_world.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include <stdio.h>
#include <string.h>

/*
 * Event scripts are arrays of 32-bit words: the low 24 bits are the opcode, the top byte the
 * instruction length as a power of two in words. Handlers get a pointer to the first argument word
 * and return 0 (advance), 1 (stay) or 2 (the handler moved the program counter). The evb buffer
 * starts with 32 offsets (scripts 0-7, the lists used by setupEventTables, the opcode 242 table)
 * which the PS2 relocates in place to pointers; the port keeps them as offsets.
 */

/* ELF 0x249d50: the script used when a room has no evb (one word: opcode 1, then 0xa ...). */
static const uint32_t s_defaultEventScript[8] = {
    0x00000001, 0x0000000a, 0xff0aff0a, 0x100a0c0a, 0x006760b0, 0x00676100, 0x006761b0, 0x00676230
};

/* game.bin 0x7251c0: the per-frame script of channels 1-3 (opcodes 18, 32 <0x21>, 33, 37, 1, 10). */
static const uint32_t s_frameEventScript[24] = {
    0x00000012, 0x01000020, 0x00000000, 0x00000021, 0x00000025, 0x00000001, 0x0000000a, 0x00000000,
    0x00000000, 0x00000063, 0x00000000, 0x00000002, 0x000000ff, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0xc032b8c3, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000
};

static const uint32_t* scriptAt(const uint8_t* base, uint32_t offset) {
    return (offset != 0) ? (const uint32_t*)(base + offset) : NULL;
}

static const uint32_t* nextInstruction(const uint32_t* pc) {
    return pc + (1u << (*pc >> 24));
}

static void reportUnportedOpcode(uint32_t op, uint32_t address) {
    static uint32_t s_reported[64];
    static int32_t s_count = 0;
    int32_t i;
    for (i = 0; i < s_count; i++) {
        if (s_reported[i] == op) {
            return;
        }
    }
    if (s_count < 64) {
        s_reported[s_count++] = op;
    }
    printf("[game] event opcode %u (handler 0x%x) is not ported yet\n", op, address);
    fflush(stdout);
}

/* ---- opcode handlers ------------------------------------------------------------------------- */

/**
 * @category game/state
 * @status complete
 * @original func_0066c210
 * @address 0x0066c210
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 1: remembers the instruction after this one as the channel's loop point.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetLoopPoint(const uint32_t* args) {
    int32_t ch = g_game.ev.channel;
    (void)args;
    g_game.ev.loopPc[ch] = nextInstruction(g_game.ev.pc[ch]);
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066c520
 * @address 0x0066c520
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 10: jumps back to the loop point; the interpreter yields on this opcode.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpLoop(const uint32_t* args) {
    int32_t ch = g_game.ev.channel;
    (void)args;
    g_game.ev.pc[ch] = g_game.ev.loopPc[ch];
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066c710
 * @address 0x0066c710
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 13: end of script; the channel moves to the next script of its evb (script
 *              index + 1) and the interpreter yields.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpEndScript(const uint32_t* args) {
    int32_t ch = g_game.ev.channel;
    const uint32_t* offsets;
    (void)args;
    g_game.ev.scriptIndex[ch]++;
    offsets = (const uint32_t*)g_game.ev.scriptBase[ch];
    g_game.ev.pc[ch] = scriptAt(g_game.ev.scriptBase[ch], offsets[g_game.ev.scriptIndex[ch]]);
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066cb90
 * @address 0x0066cb90
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 49: retires the placed item with the given id (func_00566860).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpRetireItem(const uint32_t* args) {
    retireItemById(*(const int16_t*)args);
    return 0;
}

/* Shared tail of opcodes 56 and 57 (0x66cea8 / 0x66cfcc): a new item goes into the first free
 * slot of the player's 32-entry list (ids 0x190..0x1a1) or 4-entry list (all other ids). */
static void placeItemInInventory(uint8_t* player, int32_t itemId, const uint8_t* record) {
    int32_t i;
    if (itemId >= 0x190 && itemId < 0x1a2) {
        for (i = 0; i < 0x20; i++) {
            if (player[0xc98 + i] == 0) {
                player[0xc98 + i] = record[2];
                return;
            }
        }
    } else {
        for (i = 0; i < 4; i++) {
            if (player[0xc94 + i] == 0) {
                player[0xc94 + i] = record[2];
                return;
            }
        }
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_0066ce20
 * @address 0x0066ce20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 56: gives player <h0> the item <h4> with count <h8>; negative arguments or
 *              a failed allocation do nothing. The item goes into the player's inventory when the
 *              player index is below the player count and the record is active.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpGivePlayerItem(const uint32_t* args) {
    int16_t playerIdx = *(const int16_t*)args;
    int16_t itemId = *(const int16_t*)(args + 1);
    int16_t count = *(const int16_t*)(args + 2);
    uint8_t* record;
    uint8_t* player;

    if (playerIdx < 0 || itemId < 0) {
        return 0;
    }
    record = createScriptItem((uint16_t)playerIdx, (uint16_t)itemId, count);
    if (record == NULL) {
        return 0;
    }
    if (playerIdx < g_game.playerCount) {                          /* 0x66ce70 */
        player = g_pools.players[playerIdx];
        if (player[0] == 0) {
            return 0;
        }
        placeItemInInventory(player, itemId, record);
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066cf40
 * @address 0x0066cf40
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 57: gives every active player of character <b0> the item <h4> with count
 *              <h8>; stops at the first failed allocation.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpGiveCharacterItem(const uint32_t* args) {
    int8_t character = *(const int8_t*)args;
    int16_t itemId = *(const int16_t*)(args + 1);
    int16_t count = *(const int16_t*)(args + 2);
    int32_t p;

    if (character < 0 || itemId < 0) {
        return 0;
    }
    for (p = 0; p < g_game.playerCount; p++) {
        uint8_t* player = g_pools.players[p];
        uint8_t* record;
        if (player[0] == 0 || player[0xbb0] != (uint8_t)character) {
            continue;
        }
        record = createScriptItem((uint16_t)p, (uint16_t)itemId, count);
        if (record == NULL) {
            return 0;
        }
        placeItemInInventory(player, itemId, record);
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_005436a0
 * @address 0x005436a0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sets bit <bit> in halfword <word> of row <row> of the 12-byte flag rows at 0x490210.
 * @windows_compatibility high
 * @author caprado
 */
static void setSessionFlagBit(int32_t row, int32_t bit, int32_t word) {
    uint16_t* flags = (uint16_t*)&g_pools.sessionBlock[0x3a0 + row * 12 + (word & 0xff) * 2];
    *flags = (uint16_t)(*flags | ((1u << bit) & 0xffff));
}

/**
 * @category game/state
 * @status complete
 * @original func_0066d630
 * @address 0x0066d630
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 64: sets flag bit <w4> of row <w0> (func_005436a0, halfword 0).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetRoomFlag(const uint32_t* args) {
    setSessionFlagBit((int32_t)args[0], (int32_t)args[1], 0);
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066e730
 * @address 0x0066e730
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 103: marks player <b0>'s start-position entry (0x4900f0 + p*3) as consumed
 *              (0xff) when it is set.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpClearStartPosition(const uint32_t* args) {
    uint8_t p = *(const uint8_t*)args;
    uint8_t* entry = &g_pools.sessionBlock[0x280 + p * 3];
    if (*entry != 0) {
        *entry = 0xff;
    }
    return 0;
}

/* Opcodes 105 / 108 (0x66e828 / 0x66e9dc): the start position of a player. */
static void setPlayerStartPosition(uint8_t playerIdx, uint8_t position, uint8_t extra) {
    uint8_t* player;
    if (playerIdx == 4) {
        playerIdx = g_game.gm.localPlayer;                         /* 0x4912bd */
    }
    player = g_pools.players[playerIdx];
    if (position == 0xf1) {
        game_func_00601ab0(player);
    } else if (position == 0xf0) {
        const uint8_t* row = &g_pools.region48ec70[extra * 0x20];  /* 0x48ec70 */
        *(float*)&player[0xabc] = (float)*(const int32_t*)(row + 0);
        *(float*)&player[0xac0] = (float)*(const int32_t*)(row + 0x14);
        *(float*)&player[0xac4] = (float)*(const int32_t*)(row + 4);
        *(int32_t*)&player[0xac8] = *(const int16_t*)(row + 8);
        game_func_00601ab0(player);
    } else {
        uint8_t* entry = &g_pools.sessionBlock[0x280 + playerIdx * 3];   /* 0x4900f0 */
        entry[0] = 0;
        entry[1] = position;
        entry[2] = extra;
    }
    if (player[3] == g_game.gm.localPlayer) {
        g_game.ev.localPlayerFlag = 1;                             /* 0x491290 */
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_0066e800
 * @address 0x0066e800
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 105: start position <b4> / <b8> for player <b0> (4 = the local player):
 *              0xf1 re-places the player (0x601ab0), 0xf0 takes coordinates from row <b8> of
 *              0x48ec70, anything else records the entry in the 0x4900f0 table. Sets 0x491290 when
 *              the player is the local one.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetStartPosition(const uint32_t* args) {
    const uint8_t* b = (const uint8_t*)args;
    setPlayerStartPosition(b[0], b[4], b[8]);
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066e9b0
 * @address 0x0066e9b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 108: like opcode 105, and also sets the player's +0xad4 flag and +0xad5 = <b12>.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetStartPositionEx(const uint32_t* args) {
    const uint8_t* b = (const uint8_t*)args;
    uint8_t playerIdx = (b[0] == 4) ? g_game.gm.localPlayer : b[0];
    uint8_t* player = g_pools.players[playerIdx];
    player[0xad4] = 1;
    player[0xad5] = b[12];
    setPlayerStartPosition(b[0], b[4], b[8]);
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_006709c0
 * @address 0x006709c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 229: decrements the channel's block counter.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpBlockEnd(const uint32_t* args) {
    (void)args;
    g_game.ev.counter[g_game.ev.channel]--;
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_00671450
 * @address 0x00671450
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 242: writes cell <w4> of row <w0> of the parameter grid 0x4776e0 (64-byte
 *              rows): source <w8> below 100 takes column (<w8> & 15) of the scenario variant's row
 *              in table 0x7253b0, otherwise column ((<w8> - 100) & 15) of the variant's 64-byte row
 *              in the evb's own table.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetGridParam(const uint32_t* args) {
    uint32_t row = args[0];
    uint32_t column = args[1];
    uint32_t source = args[2];
    uint16_t* cell = (uint16_t*)&g_pools.region4747e0[0x2f00 + row * 64 + column * 2];
    uint8_t variant = g_game.gm.b49135a;                           /* 0x49135a */
    if (source < 0x64) {
        *cell = s_eventParamTable[variant][source & 0xf];
    } else {
        const uint8_t* evb = (const uint8_t*)g_game.workBuffer1;  /* 0x313814 */
        const uint8_t* table = evb + ((const uint32_t*)evb)[12];  /* +0x30 */
        *cell = (uint16_t)*(const uint32_t*)(table + variant * 64 + ((source - 0x64) & 0xf) * 4);
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_00671590
 * @address 0x00671590
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 244: sets bit <w4> in the halfword at +10 of flag row <w0> (0x49021a + row*12).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetRowBit(const uint32_t* args) {
    uint16_t* flags = (uint16_t*)&g_pools.sessionBlock[0x3aa + args[0] * 12];
    *flags = (uint16_t)(*flags | ((1u << args[1]) & 0xffff));
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_00673a60
 * @address 0x00673a60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 356: sets bit <w0> of the bit set at 0x490f24.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetBit(const uint32_t* args) {
    uint32_t bit = args[0];
    uint32_t* word = (uint32_t*)&g_pools.sessionBlock[0x10b4 + (bit >> 5) * 4];
    *word |= 1u << (bit & 0x1f);
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_006742b0
 * @address 0x006742b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 384: opens a block conditional on the play mode: <w0> 0 = single play only,
 *              1 = online only, else never taken. The block counter is incremented; when the
 *              block is not taken the matching end is searched (0x66be60) and 2 is returned.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpModeBlock(const uint32_t* args) {
    uint32_t mode = args[0];
    int32_t result = 2;
    g_game.ev.counter[g_game.ev.channel]++;
    if (mode == 1) {                                               /* 0x67431c */
        if (isNetworkModeZero() == 0) {
            result = 0;
        }
    } else if (mode == 0) {                                        /* 0x674300 */
        if (isNetworkModeZero() == 1) {
            result = 0;
        }
    }
    if (result != 0) {
        game_func_0066be60();
    }
    return result;
}

/**
 * @category game/state
 * @status complete
 * @original func_006d9610
 * @address 0x006d9610
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Single-play opcode 421: for every active player with +0xbb4 set, +0x1050 = (<w0> == 1).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetPlayerWord1050(const uint32_t* args) {
    uint32_t value = args[0];
    int32_t p;
    for (p = 0; p < 8; p++) {
        uint8_t* player = g_pools.players[p];
        if (player[0] == 0 || player[0xbb4] == 0) {
            continue;
        }
        *(uint32_t*)&player[0x1050] = (value == 1) ? 1u : 0u;
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_006d97f0
 * @address 0x006d97f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Single-play opcode 424: for every active player with +0xbb4 set, +0x10d0 = 2, 1 or 0
 *              for <w0> 2, 1, other.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpSetPlayerByte10d0(const uint32_t* args) {
    uint32_t value = args[0];
    int32_t p;
    for (p = 0; p < 8; p++) {
        uint8_t* player = g_pools.players[p];
        if (player[0] == 0 || player[0xbb4] == 0) {
            continue;
        }
        if (value == 2) {
            player[0x10d0] = 2;
        } else if (value == 1) {
            player[0x10d0] = 1;
        } else {
            player[0x10d0] = 0;
        }
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066c7f0
 * @address 0x0066c7f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 18: activates every record of the fixed-camera table 0x3b31d0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpActivateCameras(const uint32_t* args) {
    CameraTable* t = &g_pools.cameraTable3b31d0;
    int32_t i;
    (void)args;
    for (i = 0; i < t->count; i++) {
        t->records[i].active = 1;
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066c9d0
 * @address 0x0066c9d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Opcode 23: counts the channel's wait counter and continues when the current fixed
 *              camera 0x3b31d3 is <w0> (with <w1> = 1) or is not <w0> (with <w1> = 0); otherwise the
 *              block is skipped (func_0066be60) and the interpreter moves on.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t eventOpWaitCamera(const uint32_t* args) {
    uint32_t camera = args[0];
    uint32_t expect = args[1];
    uint32_t current = g_pools.cameraTable3b31d0.current;
    g_game.ev.counter[g_game.ev.channel]++;                            /* 0x491218 */
    if ((current == camera && expect == 1) || (current != camera && expect == 0)) {
        return 0;
    }
    game_func_0066be60();
    return 2;
}

/* The handler tables 0x725540 (all modes) and 0x74cce0 (single play) as a switch. 0x66c200 is the
 * empty handler (func_0066c200, returns 0). */
static int32_t runEventOpcode(uint32_t op, const uint32_t* args, int32_t singlePlay) {
    uint32_t address;
    if (op >= 432) {
        return 0;
    }
    address = singlePlay ? s_eventHandlerSingle[op] : s_eventHandlerOnline[op];
    switch (address) {
        case 0x66c200: return 0;
        case 0x66c210: return eventOpSetLoopPoint(args);
        case 0x66c520: return eventOpLoop(args);
        case 0x66c710: return eventOpEndScript(args);
        case 0x66c7f0: return eventOpActivateCameras(args);
        case 0x66c9d0: return eventOpWaitCamera(args);
        case 0x66cb90: return eventOpRetireItem(args);
        case 0x66ce20: return eventOpGivePlayerItem(args);
        case 0x66cf40: return eventOpGiveCharacterItem(args);
        case 0x66d630: return eventOpSetRoomFlag(args);
        case 0x66e730: return eventOpClearStartPosition(args);
        case 0x66e800: return eventOpSetStartPosition(args);
        case 0x66e9b0: return eventOpSetStartPositionEx(args);
        case 0x6709c0: return eventOpBlockEnd(args);
        case 0x671450: return eventOpSetGridParam(args);
        case 0x671590: return eventOpSetRowBit(args);
        case 0x673a60: return eventOpSetBit(args);
        case 0x6742b0: return eventOpModeBlock(args);
        case 0x6d9610: return eventOpSetPlayerWord1050(args);
        case 0x6d97f0: return eventOpSetPlayerByte10d0(args);
        default:
            reportUnportedOpcode(op, address);
            return 0;
    }
}

/* game.bin 0x7251a0: play-time limit in frames by the time-limit setting 0x308097. */
static const int32_t s_timeLimitFrames[8] = { 540000, 324000, 108000, 54000, 27000, 18000, 9000, 0 };

/**
 * @category game/state
 * @status complete
 * @original func_0066bc20
 * @address 0x0066bc20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Counts the eight event timers 0x491248 down; when one reaches zero its id 0x491258
 *              (bit 15 set: func_00543620(id, 1, 0), else func_005433f0(id, 1)) fires.
 * @windows_compatibility high
 * @author caprado
 */
static void tickEventTimers(void) {
    EventVm* ev = &g_game.ev;
    uint16_t* ids = (uint16_t*)ev->words491258;                        /* 0x491258, one halfword per timer */
    int32_t i;
    for (i = 0; i < 8; i++) {
        if (ev->halves[i] <= 0) {
            continue;
        }
        ev->halves[i]--;
        if (ev->halves[i] != 0) {
            continue;
        }
        if (ids[i] & 0x8000) {
            game_func_00543620(ids[i] & 0x7fff, 1, 0);
        } else {
            game_func_005433f0(ids[i] & 0x7fff, 1);
        }
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_0066bd40
 * @address 0x0066bd40
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per-frame event step of the world tick: while the in-play frame counter 0x4912b8 is
 *              below the time limit (0x7251a0 by 0x308097) or 0x491347 is set, the event timers tick,
 *              channel 0 runs, the object frame flags are cleared, channel 1 runs (the frame script
 *              that activates the cameras) and the type-11 node callbacks fire; otherwise the
 *              time-up handler func_0063afa0(1) runs.
 * @windows_compatibility high
 * @author caprado
 */
void runFrameEvents(void) {
    if (g_game.gm.frameCount < s_timeLimitFrames[g_game.selectBlock[0x27]] || g_game.gm.b491347 != 0) {
        tickEventTimers();
        runEventChannel(0);
        clearObjectFrameFlags();
        runEventChannel(1);
        updateType11ListNodes();
        return;
    }
    game_func_0063afa0(1);
}

/* ---- evb parsing ----------------------------------------------------------------------------- */

static void resetEventChannels(void) {
    int32_t i;
    for (i = 0; i < 3; i++) {                                      /* 0x66b768 */
        g_game.ev.pairs[i][0] = 0;
        g_game.ev.pairs[i][1] = 0;
    }
    for (i = 0; i < 8; i++) {                                      /* 0x66b798 */
        g_game.ev.words[i] = 0;
        g_game.ev.halves[i] = -1;
        g_game.ev.bytes[i] = (uint8_t)i;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005a8880
 * @address 0x005a8880
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Fills the 128 x 32 halfword parameter grid at 0x4776e0 with column 4 of the scenario
 *              variant's row of table 0x7253b0.
 * @windows_compatibility high
 * @author caprado
 */
static void fillEventParamGrid(void) {
    uint16_t value = s_eventParamTable[g_game.gm.b49135a][4];
    int32_t row, col;
    for (row = 0; row < 0x80; row++) {
        for (col = 0x1f; col >= 0; col--) {
            *(uint16_t*)&g_pools.region4747e0[0x2f00 + row * 64 + col * 2] = value;
        }
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_0066b860
 * @address 0x0066b860
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Copies the evb's halfword lists into the session block: list +0x20 (0xff terminated)
 *              to +0x9a0; the three lists +0x24.. to +0xda0/+0xda6 (first two values) and +0xaa0 +
 *              i*0x100; the three 0xffff-terminated lists +0x34.. to +0xdb4 + i*0x100. Then the
 *              0x800 bytes at 0x48f070 are set to 0xff.
 * @windows_compatibility high
 * @author caprado
 */
static void setupEventTables(const uint8_t* evb) {
    const uint32_t* offsets = (const uint32_t*)evb;
    uint8_t* sb = g_pools.sessionBlock;
    const uint16_t* list;
    int32_t i, n;

    list = (const uint16_t*)(evb + offsets[8]);                    /* +0x20 */
    for (n = 0; list[n] != 0xff; n++) {
        *(uint16_t*)&sb[0x9a0 + n * 2] = list[n];
    }
    for (i = 0; i < 3; i++) {                                      /* 0x66b8a8 */
        list = (const uint16_t*)(evb + offsets[9 + i]);            /* +0x24 + i*4 */
        *(uint16_t*)&sb[0xda0 + i * 2] = list[0];
        *(uint16_t*)&sb[0xda6 + i * 2] = list[1];
        list += 2;
        for (n = 0; list[n] != 0xff; n++) {
            *(uint16_t*)&sb[0xaa0 + i * 0x100 + n * 2] = list[n];
        }
    }
    for (i = 0; i < 3; i++) {                                      /* 0x66b91c */
        list = (const uint16_t*)(evb + offsets[13 + i]);           /* +0x34 + i*4 */
        for (n = 0; list[n] != 0xffff; n++) {
            *(uint16_t*)&sb[0xdb4 + i * 0x100 + n * 2] = list[n];
        }
    }
    memset(&g_pools.region48ec70[0x400], 0xff, 0x800);             /* 0x48f070 */
}

/**
 * @category game/state
 * @status complete
 * @original func_0066b720
 * @address 0x0066b720
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Parses the evb in the work buffer 0x313814: channel 0 (script 0) and channel 4
 *              (script 4) are reset, 0x3137c8 is set, the per-channel tables are cleared, the 32
 *              header offsets are relocated (kept as offsets here), the parameter grid is filled
 *              and the halfword lists copied into the session block.
 * @windows_compatibility high
 * @author caprado
 */
void parseEventScript(void) {
    const uint8_t* evb = (const uint8_t*)g_game.workBuffer1;
    const uint32_t* offsets = (const uint32_t*)evb;
    EventVm* ev = &g_game.ev;

    ev->delay[0] = 0;
    ev->scriptIndex[0] = 0;
    g_game.state37c8 = 1;
    ev->scriptIndex[4] = 4;
    ev->delay[4] = 0;
    resetEventChannels();
    ev->pc[0] = scriptAt(evb, offsets[ev->scriptIndex[0]]);
    ev->pc[4] = scriptAt(evb, offsets[ev->scriptIndex[4]]);
    ev->scriptBase[0] = evb;
    ev->scriptBase[4] = evb;
    fillEventParamGrid();
    setupEventTables(evb);
}

/**
 * @category game/state
 * @status complete
 * @original func_0066b670
 * @address 0x0066b670
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description No evb for the room: channels 0 and 4 run the ELF's built-in script 0x249d50,
 *              0x3137c8 is set and the per-channel tables are cleared.
 * @windows_compatibility high
 * @author caprado
 */
void useDefaultEventScript(void) {
    EventVm* ev = &g_game.ev;
    ev->delay[0] = 0;
    ev->delay[4] = 0;
    ev->pc[0] = s_defaultEventScript;
    ev->pc[4] = s_defaultEventScript;
    resetEventChannels();
    g_game.state37c8 = 1;
}

/* ---- interpreter ----------------------------------------------------------------------------- */

/**
 * @category game/state
 * @status complete
 * @original func_0066be10
 * @address 0x0066be10
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when the opcode is in the 0x725310 list of block-opening opcodes, else 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t isBlockOpcode(uint32_t word) {
    uint32_t op = word & 0xffffff;
    int32_t i;
    for (i = 0; s_eventSkipOpcodes[i] != -1; i++) {
        if ((uint32_t)s_eventSkipOpcodes[i] == op) {
            return 1;
        }
    }
    return 0;
}

/* The common instruction loop of func_0066bad0 and func_006d72b0. */
static void interpretChannel(int32_t ch, int32_t singlePlay) {
    EventVm* ev = &g_game.ev;
    ev->counter[ch] = 0;                                           /* 0x491218 */
    for (;;) {
        const uint32_t* pc = ev->pc[ch];
        uint32_t word, op;
        int32_t result = 0;
        int32_t skip = 0;
        if (ev->delay[ch] != 0) {
            ev->delay[ch]--;
            return;
        }
        if (pc == NULL) {
            return;                                                /* PS2: reads address 0 */
        }
        word = *pc;
        op = word & 0xffffff;
        if (singlePlay && op < 432) {                              /* 0x6d7360 */
            const uint8_t* flags = s_eventRecordFlags[op];
            if (flags[1] != 0 && g_game.word24b274 >= 2) {
                skip = 1;
            } else if (g_game.word24b27c == 1 && flags[0] != 0) {
                skip = 1;
            } else if (g_game.word24b27c == 2 && flags[2] != 0) {
                skip = 1;
            }
        }
        if (!skip) {
            result = runEventOpcode(op, pc + 1, singlePlay);
        } else if (isBlockOpcode(word) != 0) {                     /* 0x6d73e0 */
            ev->counter[ch]++;
            game_func_0066be60();
            result = 2;
        }
        if (result != 2) {
            if (op == 0xa || op == 0xd) {
                return;
            }
        }
        if (result != 0) {
            continue;
        }
        ev->pc[ch] = nextInstruction(ev->pc[ch]);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_006d72b0
 * @address 0x006d72b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Single-play interpreter for one channel: handlers come from the 0x74cce0 records,
 *              whose flags skip opcodes depending on gp-0x5e74 / gp-0x5e7c (per-player runs); a
 *              skipped block opener still skips its block (0x66be60). Nothing runs while 0x3137c8
 *              is clear.
 * @windows_compatibility high
 * @author caprado
 */
static void runSingleEventDispatch(int32_t ch) {
    g_game.ev.channel = (uint8_t)ch;                               /* 0x491291 */
    if (g_game.state37c8 == 0) {
        return;
    }
    interpretChannel(ch, 1);
}

/**
 * @category game/state
 * @status complete
 * @original func_006d6fe0
 * @address 0x006d6fe0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Single-play channel runner. Channel 1 runs once per active player (0-2) as the local
 *              player on that player's own channel (0x74ccc8) with gp-0x5e74 = "+0x1e2 differs from
 *              0x3137bc", gp-0x5e78 = +0x1e2 and gp-0x5e7c = index + 1; the session flag words
 *              0x48fff0/0x490030 are saved first, restored per player, and the per-player set/clear
 *              deltas (0x76ac20 / 0x76aaa0) merged back at the end. Other channels run directly
 *              with the three globals cleared.
 * @windows_compatibility high
 * @author caprado
 */
static void runSingleEventChannel(int32_t ch) {
    uint32_t* sb180 = (uint32_t*)&g_pools.sessionBlock[0x180];     /* 0x48fff0 */
    uint32_t* sb1c0 = (uint32_t*)&g_pools.sessionBlock[0x1c0];     /* 0x490030 */
    uint32_t* saved = g_pools.mask76ada0;
    int32_t p, i;

    if ((ch & 0xff) != 1) {
        g_game.word24b27c = 0;
        g_game.word24b278 = 0;
        g_game.word24b274 = 0;
        runSingleEventDispatch(ch);
        return;
    }
    memcpy(saved, sb180, 0x40);
    memcpy(saved + 16, sb1c0, 0x40);
    for (p = 0; p < 3; p++) {                                      /* 0x6d7064 */
        uint8_t* player = g_pools.players[p];
        uint32_t* setMask;
        uint32_t* clearMask;
        g_game.gm.localPlayer = (uint8_t)p;
        if (player[0] == 0) {
            continue;
        }
        g_game.word24b27c = (*(uint16_t*)&player[0x1e2] == g_game.state37bc) ? 0 : 1;
        g_game.word24b278 = *(uint16_t*)&player[0x1e2];
        g_game.word24b274 = player[3] + 1;
        memcpy(sb180, saved, 0x40);
        memcpy(sb1c0, saved + 16, 0x40);
        runSingleEventDispatch(s_playerEventChannel[player[3]][0]);
        setMask = g_pools.masks76ac20[p];
        clearMask = g_pools.masks76aaa0[p];
        for (i = 0; i < 16; i++) {                                 /* 0x6d7140 */
            setMask[i] = sb180[i] & ~saved[i];
            setMask[16 + i] = sb1c0[i] & ~saved[16 + i];
            clearMask[i] = saved[i] & ~sb180[i];
            clearMask[16 + i] = saved[16 + i] & ~sb1c0[i];
        }
    }
    for (p = 0; p < 3; p++) {                                      /* 0x6d71e0 */
        for (i = 0; i < 16; i++) {
            saved[i] |= g_pools.masks76ac20[p][i];
            saved[16 + i] |= g_pools.masks76ac20[p][16 + i];
            saved[i] &= ~g_pools.masks76aaa0[p][i];
            saved[16 + i] &= ~g_pools.masks76aaa0[p][16 + i];
        }
    }
    memcpy(sb180, saved, 0x40);
    memcpy(sb1c0, saved + 16, 0x40);
    g_game.gm.localPlayer = 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_0066bad0
 * @address 0x0066bad0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Runs one event channel: in single play through 0x6d6fe0, online with the 0x725540
 *              handler table until the script yields (opcode 10/13, a wait, or a handler that stays).
 * @windows_compatibility high
 * @author caprado
 */
void runEventChannel(int32_t channel) {
    if (isNetworkModeZero() == 1) {
        runSingleEventChannel(channel);
        return;
    }
    g_game.ev.channel = (uint8_t)channel;                          /* 0x491291 */
    if (g_game.state37c8 == 0) {
        return;
    }
    interpretChannel(channel, 0);
}

/**
 * @category game/state
 * @status complete
 * @original func_0066bd00
 * @address 0x0066bd00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room data init: channel 0 starts script 1 of the evb and runs it.
 * @windows_compatibility high
 * @author caprado
 */
void startRoomEventScript(void) {
    const uint8_t* evb = (const uint8_t*)g_game.workBuffer1;
    g_game.ev.scriptIndex[0] = 1;
    g_game.ev.pc[0] = scriptAt(evb, ((const uint32_t*)evb)[g_game.ev.scriptIndex[0]]);
    runEventChannel(0);
}

/**
 * @category game/state
 * @status complete
 * @original func_0066bcc0
 * @address 0x0066bcc0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Intro step 6: channel 0 starts script 0 of the evb and runs it.
 * @windows_compatibility high
 * @author caprado
 */
void startIntroEventScript(void) {
    const uint8_t* evb = (const uint8_t*)g_game.workBuffer1;
    g_game.ev.scriptIndex[0] = 0;
    g_game.ev.pc[0] = scriptAt(evb, ((const uint32_t*)evb)[g_game.ev.scriptIndex[0]]);
    runEventChannel(0);
}

/**
 * @category game/state
 * @status complete
 * @original func_0066b980
 * @address 0x0066b980
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 1 geometry stage: channels 1, 2 and 3 start the game.bin frame script 0x7251c0,
 *              channel 5 the ELF default script, their waits are cleared and 0x3137c9 is set.
 * @windows_compatibility high
 * @author caprado
 */
void resetFrameEventChannels(void) {
    EventVm* ev = &g_game.ev;
    ev->delay[1] = 0;                                              /* 0x4911bc */
    ev->delay[2] = 0;                                              /* 0x4911c0 */
    ev->pc[1] = s_frameEventScript;                                /* 0x4911a4 */
    ev->pc[5] = s_defaultEventScript;                              /* 0x4911b4 */
    g_game.state37c9 = 1;
    ev->pc[2] = s_frameEventScript;                                /* 0x4911a8 */
    ev->pc[3] = s_frameEventScript;                                /* 0x4911ac */
    ev->delay[3] = 0;                                              /* 0x4911c4 */
    ev->delay[5] = 0;                                              /* 0x4911cc */
}
