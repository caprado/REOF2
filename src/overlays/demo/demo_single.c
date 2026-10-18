#include "demo_single.h"
#include "demo_select.h"
#include "demo_loader.h"
#include "demo_title.h"
#include "demo_stubs.h"
#include "../submain/submain_movie.h"
#include "../../game/game_data.h"
#include "../../game/game_frame_callback.h"      // triggerFade
#include "../../game/game_state_manager.h"       // processFrameUpdates
#include "../../game/boot_init.h"                // setBackgroundColorIndex
#include "../../graphics/fade_control.h"         // resetFadeState
#include "../../audio/adx_stream.h"
#include "../../audio/sound_bank.h"              // playSoundEffect
#include "../../core/utility/array.h"
#include "../../system/debug_flags.h"
#include <string.h>

/* ELF functions not ported yet (stubs in src/stubs.c) */
extern int32_t func_001d6fc0(void* buffer);                              // size of the data already in the buffer
extern void    func_001d9290(int32_t a0, void* textures, int32_t slot);  // loads pit_tex\select.tex
extern void    func_001d3c20(int32_t value);                             // stores gp-0x7ae4
extern void    func_001d6fa0(void* buffer);                              // loads data\rom\scene\... into the buffer (0x313870)
extern void    func_001d9360(int32_t slot);                              // releases a texture slot group (0x1d3ae0, 0x18db10)
extern int32_t func_001b9800(int32_t index, int32_t value, int32_t a2);  // game variable 0x4912f4[index] with BGM handling

/**
 * @category game/ui
 * @status complete
 * @original func_005507b0
 * @address 0x005507b0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description SINGLE PLAY panel: step 0 clears 13 sprite slots and seeds sprite 3 (title line,
 *              table entry 3, white), 4 and 5 (NEW GAME / LOAD GAME, table entries 10 / 11, grey)
 *              centred on a 640-wide screen, records the cursor and goes to step 1; step 1 blinks the
 *              highlighted item (odd count white, even grey) and goes to step 2 on the fifth blink;
 *              step 2 re-greys items 4-5 and returns to step 1 when the cursor moved. Every call then
 *              draws sprites 0-5 that are visible and textured.
 * @windows_compatibility high
 * @author caprado
 */
