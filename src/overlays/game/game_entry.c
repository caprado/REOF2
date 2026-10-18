#include "game_entry.h"
#include "game_stubs.h"
#include "game_world.h"
#include "../submain/submain_session.h"
#include "../submain/submain_select.h"
#include "../submain/submain_camera.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../game/game_state_manager.h"       // setFrameEntryDestructor, resetGameStateManager
#include "../../game/resource_queue.h"           // getNetworkMode
#include "../../game/boot_init.h"                // setBackgroundColorIndex, loadTextFont
#include "../../graphics/fade_control.h"         // resetFadeState
#include "../../audio/adx_stream.h"              // stopAllAdxStreams
#include "../../core/utility/array.h"            // clearPointerArray
#include "game_room.h"
#include <stdint.h>

/* Not ported yet (ELF) */
extern void    func_001aec20(void);               // end of a network game: frees the room and resets the subsystems
extern void    func_001aeb00(void);               // end of a single game: same, then 0x1aeb80
extern int32_t func_001d6fa0(void* buffer);       // scene data load into a buffer, returns its size
extern void    func_001d6fe0(void* buffer);       // releases the scene data after it
extern void    func_001c6940(void);               // room entry hook after the first room load
extern void    func_001b08b0(uint8_t* player);    // per-player pad word remap
extern void    func_001a7520(void);               // sound: stop the current effect (through func_001ac990)

/**
 * @category game/state
 * @status complete
 * @original func_005ce690
 * @address 0x005ce690
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Frame entry 4 callback of game.bin: lifecycle byte +8 is 0 on the first frame
 *              (initGameOverlay, then 1) and 1 afterwards (updateGameOverlay).
 * @windows_compatibility high
 * @author caprado
 */
