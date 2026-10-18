#include "game_entry.h"
#include "game_stubs.h"
#include "game_room.h"
#include "../submain/submain_movie.h"            // getMovieStatus, isMoviePlaying, stopMovie
#include "../submain/submain_select.h"           // isSpecialCharacter
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../game/resource_queue.h"           // getNetworkMode
#include "../../game/game_frame_callback.h"      // triggerFade
#include "../../graphics/fade_control.h"         // resetFadeState
#include "../../audio/adx_stream.h"
#include "../../system/debug_flags.h"
#include "../../core/utility/array.h"
#include "../../game/boot_init.h"                // initTextSystem
#include "game_event.h"
#include <string.h>

/* Not ported yet */
extern void submain_func_0034d440(int32_t a0);   // intro movie start
extern void submain_func_0034d220(void);
extern void submain_func_00344c10(void);         // intro draw callback
extern void submain_func_0034ac30(void);
extern void submain_func_0034ac40(void);
extern void game_func_005d3ce0(void);
extern void game_func_005c3ef0(void);            // runs one queued event (gp-0x61bc .. gp-0x61c0)
extern void game_func_005c2500(void);
extern void game_func_005c2560(void);
extern void game_func_00660fd0(int32_t a0);      // network play: skip request
extern void game_func_00626500(void);

/**
 * @category game/state
 * @status complete
 * @original func_005bee20
 * @address 0x005bee20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 0x3137bc = 0, 0x3137ba = 0x308073 (the room id chosen in the character select).
 * @windows_compatibility high
 * @author caprado
 */
void setRoomFromSelection(void) {
    g_game.state37bc = 0;
    g_game.state37ba = g_game.selectBlock[3];
}

/**
 * @category game/state
 * @status complete
 * @original func_005bebf0
 * @address 0x005bebf0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Builds the player records from the selection block: 0x491366 flags (single play:
 *              0x491302 = 1, bit 2 for a special character and 0x308075 cleared; network: 0x308071;
 *              bits 0 / 3 from 0x308090 / 0x308091), 0x3137ba = 0x308073, the 0x308074 local players
 *              from slots 0x308078 / 0x30807c / 0x308080 and the 0x308075 others from 0x308088 /
 *              0x30808a / 0x30808c (0xbb4 = 1), the player count gp-0x6124 = 0x49135f and the
 *              difficulty mapping 0x49135a / gp-0x63c0 from 0x308072.
 * @windows_compatibility high
 * @author caprado
 */