void updateSingleSubMenuPanel(DemoMenuWork* work) {
    int32_t i;
    switch (work->step) {
        case 0: {                                                     // 0x5507ec
            for (i = 0; i < 13; i++) {
                work->spriteTexture[i] = 0;
                work->spriteVisible[i] = 0;                           // delay slot of bnez
            }
            work->spriteTexture[3] = work->texture[s_demoSpriteTextureIndex[3]];   // 0x568963
            memcpy(work->spriteParam[3], s_demoSpriteParam[3], 20);               // 0x5689ac
            work->spriteParam[3][2] = -1;
            ((int16_t*)work->spriteParam[3])[0] = (int16_t)((0x280 - ((int16_t*)work->spriteParam[3])[2]) / 2);
            work->spriteVisible[3] = 1;                                           // 0x550884
            work->spriteTexture[4] = work->texture[s_demoSpriteTextureIndex[10]];  // 0x56896a
            memcpy(work->spriteParam[4], s_demoSpriteParam[10], 20);              // 0x568a38
            work->spriteParam[4][2] = (int32_t)0xff555555;
            ((int16_t*)work->spriteParam[4])[0] = (int16_t)((0x280 - ((int16_t*)work->spriteParam[4])[2]) / 2);
            work->spriteVisible[4] = 1;                                           // 0x5508fc
            work->spriteTexture[5] = work->texture[s_demoSpriteTextureIndex[11]];  // 0x56896b
            memcpy(work->spriteParam[5], s_demoSpriteParam[11], 20);              // 0x568a4c
            work->spriteParam[5][2] = (int32_t)0xff555555;
            ((int16_t*)work->spriteParam[5])[0] = (int16_t)((0x280 - ((int16_t*)work->spriteParam[5])[2]) / 2);
            work->spriteVisible[5] = 1;                                           // 0x55096c
            work->cursorShown = work->cursor;
            work->blinkCount = 0;
            work->step = 1;                                                       // 0x550980 (delay slot)
            break;
        }
        case 1:                                                       // 0x550984: blink the highlighted item
            work->blinkCount = (int16_t)(work->blinkCount + 1);
            if (work->blinkCount & 1) {
                work->spriteParam[4 + work->cursorShown][2] = -1;
            } else {
                work->spriteParam[4 + work->cursorShown][2] = (int32_t)0xff555555;
            }
            if (work->blinkCount == 5) {                              // 0x5509e8
                work->spriteParam[4 + work->cursorShown][2] = -1;
                work->step = (int8_t)(work->step + 1);
            }
            break;
        case 2:                                                       // 0x550a1c: cursor moved
            if (work->cursorShown != work->cursor) {
                for (i = 4; i < 6; i++) {
                    work->spriteParam[i][2] = (int32_t)0xff555555;    // delay slot of bnez
                }
                work->cursorShown = work->cursor;
                work->blinkCount = 0;
                work->step = (int8_t)(work->step - 1);
            }
            break;
        default:
            break;
    }
    for (i = 0; i < 6; i++) {                                         // 0x550a70 draw loop
        if (work->spriteVisible[i] != 0 && work->spriteTexture[i] != 0) {
            demo_func_005500e0(work->spriteTexture[i], work->spriteParam[i]);
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00550d00
 * @address 0x00550d00
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Draw callback of the SINGLE PLAY sub-menu: while the sub-menu state is 1 or 2 it
 *              draws the panel (0x5507b0) and the items (0x54f480).
 * @windows_compatibility high
 * @author caprado
 */
void drawSingleSubMenu(void) {
    DemoMenuWork* work = g_demoOv.work;
    if (work->state != 0 && work->state < 3) {
        updateSingleSubMenuPanel(work);                           // 0x550d24 jal 0x5507b0
        demo_func_0054f480(work);
        g_demoOv.subMenuVisible = 1;                              // Windows render request
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551840
 * @address 0x00551840
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Character select set-up: background colour index 0, work block placed after the data
 *              already in the additional buffer (0x31381c), 64-byte aligned, 0xad00 bytes cleared,
 *              pointer kept at gp-0x6070; select.tex loaded into the block's texture list (+0x8f8,
 *              slot 0x23); the demo work pointer, the menu choice (0x30809a) and the flag byte
 *              0x308071 are stored and 0x1d3c20(0x4200) is called.
 * @windows_compatibility high
 * @author caprado
 */
void initCharacterSelect(DemoMenuWork* work) {
    uint8_t* base = (uint8_t*)g_game.additionalBuffer;
    uintptr_t p;
    CharSelectWork* cs;

    setBackgroundColorIndex(0);                                   // 0x551854 jal 0x1aeef0
    base += func_001d6fc0(g_game.additionalBuffer);               // 0x551864
    p = ((uintptr_t)base + 0x3f) & ~(uintptr_t)0x3f;
    cs = (CharSelectWork*)p;
    memset(cs, 0, 0xad00);                                        // 0x551884
    g_demoOv.select = cs;                                         // 0x55188c sw -0x6070($gp)
    func_001d9290(0, cs->textures, 0x23);                         // 0x55189c
    cs->demoRef = 0x00313814;                                     // 0x5518a0: the PS2 pointer to the demo work block
    (void)work;
    cs->menuChoice = g_game.selectBlock[0x2a];                    // 0x5518b8 (0x30809a)
    cs->flag71 = g_game.selectBlock[1];                           // 0x5518d0 (0x308071, delay slot)
    func_001d3c20(0x4200);                                        // 0x5518cc
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055bae0
 * @address 0x0055bae0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Load-game screen set-up: background colour index 0 and the 0xad00-byte work block
 *              at the start of the additional buffer, cleared, pointer at gp-0x6070.
 * @windows_compatibility high
 * @author caprado
 */
void initLoadGameScreen(DemoMenuWork* work) {
    (void)work;
    setBackgroundColorIndex(0);
    memset(g_game.additionalBuffer, 0, 0xad00);
    g_demoOv.select = (CharSelectWork*)g_game.additionalBuffer;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552630
 * @address 0x00552630
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Releases the character select: stops all ADX streams and frees texture group 0x24.
 * @windows_compatibility high
 * @author caprado
 */
void releaseCharacterSelect(DemoMenuWork* work) {
    (void)work;
    stopAllAdxStreams();                                          // 0x552638 jal 0x1adbe0
    func_001d9360(0x24);
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552c10
 * @address 0x00552c10
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Character select confirmed: removes the draw callback 0x554870, three frame updates,
 *              fade reset, release, and subMenuDone = 1 so finishSubMenu hands over to game.bin.
 * @windows_compatibility high
 * @author caprado
 */
void finishCharacterSelect(DemoMenuWork* work) {
    removeFromPointerArray(demo_func_00554870);                   // 0x552c24
    processFrameUpdates(3);                                       // 0x552c2c jal 0x1ba2a0
    resetFadeState();                                             // 0x552c34 jal 0x1bbab0
    releaseCharacterSelect(work);                                 // 0x552c3c jal 0x552630
    work->subMenuDone = 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552c80
 * @address 0x00552c80
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Character select cancelled: removes the four sub-screen draw callbacks (0x553420,
 *              0x554870, 0x557110, 0x557dc0), three frame updates, fade reset, release.
 * @windows_compatibility high
 * @author caprado
 */
void cancelCharacterSelect(DemoMenuWork* work) {
    removeFromPointerArray(demo_func_00553420);
    removeFromPointerArray(demo_func_00554870);
    removeFromPointerArray(demo_func_00557110);
    removeFromPointerArray(demo_func_00557dc0);
    processFrameUpdates(3);
    resetFadeState();
    releaseCharacterSelect(work);
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552660
 * @address 0x00552660
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Character select shell (jump table 0x56c2e0, 23 states on the select work block):
 *              merged pad words copied in; states 8-15 time out after 9000 idle frames to state 20.
 *              0: frame updates and fade reset, then straight to 6 when returning from the game
 *              (0x313879 == 3) or when 0x308071 bit 0 is set, else fade 10 and 10 frames; 1-4: state
 *              5 with fade 9; 5: 10-frame wait; 6: data init (0x551980), choice and flag bytes to
 *              0x30809a / 0x308071, data load, select movie start with a 150-frame window; 7: wait
 *              for the movie (status 2) then 0x1b9800(0, 0, 0) and fade 8; 8-13 and 15: the seven
 *              sub-screens; 20-22: fade out, stop the movie, back to the title menu. After the
 *              switch the select movie is looped (restart after 107,994 frames).
 * @windows_compatibility high
 * @author caprado
 */
void updateCharacterSelect(DemoMenuWork* work) {
    CharSelectWork* cs = g_demoOv.select;

    cs->held = (uint16_t)g_game.padMerged.held;                   // 0x552684 (0x3135f8)
    cs->pressed = (uint16_t)g_game.padMerged.pressed;             // 0x55268c (0x3135f0)
    cs->any = (uint16_t)((uint16_t)g_game.padMerged.repeat | cs->pressed);   // 0x5526a0 (0x313608)
    if (cs->state >= 8 && cs->state < 16) {                       // 0x5526a4
        cs->idleFrames = cs->idleFrames + 1;
        if (cs->held != 0) {
            cs->idleFrames = 0;
        }
        if (cs->idleFrames >= 0x2328) {
            playSoundEffect(12, 1);                               // 0x55270c
            cs->state = 0x14;
            cs->step = 0;
            cs->dir = 0;
        }
    }
    if ((uint8_t)cs->state < 0x17) {
        switch (cs->state) {
            case 0:                                                   // 0x552750
                processFrameUpdates(3);
                resetFadeState();
                if (g_game.demoReturnCode == 3) {                     // 0x313879
                    g_game.demoReturnCode = 0;
                    if ((g_game.selectBlock[1] & 1) == 0) {           // 0x308071
                        g_game.byte313878 = 0;
                        g_game.selectBlock[0x22] = 0;                 // 0x308092
                    }
                    cs->state = 6;
                } else if (g_game.selectBlock[1] & 1) {               // 0x5527ac
                    cs->state = 6;
                } else {
                    triggerFade(10);                                  // 0x5527d4
                    g_game.byte313878 = 0;
                    cs->timer = 0xa;
                    cs->state = (int8_t)(cs->state + 1);
                }
                break;
            case 1: case 2: case 3: case 4:                           // 0x5527f4
                cs->state = 5;
                triggerFade(9);
                cs->step = 0;
                cs->timer = 0xa;
                break;
            case 5:                                                   // 0x552814
                cs->timer = cs->timer - 1;
                if (cs->timer == 0) {
                    cs->state = 6;
                }
                break;
            case 6:                                                   // 0x552830
                initCharacterSelectData();                        // 0x552830 jal 0x551980
                g_game.selectBlock[0x2a] = (uint8_t)cs->menuChoice;   // 0x30809a
                func_001d6fa0((uint8_t*)g_game.secondaryBuffer + 0x33f000);
                g_game.selectBlock[1] = (uint8_t)cs->flag71;          // 0x308071 (delay slot)
                cs->state = (int8_t)(cs->state + 1);
                cs->step = 0;
                if (isDebugFeatureEnabled(0xe) != 0) {
                    cs->timer = 1;
                } else {
                    startSelectMovie();                               // 0x5528a8 jal 0x34db10
                    cs->timer = 0x96;
                    cs->moviePlaying = 1;
                }
                break;
            case 7:                                                   // 0x5528c4
                cs->timer = cs->timer - 1;
                if (getMovieStatus() == 2 || cs->timer <= 0) {
                    cs->timer = 0;
                    func_001b9800(0, 0, 0);
                    cs->state = (int8_t)(cs->state + 1);
                }
                triggerFade(8);
                break;
            case 8:  updateCharacterListScreen(work, cs); break;      // 0x552920
            case 9:  updateScenarioListScreen(work, cs); break;
            case 10: updateScenarioPickScreen(work, cs); break;
            case 11: updateDifficultyDialog(work, cs); break;
            case 12: updateSelectDialog90(work, cs); break;
            case 13: updateSelectDialog91(work, cs); break;
            case 15: updateScenarioSlotScreen(work, cs); break;
            case 20:                                                  // 0x5529ac
                cs->state = (int8_t)(cs->state + 1);
                cs->fadeTimer = 0x14;
                fadeAdxStreamVolume(0, 0, 0x14);
                triggerFade(7);
                break;
            case 21:                                                  // 0x5529d8
                stopMovie();
                cs->fadeTimer = 0xa;
                cs->state = (int8_t)(cs->state + 1);
                break;
            case 22:                                                  // 0x5529f8
                cs->fadeTimer = cs->fadeTimer - 1;
                if (cs->fadeTimer != 0) {
                    return;
                }
                cancelCharacterSelect(work);
                resetTitleMenu(work);
                return;
            default:
                break;
        }
    }
    if (work->subMenuDone == 1) {                                 // 0x552a20
        return;
    }
    if (cs->state >= 8 && cs->state < 16 && cs->moviePlaying != 0) {
        cs->movieFrames = cs->movieFrames + 1;
        if (cs->movieFlag == 1) {                                 // 0x552af0
            if (cs->movieFrames >= 0x1a5ea) {
                startSelectMovie();
                cs->moviePlaying = 1;
                cs->movieFrames = 0;
                cs->movieFlag = 0;
            }
        } else if (cs->movieFlag == 0) {                          // 0x552aa4
            if (cs->movieFrames >= 0x1a5e0) {
                stopMovie();
                cs->moviePlaying = 2;
                cs->movieFlag = 1;
            }
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00550c20
 * @address 0x00550c20
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description NEW GAME: step 0 clears the draw-callback list and sets the character select up,
 *              step 1 runs it.
 * @windows_compatibility high
 * @author caprado
 */
void updateNewGameEntry(DemoMenuWork* work) {
    switch (work->step) {
        case 0:
            clearPointerArray();                                  // 0x550c4c jal 0x1af240
            initCharacterSelect(work);
            work->step = (int8_t)(work->step + 1);
            break;
        case 1:
            updateCharacterSelect(work);
            break;
        default:
            break;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00550c90
 * @address 0x00550c90
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description LOAD GAME: step 0 clears the draw-callback list and sets the load screen up, step 1
 *              runs the memory-card load screen (0x55bc70).
 * @windows_compatibility high
 * @author caprado
 */
void updateLoadGameEntry(DemoMenuWork* work) {
    switch (work->step) {
        case 0:
            clearPointerArray();
            initLoadGameScreen(work);
            work->step = (int8_t)(work->step + 1);
            break;
        case 1:
            demo_func_0055bc70(work);
            break;
        default:
            break;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00550d50
 * @address 0x00550d50
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description SINGLE PLAY sub-menu (jump table 0x56c170, 8 states): 0 clears the selection block,
 *              cursor = last choice, registers the draw callback and falls into 1; 1 ten frames; 2 input: cancel
 *              (0x10) or 1800 idle frames -> state 6, confirm (0x20) stores the choice and fades out
 *              to state 3, up/down move the two-item cursor; 3 stop the movie, 5 frames; 4/5 run
 *              NEW GAME (choice 0) or LOAD GAME (choice 1); 6/7 cancel path back to the title menu.
 * @windows_compatibility high
 * @author caprado
 */
void updateSingleSubMenu(DemoMenuWork* work) {
    if ((uint8_t)work->state >= 8) {
        return;
    }
    switch (work->state) {
        case 0:                                                       // 0x550d88
            memset(g_game.selectBlock, 0, 0x36);                      // 0x308070
            work->byte06 = 1;
            work->cursor = (uint8_t)work->menuChoice;
            addToPointerArray(drawSingleSubMenu);                     // 0x550db4 jal 0x1af280 (0x550d00)
            work->timer = 0;
            work->state = (int8_t)(work->state + 1);
            /* fall through: 0x550dc4 continues into the state 1 code */
        case 1:                                                       // 0x550dc8
            work->timer = (int16_t)(work->timer + 1);
            if (work->timer < 0xa) {
                return;
            }
            work->state = (int8_t)(work->state + 1);
            work->timer = 0;
            return;
        case 2:                                                       // 0x550dfc
            work->timer = (int16_t)(work->timer + 1);
            if (work->timer >= 0x708 || (work->padPressed & 0x10)) {  // idle or cancel
                playSoundEffect(12, 1);
                work->state = 6;
                triggerFade(7);
                work->timer = 0x14;
                return;
            }
            if (work->padHeld != 0) {
                work->timer = 0;
            }
            if (work->padPressed & 0x20) {                            // 0x550e78 confirm
                g_game.selectBlock[1] = 0;                            // 0x308071
                work->menuChoice = work->cursor;
                work->state = (int8_t)(work->state + 1);
                work->timer = 0x14;
                work->step = 0;
                work->pad03 = 0;
                playSoundEffect(12, 4);
                triggerFade(7);
                return;
            }
            if (work->cursor <= 0) {                                  // 0x550ebc
                if (work->padRepeatAll & 2) {
                    playSoundEffect(12, 2);
                    work->cursor = (uint8_t)(work->cursor + 1);
                    return;
                }
            }
            if (work->cursor > 0 && (work->padRepeatAll & 1)) {       // 0x550ef0
                work->cursor = (uint8_t)(work->cursor - 1);
                playSoundEffect(12, 2);
            }
            return;
        case 3:                                                       // 0x550f24
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer != 0) {
                return;
            }
            stopMovieAndWait(work);                                   // 0x550f40 jal 0x54fa50
            work->timer = 5;
            work->state = (int8_t)(work->state + 1);
            /* fall through: 0x550f58 continues into the state 4 code */
        case 4:                                                       // 0x550f5c
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer != 0) {
                return;
            }
            work->state = (int8_t)(work->state + 1);
            /* fall through: 0x550f84 */
        case 5:
            switch (work->menuChoice) {
                case 0: updateNewGameEntry(work); break;              // 0x550fb0
                case 1: updateLoadGameEntry(work); break;             // 0x550fc0
                default: break;
            }
            return;
        case 6:                                                       // 0x550fd0
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer != 0) {
                return;
            }
            stopMovie();                                              // 0x550fec jal 0x34d560
            work->state = (int8_t)(work->state + 1);
            work->timer = 0xa;
            return;
        case 7:                                                       // 0x55100c
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer != 0) {
                return;
            }
            processFrameUpdates(3);
            resetFadeState();
            resetTitleMenu(work);                                     // 0x551038 jal 0x5433d0
            removeFromPointerArray(drawSingleSubMenu);                // 0x551044 jal 0x1af2f0 (0x550d00)
            return;
        default:
            return;
    }
}
