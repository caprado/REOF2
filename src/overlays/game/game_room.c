#include "game_room.h"
#include "../../io/motion_loader.h"
#include "game_event.h"
#include "game_player.h"
#include "game_entry.h"
#include "game_stubs.h"
#include "game_player_update.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../game/game_state_manager.h"
#include "../../io/nbd_loader.h"
#include <string.h>
#include "../../graphics/texture_slot_table.h"
#include "../../graphics/model_registry.h"
#include "../../io/rdt_loader.h"

extern void     func_001d8da0(int32_t room, int32_t position, int32_t variant);   // loose-file room textures
extern void     func_001d7800(int32_t room, int32_t position, int32_t variant);   // loose-file room NBD
extern void     func_001d7a60(int32_t room, int32_t position, int32_t variant);   // room effects
extern void     func_001d5070(int32_t room, int32_t position, int32_t variant);   // ST_HIT collision (via 0x1d9480)
extern void     func_001db2e0(void);                                      // speaker / voice set (spk)
extern void     func_001b2a00(void);
extern void     func_001b2b20(void);
extern void     func_001d6860(void);
extern void     func_001d6e70(void);
extern void     func_001b8e30(void);
extern void     func_001dabc0(uint8_t* player);                           // weapon sound bank per player
extern void     func_001af7d0(void);
extern void     submain_func_0034ac40(void);                             // submain.bin (game_stubs.c)

/**
 * @category game/state
 * @status complete
 * @original func_005bf970
 * @address 0x005bf970
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room geometry for (room, position, variant) unless the 0x755b40 cache already holds
 *              it: releases the two model lists (0x474840, 0x38fe64) and the 0x800 texture slots
 *              from 0x1800, remembers the triple, loads the room NBD (loose files: 0x1d8da0 /
 *              0x1d7800, else func_001a9bf0), the room effects (0x1d7a60) and the ST_HIT collision
 *              (0x1d9480 -> 0x1d5070).
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomGeometry(int32_t room, int32_t position, int32_t variant) {
    uint8_t* cache = g_pools.bytes755b40;                          /* 0x755b40 */
    if (cache[0] == (room & 0xff) && cache[1] == (position & 0xff) && cache[2] == (variant & 0xff)) {
        return;
    }
    releaseModelList(&g_pools.region4747e0[0x60]);                    /* 0x474840 */
    releaseModelList(&g_pools.region38ae40[0x5024]);                  /* 0x38fe64 */
    releaseTextureSlots(0x1800, 0x800);
    syncGraphicsHardware();
    cache[0] = (uint8_t)room;
    cache[1] = (uint8_t)position;
    cache[2] = (uint8_t)variant;
    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        func_001d8da0(room, position, variant);
        syncGraphicsHardware();
        func_001d7800(room, position, variant);
        syncGraphicsHardware();
        func_001d7a60(room, position, variant);
        syncGraphicsHardware();
    } else {
        loadRoomNbd(room, position, variant);
        func_001d7a60(room, position, variant);
        syncGraphicsHardware();
    }
    func_001d5070(room, position, variant);                        /* 0x1d9480 */
}

/**
 * @category game/state
 * @status complete
 * @original func_005bf1d0
 * @address 0x005bf1d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 1 geometry stage: stream loader reset (0x1ad120), loading frame, motion data,
 *              the per-frame event channels (0x66b980), the room geometry for the low bytes of
 *              0x3137ba / 0x3137bc / 0x3137be, the speaker set (0x1db2e0) and every player's model.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomGeometryStage(void) {
    int32_t i;
    resetStreamLoader();                                           /* 0x1ad120 */
    (void)getFrameTimingSyncValue();
    showLoadingFrame();                                            /* 0x5bfee0 */
    loadPlayerMotionSet();                                         /* 0x1d88c0 */
    resetFrameEventChannels();                                     /* 0x66b980 */
    loadRoomGeometry(g_game.state37ba & 0xff, g_game.state37bc & 0xff, g_game.state37be & 0xff);
    func_001db2e0();
    for (i = 0; i < g_game.playerCount; i++) {                     /* 0x5bf238 */
        loadPlayerModel(i, g_pools.players[i]);
    }
    (void)getFrameTimingSyncValue();
}