void gameEntryCallback(void* entry) {
    uint8_t* e = (uint8_t*)entry;
    if (e[8] == 1) {                                               // 0x5ce6a8
        updateGameOverlay();
    } else if (e[8] == 0) {
        initGameOverlay();
        e[8] = (uint8_t)(e[8] + 1);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005ce6f0
 * @address 0x005ce6f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description First-frame init: session tables, game mode block cleared, 0x3137a0 = 1, gp-0x634c = 0,
 *              mode 0, 0x3137ab = 0, object manager for 0x12c0 objects, screen fade cleared, session
 *              overlay init (single.bin), 0x3137b2 = 0, entry 4 destructor 0x5ce9a0, 0x313879 = 1.
 * @windows_compatibility high
 * @author caprado
 */
void initGameOverlay(void) {
    initGameSession();                                             // 0x5ce6f8 jal 0x5be900
    clearGameModeBlocks();                                         // 0x5ce700 jal 0x1aece0
    g_game.systemStateBuffer[0] = 1;                               // 0x3137a0
    g_game.word24ada4 = 0;                                         // gp-0x634c
    g_game.state37ab = 0;                                          // delay slot of the call below
    setGameMode(0);                                                // 0x5ce720 jal 0x5cfa60
    initObjectManager(0x12c0);                                     // 0x5ce728 jal 0x1b25c0
    clearScreenFade();                                             // 0x5ce730 jal 0x1bb060
    g_game.systemStateBuffer[0x12] = 0;                            // 0x3137b2 (delay slot)
    runSingleInit(0);                                              // 0x5ce740 jal 0x1af400
    setFrameEntryDestructor(4, (uintptr_t)destroyGameOverlay);     // 0x5ce750 jal 0x1b7890
    g_game.demoReturnCode = 1;                                     // 0x313879 (delay slot of the empty 0x1ac0d0)
}

/**
 * @category game/state
 * @status complete
 * @original func_005ce780
 * @address 0x005ce780
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per-frame update: session overlay update, text messages, then the game mode table
 *              0x752380 (0 init, 1 reload, 2 play, 3 event, 4 transition, 5-7 and 12-14 other screens,
 *              8 first room, 15 exit); every mode but 15 ends with the session overlay draw.
 * @windows_compatibility high
 * @author caprado
 */
void updateGameOverlay(void) {
    runSingleUpdate();                                             // 0x5ce788 jal 0x1af4e0
    /* 0x5ce790 jal 0x1ac0a0 always returns 0 */
    updateTextMessages();                                          // 0x5ce7a0 jal 0x1b38a0
    if ((uint8_t)g_game.gm.mode < 0x10) {
        switch (g_game.gm.mode) {
            case 0:  gameModeInit(); break;                        // 0x5ce9b0
            case 1:  gameModeReload(); break;                      // 0x5ceb00
            case 2:  gameModePlay(); break;                        // 0x5ceed0
            case 3:  game_func_005cf3d0(); break;
            case 4:  game_func_005cf640(); break;
            case 5:  game_func_005cfa90(); break;
            case 6:  game_func_005cfb30(); break;
            case 7:  game_func_005cfc50(); break;
            case 8:  gameModeFirstRoom(); break;                   // 0x5ceb70
            case 12: game_func_005cfff0(); break;
            case 13: game_func_005d3a00(); break;
            case 14: gameModeIntro(); break;                       // 0x5d3d80
            case 15: gameModeExit(); return;                       // 0x5ce900, no draw
            default: break;                                        // 9, 10, 11
        }
    }
    /* 0x5ce8a4 jal 0x1ac0f0 is empty */
    runSingleDraw();                                               // 0x5ce8ac jal 0x1af5c0
}

/**
 * @category game/state
 * @status complete
 * @original func_005cfa60
 * @address 0x005cfa60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description mode = `mode`; sub mode and the bytes +2 / +3 and the halfword +8 cleared.
 * @windows_compatibility high
 * @author caprado
 */
void setGameMode(int32_t mode) {
    g_game.gm.mode = (int8_t)mode;
    g_game.gm.b4912a3 = 0;
    g_game.gm.b4912a2 = 0;
    g_game.gm.subMode = 0;
    g_game.gm.h4912a8 = 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_005ce9a0
 * @address 0x005ce9a0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Entry 4 destructor: empty.
 * @windows_compatibility high
 * @author caprado
 */
void destroyGameOverlay(void) {
}

/**
 * @category game/state
 * @status complete
 * @original func_005ce8c0
 * @address 0x005ce8c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Releases the scene data in the small buffer 0x313828: its size (0x1d6fa0) locates the
 *              64-byte aligned block after it, which 0x1d6fe0 frees.
 * @windows_compatibility medium
 * @author caprado
 */
void releaseGameBuffers(void) {
    uint8_t* buffer = (uint8_t*)g_game.smallBuffer;
    int32_t size = func_001d6fa0(buffer);
    func_001d6fe0((void*)(((uintptr_t)buffer + size + 0x3f) & ~(uintptr_t)0x3f));
}

/**
 * @category game/state
 * @status complete
 * @original func_005ce9b0
 * @address 0x005ce9b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 0 by sub mode: 0 clears 0x3137b9 and gp-0x600c, in network play only advances
 *              to sub mode 1; otherwise with 0x308092 set (continue) prepares the room from the
 *              selection and save blocks and goes to mode 8, else to mode 14 (with 0x4912c9 when
 *              0x3137b9 was set) and registers the submain draw callbacks; 1 -> sub mode 2;
 *              2 sets 0x3137ad and goes to mode 1 (or 5 with 0x4912c9 when 0x3137b9 was set).
 * @windows_compatibility high
 * @author caprado
 */
void gameModeInit(void) {
    int8_t sub = g_game.gm.subMode;                                // 0x4912a1
    int32_t mode = 1;
    if (sub == 2) {                                                // 0x5ceab0
        setFlag3137ad();
        /* 0x5ceab8 jal 0x1b7a90 is empty */
        if (g_game.state37b9 != 0) {
            mode = 5;
            g_game.state37b9 = 0;
            g_game.gm.returnFlag = 1;
        }
        setGameMode(mode);
        return;
    }
    if (sub == 1) {                                                // 0x5ceaa4
        g_game.gm.subMode = (int8_t)(sub + 1);
        return;
    }
    if (sub != 0) {
        return;
    }
    g_game.state37b9 = 0;                                          // 0x5ce9e4
    g_game.word24b0e4 = 0;                                         // gp-0x600c (delay slot)
    if (getNetworkMode() == 1) {
        g_game.gm.subMode = (int8_t)(sub + 1);
        return;
    }
    /* 0x5cea08 jal 0x1b7a90 is empty */
    if (g_game.selectBlock[0x22] != 0) {                           // 0x308092
        if (g_game.state37b9 != 0) {
            g_game.gm.returnFlag = 0;
            g_game.state37b9 = 0;
        }
        prepareRoomEntry();                                        // 0x5cea3c jal 0x5beda0
        loadSessionFromSaveBlock();                                // 0x5cea44 jal 0x3527b0
        loadRoomResources();                                       // 0x5cea4c jal 0x5bee40
        initRoomData();                                            // 0x5cea54 jal 0x5befe0
        setGameMode(8);
    } else {
        if (g_game.state37b9 != 0) {                               // 0x5cea6c
            g_game.state37b9 = 0;
            g_game.gm.returnFlag = 1;
        }
        setGameMode(0xe);                                          // 0x5cea74: a0 = 0xe in the delay slot
    }
    registerSessionDrawCallbacks();                                // 0x5cea94 jal 0x344bc0
}

/**
 * @category game/state
 * @status complete
 * @original func_005ceb00
 * @address 0x005ceb00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 1 (room load): 0x3137b2 and 0x491304 set around the geometry (0x5bf1d0), room
 *              data (0x5bf280) and 0x348800 loads, a 16-frame fade from black, mode 2, the submain
 *              draw callbacks and the text font.
 * @windows_compatibility high
 * @author caprado
 */
void gameModeReload(void) {
    g_game.systemStateBuffer[0x12] = 1;                            // 0x3137b2
    g_game.gm.loadingFlag = 1;                                     // 0x491304
    loadRoomGeometryStage();
    loadRoomDataStage();
    resetCameraGlobals();                                          // 0x348800
    g_game.gm.loadingFlag = 0;
    startScreenFade(0x10, 0xff000000u);                            // 0x5ceb38 jal 0x1badc0
    setGameMode(2);
    registerSessionDrawCallbacks();                                // 0x5ceb48 jal 0x344bc0
    loadTextFont();                                                // 0x5ceb50 jal 0x1b3830
    g_game.systemStateBuffer[0x12] = 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_005ceb70
 * @address 0x005ceb70
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 8 (first room after a continue): as mode 1 with 0x490105 = 0x30a74d, 0x3529a0 /
 *              0x352e50 around the loads and 0x308092 cleared; then the selection block is refilled
 *              from the player records (0x308072 = 0x49135a, 0x308073 = room id, slot 0 from player
 *              0, slots 1-3 from players 1-3), 0x308075 = 0x49135f - 1, 0x308076 = character of the
 *              room id (0x34e4b0), 0x3137ab = 1 after 0x351ef0 and the room entry hook 0x1c6940.
 * @windows_compatibility high
 * @author caprado
 */
void gameModeFirstRoom(void) {
    uint8_t* sel = g_game.selectBlock;
    int32_t i;
    g_game.systemStateBuffer[0x12] = 1;                            // 0x3137b2
    g_game.gm.loadingFlag = 1;                                     // 0x491304
    g_pools.sessionBlock[0x295] = g_game.sessionSave[0x21d];       // 0x490105 = 0x30a74d (delay slot)
    loadRoomGeometryStage();
    submain_func_003529a0();
    sel[0x22] = 0;                                                 // 0x308092 (delay slot)
    loadRoomDataStage();
    g_game.gm.loadingFlag = 0;                                     // delay slot
    resetCameraGlobals();                                          // 0x348800
    submain_func_00352e50();
    startScreenFade(0x10, 0xff000000u);                            // 0x5cebcc jal 0x1badc0
    setGameMode(2);
    registerSessionDrawCallbacks();                                // 0x5cebdc jal 0x344bc0
    loadTextFont();                                                // 0x5cebe4 jal 0x1b3830
    g_game.systemStateBuffer[0x12] = 0;
    sel[4] = 1;                                                    // 0x308074
    sel[2] = g_game.gm.b49135a;                                    // 0x308072
    sel[3] = (uint8_t)g_game.state37ba;                            // 0x308073
    sel[8] = g_pools.players[0][0xbb0];                            // 0x308078
    sel[0xc] = g_pools.players[0][0xbd0];                          // 0x30807c
    *(uint16_t*)&sel[0x10] = *(uint16_t*)&g_pools.players[0][0xbc8];   // 0x308080
    for (i = 1; i < 4; i++) {                                      // 0x5cec64
        sel[0x18 + i] = g_pools.players[i][0xbb0];
        sel[0x1a + i] = g_pools.players[i][0xbd0];
        *(uint16_t*)&sel[0x1c + i * 2] = *(uint16_t*)&g_pools.players[i][0xbc8];
    }
    sel[5] = (uint8_t)(g_game.gm.b49135f - 1);                     // 0x308075 (delay slot)
    sel[6] = (uint8_t)findCharacterByInfo(g_game.state37ba & 0xffff);   // 0x5cecac jal 0x34e4b0
    clearSessionSaveBlock();                                       // 0x5cecc4 jal 0x351ef0
    g_game.state37ab = 1;                                          // delay slot
    func_001c6940();
}

/**
 * @category game/state
 * @status complete
 * @original func_005cf2f0
 * @address 0x005cf2f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Returns 0x4912c8.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getGameFlag4912c8(void) {
    return g_game.gm.b4912c8;
}

/**
 * @category game/state
 * @status complete
 * @original func_005cf300
 * @address 0x005cf300
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Returns 0x491346.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getGameFlag491346(void) {
    return g_game.gm.b491346;
}

/**
 * @category game/state
 * @status complete
 * @original func_005cf310
 * @address 0x005cf310
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description In-game clock 0x4912d0..d3: frames advance by 2 when 0x3137ac is set else 1, roll into
 *              seconds and minutes at 60 and hours at 100.
 * @windows_compatibility high
 * @author caprado
 */
void updateGameClock(void) {
    GameModeBlock* gm = &g_game.gm;
    int32_t step = (g_game.timerShift != 0) ? 2 : 1;
    gm->clockFrames = (uint8_t)(gm->clockFrames + step);
    if (gm->clockFrames < 0x3c) {
        return;
    }
    gm->clockFrames = (uint8_t)(gm->clockFrames - 0x3c);
    gm->clockSeconds = (uint8_t)((gm->clockSeconds + 1) % 0x3c);
    if (gm->clockSeconds != 0) {
        return;
    }
    gm->clockMinutes = (uint8_t)((gm->clockMinutes + 1) % 0x3c);
    if (gm->clockMinutes != 0) {
        return;
    }
    gm->clockHours = (uint8_t)((gm->clockHours + 1) % 0x64);
}

/**
 * @category game/state
 * @status complete
 * @original func_005cece0
 * @address 0x005cece0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Common room exit: HUD hooks 0x6be350 / 0x6bc190, text buffer cleared, vibration
 *              sequence reset (0x1ba060 -> 0x1ba010), 0x5905b0.
 * @windows_compatibility high
 * @author caprado
 */
void gameFinishRoomCommon(void) {
    game_func_006be350();
    game_func_006bc190();
    clearTextBuffer();                                             // 0x5cecf8 jal 0x1b4550
    resetGameStateManager();                                       // 0x5ced00 jal 0x1ba060 -> 0x1ba010
    game_func_005905b0();
}

/**
 * @category game/state
 * @status complete
 * @original func_005ced80
 * @address 0x005ced80
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Pause handling in single play (nothing in network play or while gp-0x6348 is set):
 *              0x491367 forces the pause on; otherwise, unless 0x5cee50 says no, SELECT on pad block 0
 *              toggles 0x491364 (HUD hook when leaving the pause) and 0x5ced20 runs when it is not
 *              pressed; when 0x5cee50 says no the pause is released.
 * @windows_compatibility high
 * @author caprado
 */
void gamePlayPauseInput(void) {
    GameModeBlock* gm = &g_game.gm;
    if (getNetworkMode() == 1) {                                   // 0x5ced88
        return;
    }
    if (g_game.menuSeqWord6348 != 0) {                             // gp-0x6348
        return;
    }
    if (gm->b491367 == 1) {
        gm->pauseFlag = 1;
        return;
    }
    if (game_func_005cee50() == 0) {                               // 0x5cedc0
        if (g_game.padBlock[0].pressed & 0x4000) {                 // 0x3136e0 SELECT
            if (gm->pauseFlag != 0) {
                game_func_006be350();
            }
            gm->pauseFlag = (uint8_t)(gm->pauseFlag ^ 1);
        } else {
            game_func_005ced20();
        }
        return;
    }
    if (gm->pauseFlag != 0) {                                      // 0x5cee20
        game_func_006be350();
    }
    gm->pauseFlag = 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_005ceed0
 * @address 0x005ceed0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 2 (in play). 0x491371 mirrors 0x491364; with 0x491347 and 0x491346 both set the
 *              room ends into mode 12. Paused: the per-player pad remap, the HUD, and the pause input
 *              in single play or when the pause state changed. Running: the world tick (0x5cf190),
 *              0x4912c8 -> mode 4 (with 0x660f70), 0x491346 -> mode 12, else the clock and the two
 *              frame counters advance, 0x3137b8 ends the room into mode 3 (counters +150 / +360 in
 *              network play), and 0x4912c9 ends it into mode 12; otherwise the pause input runs.
 * @windows_compatibility high
 * @author caprado
 */
void gameModePlay(void) {
    GameModeBlock* gm = &g_game.gm;
    int32_t i;
    gm->b4912ca = 0;
    gm->b491371 = gm->pauseFlag;                                   // 0x5cef04 (delay slot)
    if (gm->b491347 == 1 && gm->b491346 == 1) {                    // 0x5cef00 / 0x5cef10
        setBackgroundColorIndex(0);
        gm->b4912ca = 1;
        goto end_room;
    }
    if (gm->pauseFlag != 0) {                                      // 0x5cef38
        for (i = 0; i < 8; i++) {
            func_001b08b0(g_pools.players[i]);
        }
        game_func_006bde70(4, gm->localPlayer);
        game_func_006bbdc0();
        if (getNetworkMode() == 1 || g_game.menuSeqWord6348 != 0 || gm->b491371 == gm->pauseFlag) {
            gamePlayPauseInput();
        }
        return;
    }
    updateWorld();                                                 // 0x5cefb8 world tick (func_005cf190)
    if (getGameFlag4912c8() != 0) {                                // 0x5cf11c
        setBackgroundColorIndex(0);
        game_func_00660f70();
        gameFinishRoomCommon();
        setGameMode(4);
        return;
    }
    if (getGameFlag491346() != 0) {
        goto end_room;
    }
    updateGameClock();                                             // 0x5cefe0 jal 0x5cf310
    gm->frameCount = gm->frameCount + 1;                           // 0x4912b8
    gm->w491368 = gm->w491368 + 1;                                 // 0x491368 (delay slot)
    if (g_game.state37b8 != 0) {                                   // 0x5cf014
        game_func_006be350();
        game_func_006bc190();
        gm->b4912cb = 1;
        setGameMode(3);
        if (getNetworkMode() == 1) {
            if (g_game.systemStateBuffer[0xc7] != 0) {             // 0x313867
                gm->frameCount = gm->frameCount + 0x96;
                gm->w491368 = gm->w491368 + 0x96;
            } else {
                gm->frameCount = gm->frameCount + 0x168;
                gm->w491368 = gm->w491368 + 0x168;
            }
        }
    }
    if (gm->returnFlag == 0) {                                     // 0x5cf0b8
        gamePlayPauseInput();
        return;
    }
    setBackgroundColorIndex(0);                                    // 0x5cf0d4
    gm->b4912cb = 1;
    gameFinishRoomCommon();
    gm->b491346 = 1;                                               // delay slot
    stopAllAdxStreams();
    func_001a7520();                                               // 0x5cf0fc jal 0x1ac990
    clearPointerArray();
    setGameMode(0xc);
    return;
end_room:                                                          // 0x5cf148
    setBackgroundColorIndex(0);
    gameFinishRoomCommon();
    stopAllAdxStreams();
    func_001a7520();                                               // 0x5cf160 jal 0x1ac990
    clearPointerArray();
    setGameMode(0xc);
}

/**
 * @category game/state
 * @status complete
 * @original func_005ce900
 * @address 0x005ce900
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 15 (exit): 0x3137ad cleared, screen fade and fade state reset, screen rect and a
 *              1-frame bar overlay, 0x3137ab = 0; network play frees the buffers and returns to
 *              netwk.bin, single play to demo.bin; the DMA buffers are cleared last.
 * @windows_compatibility high
 * @author caprado
 */
void gameModeExit(void) {
    clearFlag3137ad();                                             // 0x5ce908 jal 0x1aedf0
    clearScreenFade();
    resetFadeState();                                              // 0x5ce918 jal 0x1bbab0
    initScreenRect(0);                                             // 0x5ce920 jal 0x1bb2c0
    setBarOverlayTimer(1, 1);                                      // 0x5ce92c jal 0x1bb280
    destroyGameOverlay();                                          // 0x5ce934 jal 0x5ce9a0
    g_game.state37ab = 0;
    if (getNetworkMode() == 1) {                                   // 0x5ce94c (0x3137d2)
        releaseGameBuffers();
        func_001aec20();
        returnToNetwork();                                         // 0x5ce968 jal 0x1b7a10
    } else {
        func_001aeb00();
        returnToDemo();                                            // 0x5ce980 jal 0x1b7910
    }
    clearDmaBuffers();                                             // 0x5ce988 jal 0x19f420
}