void fillPlayerRecords(void) {
    uint8_t* sel = g_game.selectBlock;
    GameModeBlock* gm = &g_game.gm;
    int32_t i, n;
    int32_t variant;
    gm->b491366 = 0;
    if (getNetworkMode() == 0) {                                   // 0x5bec20
        gm->b491302 = 1;
        if (isSpecialCharacterByInfo(sel[3]) == 1) {               // 0x5bec38 jal 0x34e530
            gm->b491366 = (uint8_t)(gm->b491366 | 4);
            sel[5] = 0;                                            // delay slot
        }
    } else if (getNetworkMode() == 1) {                            // 0x5bec60
        gm->b491366 = sel[1];
    }
    if (sel[0x20] != 0) {                                          // 0x308090
        gm->b491366 = (uint8_t)(gm->b491366 | 1);
    }
    if (sel[0x21] != 0) {                                          // 0x308091
        gm->b491366 = (uint8_t)(gm->b491366 | 8);
    }
    g_game.state37ba = sel[3];                                     // 0x5becc0 (delay slot)
    n = 0;
    for (i = 0; i < sel[4]; i++, n++) {                            // 0x5becc4 local players
        uint8_t* player = g_pools.players[n];
        player[0xbb0] = sel[8 + i];
        player[0xbd0] = sel[0xc + i];
        *(uint16_t*)&player[0xbc8] = *(uint16_t*)&sel[0x10 + i * 2];
        player[0xbb4] = 0;
    }
    for (i = 0; i < sel[5]; i++, n++) {                            // 0x5bed0c other players
        uint8_t* player = g_pools.players[n];
        player[0xbb0] = sel[0x18 + i];
        player[0xbd0] = sel[0x1a + i];
        *(uint16_t*)&player[0xbc8] = *(uint16_t*)&sel[0x1c + i * 2];
        player[0xbb4] = 1;
    }
    g_game.playerCount = sel[4] + sel[5];                          // gp-0x6124
    gm->b49135f = (uint8_t)g_game.playerCount;
    variant = mapDifficulty(sel[2]);                               // 0x5bed68 jal 0x1ae5c0
    gm->b49135a = (uint8_t)variant;
    g_game.byte24ad30 = (uint8_t)((variant & 0xffff) & 3);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00344c40
 * @address 0x00344c40
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Intro variant of registerSessionDrawCallbacks: draw list reset, 0x34ac30 / 0x34ac40,
 *              draw callback 0x344c10 and the text system.
 * @windows_compatibility high
 * @author caprado
 */
void registerIntroDrawCallbacks(void) {
    clearPointerArray();
    submain_func_0034ac30();
    submain_func_0034ac40();
    addToPointerArray(submain_func_00344c10);
    initTextSystem();                                              // 0x344c6c jal 0x1b44c0
}

/**
 * @category game/state
 * @status complete
 * @original func_005d42b0
 * @address 0x005d42b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description End of the intro: 0x5a88f0, 0x626500, the room data init, then (unless gp-0x6348)
 *              the local player's entry in the 0x4900f1 table sets 0x3137bc and every player's +0x1e2
 *              halfword (or 0x3137bc for all when it is 0); 0x3137be from the 0x490110 table.
 * @windows_compatibility high
 * @author caprado
 */
void finishIntro(void) {
    int32_t i;
    initRoomBlock();                                               // 0x5a88f0
    game_func_00626500();
    initRoomData();                                                // 0x5d42c8 jal 0x5befe0
    if (g_game.menuSeqWord6348 == 0) {                             // gp-0x6348
        uint8_t v = g_pools.sessionBlock[0x281 + g_game.gm.localPlayer * 3];   // 0x4900f1
        if (v != 0) {
            g_game.state37bc = v;
            for (i = 3; i >= 0; i--) {                             // 0x5d4320
                *(uint16_t*)&g_pools.players[i][0x1e2] = g_pools.sessionBlock[0x281 + i * 3];
            }
        } else {
            for (i = 3; i >= 0; i--) {                             // 0x5d4364
                *(uint16_t*)&g_pools.players[i][0x1e2] = g_game.state37bc;
            }
        }
    }
    g_game.state37be = g_pools.sessionBlock[0x2a0 + g_game.state37bc];   // 0x490110
}

/* Players flagged in the given skip mask (one bit per player, gp-0x6124 of them). */
static int32_t countSkipVotes(uint8_t mask) {
    int32_t n = 0;
    uint32_t i;
    for (i = 0; i < (uint32_t)g_game.playerCount; i++) {
        if (mask & (1u << i)) {
            n++;
        }
    }
    return n;
}

/**
 * @category game/state
 * @status complete
 * @original func_005d3d80
 * @address 0x005d3d80
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 14, the scenario intro (jump table 0x752740 on the sub mode): 0 sets the room
 *              from the selection, prepares the room, loads its resources; 1 clears the skip masks
 *              and, only for room 0x28, registers the intro draw callback and opens
 *              demo\s400000a.adx (other rooms jump to 6); 2-5 play the intro movie with the stream
 *              (START, or every player in network play, skips it) and wait 10 frames; 6 runs the
 *              queued events (0x5c3ef0) or 0x5d3ce0 and goes to 9 with a 5-frame timer; 7 / 8 are
 *              the second movie block; 9 fades (6) for the timer, resets the fade, finishes the
 *              intro and goes to mode 1.
 * @windows_compatibility high
 * @author caprado
 */
void gameModeIntro(void) {
    GameModeBlock* gm = &g_game.gm;
    char path[64];
    if ((uint8_t)gm->subMode >= 0xa) {
        return;
    }
    switch (gm->subMode) {
        case 0:                                                    // 0x5d3dc0
            setRoomFromSelection();                                // 0x5bee20
            prepareRoomEntry();                                    // 0x5beda0
            gm->returnFlag = 0;                                    // delay slot
            loadRoomResources();                                   // 0x5bee40
            gm->h4912aa = 0;
            gm->h4912ac = 0;
            gm->subMode = (int8_t)(gm->subMode + 1);
            return;
        case 1:                                                    // 0x5d3df4
            gm->b49136e = 0;
            gm->b49136f = 0;
            if (g_game.state37ba != 0x28) {
                gm->subMode = (int8_t)(gm->subMode + 5);
                return;
            }
            registerIntroDrawCallbacks();                          // 0x5d3e20 jal 0x344c40
            gm->h4912a8 = 0;
            strcpy(path, "demo\\s400000a.adx");                    // 0x5d3e40 jal 0x10ac68 (path prepare)
            gm->subMode = (int8_t)(gm->subMode + 1);
            openAdxStream(0, 0, path, 0);                          // 0x5d3e54 jal 0x1ae1b0
            return;
        case 2:                                                    // 0x5d3e64
            if (isAdxStreamReady(0) == 0) {
                return;
            }
            g_game.systemStateBuffer[0x3c] = 1;                    // 0x3137dc
            submain_func_0034d440(0);
            gm->subMode = (int8_t)(gm->subMode + 1);
            return;
        case 3:                                                    // 0x5d3e98
            if (getMovieStatus() != 2) {
                return;
            }
            playAdxStream(0);                                      // 0x5d3eac jal 0x1ae380
            gm->subMode = (int8_t)(gm->subMode + 1);
            return;
        case 4: {                                                  // 0x5d3ec4
            int32_t finish = 0;
            if (isMoviePlaying() == 0) {
                stopMovie();
                g_game.systemStateBuffer[0x3c] = 0;
                gm->h4912a8 = 0xa;
                gm->subMode = (int8_t)(gm->subMode + 1);
                return;
            }
            if (getNetworkMode() == 1) {                           // 0x5d3ef8
                if (countSkipVotes(gm->b49136e) == g_game.playerCount) {
                    finish = 1;
                }
            } else if (gm->h4912ac != 0) {                         // 0x5d3f78
                finish = 1;
            }
            if (finish) {                                          // 0x5d3f4c
                stopMovie();
                g_game.systemStateBuffer[0x3c] = 0;
                stopAllAdxStreams();
                gm->h4912a8 = 0xa;
                gm->subMode = (int8_t)(gm->subMode + 1);
            }
            if (g_game.padBlock[0].pressed & 0x8000) {             // 0x5d3f88 START
                if (getNetworkMode() == 1) {
                    game_func_00660fd0(1);
                } else {
                    gm->h4912ac = 1;
                }
            }
            return;
        }
        case 5:                                                    // 0x5d3fc4
            gm->h4912a8 = (int16_t)(gm->h4912a8 - 1);
            if (gm->h4912a8 != 0) {
                return;
            }
            gm->subMode = (int8_t)(gm->subMode + 1);
            stopAllAdxStreams();
            return;
        case 6:                                                    // 0x5d3ff8
            startIntroEventScript();
            if (isDebugFeatureEnabled(0x62) == 0 && g_game.word24af34 != g_game.word24af30) {
                game_func_005d3ce0();
                gm->subMode = (int8_t)(gm->subMode + 1);
                return;
            }
            while (g_game.word24af34 != g_game.word24af30) {       // 0x5d403c
                game_func_005c3ef0();
            }
            gm->b4912c8 = 0;
            gm->b491370 = 0;
            gm->subMode = (int8_t)(gm->subMode + 3);
            gm->h4912ac = 5;
            return;
        case 7:                                                    // 0x5d4078
            if (isAdxStreamReady(0) == 0) {
                return;
            }
            g_game.systemStateBuffer[0x3c] = 1;
            if (g_game.word24af34 != g_game.word24af30) {
                game_func_005c3ef0();
                game_func_005c2500();
                submain_func_0034d220();
            }
            gm->subMode = (int8_t)(gm->subMode + 1);
            gm->b4912a2 = 0;
            return;
        case 8: {                                                  // 0x5d40d0
            int32_t finish = 0;
            if (isMoviePlaying() == 0) {
                gm->subMode = (int8_t)(gm->subMode + 1);
                gm->h4912ac = 0xa;
                gm->b4912c8 = 0;
                stopMovie();
                gm->b491370 = 0;
                stopAllAdxStreams();
                clearTextBuffer();
                return;
            }
            if (gm->b4912a2 == 0) {                                // 0x5d4118
                if (getMovieStatus() == 2) {
                    playAdxStream(0);
                    gm->b4912a2 = 1;
                }
                gm->h4912ac = 0;
            }
            game_func_005c2560();
            if (getNetworkMode() == 1) {                           // 0x5d4154
                if (countSkipVotes(gm->b49136f) == g_game.playerCount) {
                    finish = 1;
                }
            } else if (gm->h4912ac != 0 && gm->b4912a2 != 0) {     // 0x5d41f0
                finish = 1;
            }
            if (finish) {                                          // 0x5d41a8
                stopMovie();
                stopAllAdxStreams();
                gm->subMode = (int8_t)(gm->subMode + 1);
                gm->h4912ac = 0xa;
                gm->b4912c8 = 0;
                stopMovie();
                gm->b491370 = 0;
                stopAllAdxStreams();
                clearTextBuffer();
                return;
            }
            if ((g_game.padBlock[0].pressed & 0x8000) && gm->b4912a2 != 0) {   // 0x5d420c
                if (getNetworkMode() == 1) {
                    game_func_00660fd0(2);
                } else {
                    gm->h4912ac = 5;
                }
            }
            return;
        }
        case 9:                                                    // 0x5d4258
            triggerFade(6);
            gm->h4912ac = (int16_t)(gm->h4912ac - 1);
            if (gm->h4912ac != 0) {
                return;
            }
            resetFadeState();                                      // 0x5d427c jal 0x1bbab0
            finishIntro();                                         // 0x5d4284 jal 0x5d42b0
            setGameMode(1);
            return;
        default:
            return;
    }
}