/**
 * @category game/state
 * @status complete
 * @original func_005bf580
 * @address 0x005bf580
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room entry hook: when 0x4912cb is set and the mode is not 4, runs 0x550690 with
 *              0x4912d7 / 0x4912d5 and the local player's record (0x4912d7 = 1, 0x4912d5 = 0 first
 *              while 0x491304 is set), then clears 0x4912d7.
 * @windows_compatibility high
 * @author caprado
 */
static void runRoomEntryHook(void) {
    uint8_t* player;
    if (g_game.gm.b4912cb == 0 || g_game.gm.mode == 4) {
        return;
    }
    player = g_pools.players[g_game.gm.localPlayer];
    if (g_game.gm.loadingFlag != 0) {                              /* 0x491304 */
        g_game.gm.b4912d5 = 0;
        g_game.gm.b4912d7 = 1;
    }
    game_func_00550690(g_game.gm.b4912d7, g_game.gm.b4912d5, player);
    g_game.gm.b4912d7 = 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_005bf280
 * @address 0x005bf280
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 1 room data stage: the fixed sequence of room initialisers (object lists
 *              0x1b2a00 / 0x1b2b20, 0x1d6860, enemies 0x6965e0, 0x1d6e70, 0x662dc0, 0x6b3800,
 *              0x5ac0b0, 0x6973f0, the RDT 0x1da8f0, the room entry hook, 0x6402b0, items 0x5656f0,
 *              0x688ae0, 0x6621d0, 0x63eaf0, submain cameras 0x349a70 / 0x349b60 / 0x349bf0,
 *              0x63f040, 0x662530, 0x34ac40, 0x5467f0, 0x1b8e30), the weapon bank of every active
 *              player (0x1dabc0), 0x1af7d0, the HUD (0x6ba8c0, 0x6baf10 with 0x3137bc, 0x6bb0f0 with
 *              -1) and 0x3137de cleared.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomDataStage(void) {
    int32_t i;
    (void)getFrameTimingSyncValue();
    syncGraphicsHardware();
    func_001b2a00();
    syncGraphicsHardware();
    func_001b2b20();
    func_001d6860();
    game_func_006965e0();
    syncGraphicsHardware();
    func_001d6e70();
    game_func_00662dc0();
    syncGraphicsHardware();
    game_func_006b3800();
    game_func_005ac0b0();
    game_func_006973f0();
    loadRoomData();
    runRoomEntryHook();                                            /* 0x5bf580 */
    syncGraphicsHardware();
    game_func_006402b0();
    game_func_005656f0();
    game_func_00688ae0();
    game_func_006621d0();
    updatePlayers();                                               // 0x63eaf0
    submain_func_00349a70();
    submain_func_00349b60();
    submain_func_00349bf0();
    game_func_0063f040();
    game_func_00662530();
    submain_func_0034ac40();
    game_func_005467f0();
    func_001b8e30();
    for (i = 0; i < 8; i++) {                                      /* 0x5bf388 */
        if (g_pools.players[i][0] != 0) {
            func_001dabc0(g_pools.players[i]);
        }
    }
    (void)getFrameTimingSyncValue();
    func_001af7d0();
    game_func_006ba8c0();
    game_func_006baf10(g_game.state37bc);
    game_func_006bb0f0(-1);
    g_game.systemStateBuffer[0x3e] = 0;                            /* 0x3137de */
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063b170
 * @address 0x0063b170
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears a player's remembered pose (+0xd98..+0xda4).
 * @windows_compatibility high
 * @author caprado
 */
static void resetPlayerPose(uint8_t* player) {
    *(uint32_t*)&player[0xd98] = 0;
    *(uint32_t*)&player[0xd9c] = 0;
    *(uint32_t*)&player[0xda0] = 0;
    *(uint16_t*)&player[0xda4] = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00636b90
 * @address 0x00636b90
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description RDT section 7 (start positions): the count goes to gp-0x6128 and the 32-byte rows
 *              to 0x48ec70. Every active player whose 0x4900f0 entry is still pending and whose
 *              status (+0xbb8) has no 0x1f0 bit takes row <entry byte 2>: position +0x38.. from the
 *              row's integers (x, +0x14, +4), heading +0x92 from +8, +0x90 / +0x94 cleared, the
 *              entry marked done, status bit 0 of +0xbbc set and the remembered pose cleared.
 * @windows_compatibility high
 * @author caprado
 */
void placePlayersAtStart(uint8_t* section, uint32_t size) {
    int32_t p;
    (void)size;
    g_game.startPositionCount24afc8 = *(int32_t*)section;
    copyBytes18da10(g_pools.region48ec70, section + 4, g_game.startPositionCount24afc8 << 5);
    for (p = 0; p < g_game.playerCount; p++) {                     /* 0x636bc4 */
        uint8_t* player = g_pools.players[p];
        uint8_t* entry = &g_pools.sessionBlock[0x280 + p * 3];     /* 0x4900f0 */
        const uint8_t* row;
        if (player[0] == 0) {
            continue;
        }
        if (entry[0] != 0) {
            continue;
        }
        if (*(uint32_t*)&player[0xbb8] & 0x1f0) {
            continue;
        }
        row = &g_pools.region48ec70[entry[2] * 0x20];
        *(float*)&player[0x38] = (float)*(const int32_t*)(row + 0);
        *(float*)&player[0x3c] = (float)*(const int32_t*)(row + 0x14);
        *(float*)&player[0x40] = (float)*(const int32_t*)(row + 4);
        *(uint16_t*)&player[0x90] = 0;
        *(uint16_t*)&player[0x92] = (uint16_t)*(const int32_t*)(row + 8);
        *(uint16_t*)&player[0x94] = 0;
        entry[0] = 1;
        *(uint32_t*)&player[0xbbc] |= 1;
        resetPlayerPose(player);                                   /* 0x63b170 */
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005a88f0
 * @address 0x005a88f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room block 0x4747e0 init at session start: bytes 0 / 1 = 1, kind 2 = 4, word 0x1c = 0,
 *              the eight bytes 0x7545 cleared, 0x894 = -1, 0x880..0x888 = 0, the four 0x2c70 mask
 *              words cleared, for the 128 objects: override pointer 0x2c80 = 0, the 0x479d20 matrix
 *              copied to 0x475300 and the 0x920 word = -1; the sixteen 0x60-byte entries at 0x4f40
 *              cleared; 0x491178..0x491184, 0x49010a and 0x4912da cleared and the camera timer /
 *              mode / byte 0x3b31f7 reset (func_00594bb0).
 * @windows_compatibility high
 * @author caprado
 */
void initRoomBlock(void) {
    uint8_t* block = g_pools.region4747e0;
    int32_t i;
    *(uint32_t*)(block + 0x1c) = 0;                                    /* 0x4747fc */
    block[0] = 1;
    block[1] = 1;
    block[2] = 4;
    for (i = 0; i < 8; i++) {
        block[0x7545 + i] = 0;
    }
    *(int32_t*)(block + 0x894) = -1;
    *(uint32_t*)(block + 0x888) = 0;
    *(uint32_t*)(block + 0x884) = 0;
    *(uint32_t*)(block + 0x880) = 0;
    for (i = 0; i < 4; i++) {
        *(uint32_t*)(block + 0x2c70 + i * 4) = 0;
    }
    for (i = 0; i < 0x80; i++) {
        *(uint32_t*)(block + 0x2c80 + i * 4) = 0;
        memcpy(block + 0xb20 + i * 0x40, block + 0x5540 + i * 0x40, 0x40);
        *(int32_t*)(block + 0x920 + i * 4) = -1;
    }
    for (i = 0; i < 0x10; i++) {
        memset(block + 0x4f40 + i * 0x60, 0, 0x60);
    }
    g_game.words491178[0] = 0;
    g_game.words491178[1] = 0;
    g_game.words491178[2] = 0;
    g_game.words491178[3] = 0;
    g_pools.sessionBlock[0x29a] = 0;                                   /* 0x49010a */
    g_pools.cameraTable3b31d0.timer = 0;                               /* func_00594bb0 */
    g_pools.cameraTable3b31d0.mode = 0;
    g_pools.cameraTable3b31d0.pad27 = 0;                               /* 0x3b31f7 */
    g_game.gm.b4912da = 0;
}
