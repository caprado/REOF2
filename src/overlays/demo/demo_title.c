#include "demo_title.h"
#include "demo_loader.h"
#include "demo_stubs.h"
#include "../submain/submain_movie.h"
#include "../../game/game_frame_callback.h"      // triggerFade
#include "../../game/game_state_manager.h"       // processFrameUpdates
#include "../../game/menu_state.h"               // beginMenuSequence
#include "../../graphics/fade_control.h"         // resetFadeState
#include "../../audio/sound_bank.h"              // playSoundEffect
#include "../../system/debug_flags.h"
#include <string.h>

/* 0x568960: which demo_com.tex sub-texture each panel sprite uses. */
const uint8_t s_demoSpriteTextureIndex[16] = { 0, 1, 1, 2, 2, 2, 3, 3, 2, 2, 3, 3, 3, 2, 3, 2 };

/* 0x568970: initial sprite parameters {x | y<<16, w | h<<16, color, u0 | v0<<16, u1 | v1<<16}. */
const int32_t s_demoSpriteParam[16][5] = {
    { 0x00600032, 0x0100021c, -1, 0x00000000, 0x01000200 },   // 0: artwork 540x256 at (50,96)
    { 0x00300000, 0x01600280, -1, 0x00000000, 0x01600200 },   // 1: background 640x352 at (0,48)
    { 0x00600050, 0x00a001df, -1, 0x01600000, 0x020001df },   // 2: artwork 479x160 at (80,96)
    { 0x0190009c, 0x00100150, -1, 0x01800000, 0x01900150 },   // 3: title line 336x16 at (156,400)
    { 0x01180100, 0x00140080, -1, 0x01b00000, 0x01c40080 },   // 4: item 0 at (256,280)
    { 0x012c00f4, 0x00140098, -1, 0x01c40000, 0x01d80098 },   // 5: item 1 at (244,300)
    { 0x014000fc, 0x00140088, -1, 0x01c80100, 0x01dc0188 },   // 6: item 2 at (252,320)
    { 0x015400ec, 0x001400a8, -1, 0x01800100, 0x019401a8 },   // 7: item 3 at (236,340)
    { 0x01680116, 0x00140054, -1, 0x01c4009c, 0x01d800f0 },   // 8: item 4 at (278,360)
    { 0x017c0100, 0x00140080, -1, 0x01b00080, 0x01c40100 },   // 9: item 5 at (256,380)
    { 0x01180108, 0x00140070, -1, 0x01dc0100, 0x01f00170 },   // 10
    { 0x012c0104, 0x0014006c, -1, 0x01dc0170, 0x01f001dc },   // 11
    { 0x015400f4, 0x00140098, -1, 0x01d80000, 0x01ec0098 },   // 12
    { 0x014000d4, 0x001400dc, -1, 0x01ec0000, 0x01ff00dc },   // 13: PRESS START BUTTON 220x20 at (212,320)
    { 0x012c00fc, 0x00140088, -1, 0x01c80100, 0x01dc0188 },   // 14
    { 0x014000f4, 0x00140098, -1, 0x01d80000, 0x01ec0098 },   // 15
};

/**
 * @category game/ui
 * @status complete
 * @original func_005433d0
 * @address 0x005433d0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Returns the work block to the title menu: sub-menu done flag off, menuChoice =
 *              cursor, word6c = 0, mode 1 state 0, timer 0, byte06 = 1.
 * @windows_compatibility high
 * @author caprado
 */
void resetTitleMenu(DemoMenuWork* work) {
    work->subMenuDone = 0;
    work->menuChoice = work->cursor;
    work->word6c = 0;
    work->mode = 1;
    work->state = 0;
    work->timer = 0;
    work->byte06 = 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543400
 * @address 0x00543400
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Called when the menu cursor moves: queries debug feature 0x52 and discards the
 *              answer (the work pointer in a0 is overwritten by the id). A no-op in retail.
 * @windows_compatibility high
 * @author caprado
 */
static void titleDebugHook(DemoMenuWork* work) {
    (void)work;
    isDebugFeatureEnabled(0x52);
}

/**
 * @category game/ui
 * @status complete
 * @original func_00550300
 * @address 0x00550300
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Main menu panel: a 6-step reveal animation on work->step (jump table 0x56c150)
 *              followed by the sprite draw loop. Step 0 seeds sprites 3-9 from the tables and
 *              jumps to step 3 (sprite 0 and 1 colours step down by 0x22 / 0x0a and clamp at 0x55 /
 *              0xcd); step 4 blinks the
 *              chosen item five times; step 5 re-greys the items when the cursor moved. Steps 1
 *              and 2 animate the artwork sprites and are entered from other panel states.
 * @windows_compatibility high
 * @author caprado
 */
void updateMenuPanel(DemoMenuWork* work) {
    int32_t i;
    if ((uint8_t)work->step < 6) {
        switch (work->step) {
            case 0: {                                                     // 0x55033c
                for (i = 0; i < 10; i++) {
                    work->spriteTexture[i] = 0;
                    work->spriteVisible[i] = 0;
                }
                for (i = 3; i < 10; i++) {                                // 0x55038c loop, a0 == a1 == i
                    work->spriteTexture[i] = work->texture[s_demoSpriteTextureIndex[i]];
                    memcpy(work->spriteParam[i], s_demoSpriteParam[i], 20);
                    work->spriteParam[i][2] = -1;                         // delay slot of bne
                    if (i == 3) {
                        work->spriteVisible[i] = 1;
                    } else {
                        work->spriteParam[i][2] = (int32_t)0xff555555;
                    }
                }
                work->cursorShown = work->cursor;                         // 0x550420
                work->blinkCount = 0;
                for (i = 4; i < 10; i++) {                                // 0x550434
                    work->spriteParam[i][2] = (int32_t)0xff555555;
                    work->spriteVisible[i] = 1;
                }
                work->step = 3;                                           // 0x550464
                break;
            }
            case 1: {                                                     // 0x550468: sprite 1 slides up and grows
                int16_t* p1 = (int16_t*)work->spriteParam[1];
                p1[1] = (int16_t)(p1[1] - 10);                            // +0xda y
                p1[3] = (int16_t)(p1[3] + 20);                            // +0xde h
                if (p1[3] >= 0xa0) {
                    p1[3] = 0xa0;
                }
                if (p1[1] < 0x61) {                                       // 0x550498
                    p1[1] = 0x60;
                    p1[3] = 0xa0;
                    work->spriteVisible[2] = 1;
                    work->step = work->step + 1;
                }
                break;
            }
            case 2: {                                                     // 0x5504cc: sprite 2 fades and spreads
                uint32_t color = (uint32_t)work->spriteParam[2][2];
                int32_t alpha = (int32_t)((color >> 24) & 0xff) - 0x10;
                int16_t* p2 = (int16_t*)work->spriteParam[2];
                if (alpha <= 0) {
                    work->spriteVisible[2] = 0;
                    alpha = 0;
                    work->step = work->step + 1;
                }
                work->spriteParam[2][2] = (int32_t)(((uint32_t)alpha << 24) | 0x00ffffff);
                p2[0] = (int16_t)(p2[0] - 0x10);                          // +0xec x
                p2[2] = (int16_t)(p2[2] + 0x20);                          // +0xf0 w
                if (p2[3] != 0) {                                         // +0xf2 h
                    p2[1] = (int16_t)(p2[1] + 0xa);                       // +0xee y
                    p2[3] = (int16_t)(p2[3] - 0x14);
                    if (p2[3] <= 0) {
                        p2[3] = 0;
                    }
                }
                break;
            }
            case 3: {                                                     // 0x55055c: title and items darken
                int32_t v = (int32_t)((uint32_t)work->spriteParam[0][2] & 0xff) - 0x22;
                if (v < 0x56) {                                           // 0x550564 slti / beqz: clamp from below
                    v = 0x55;
                }
                work->spriteParam[0][2] = (int32_t)(0xff000000u | ((uint32_t)v << 16) | ((uint32_t)v << 8) | (uint32_t)v);
                v = (int32_t)((uint32_t)work->spriteParam[1][2] & 0xff) - 0xa;
                if (v < 0xce) {                                           // 0x550598 slti / beqz
                    v = 0xcd;
                }
                work->spriteParam[1][2] = (int32_t)(0xff000000u | ((uint32_t)v << 16) | ((uint32_t)v << 8) | (uint32_t)v);
                if (work->spriteParam[0][2] == (int32_t)0xff555555 ||
                    work->spriteParam[1][2] == (int32_t)0xffcdcdcd) {                     // 0x5505cc
                    work->spriteParam[0][2] = (int32_t)0xff555555;
                    work->spriteParam[1][2] = (int32_t)0xffcccccc;
                    work->step = work->step + 1;
                    work->cursorShown = work->cursor;
                    work->blinkCount = 0;
                    for (i = 4; i < 10; i++) {
                        work->spriteParam[i][2] = (int32_t)0xff555555;
                        work->spriteVisible[i] = 1;
                    }
                }
                break;
            }
            case 4: {                                                     // 0x550654: blink the chosen item
                work->blinkCount = (int16_t)(work->blinkCount + 1);
                if (work->blinkCount & 1) {
                    work->spriteParam[4 + work->cursorShown][2] = -1;
                } else {
                    work->spriteParam[4 + work->cursorShown][2] = (int32_t)0xff555555;
                }
                if (work->blinkCount == 5) {
                    work->spriteParam[4 + work->cursorShown][2] = -1;
                    work->step = work->step + 1;
                }
                break;
            }
            case 5: {                                                     // 0x5506ec: cursor moved
                if (work->cursorShown != work->cursor) {
                    for (i = 4; i < 10; i++) {
                        work->spriteParam[i][2] = (int32_t)0xff555555;
                    }
                    work->cursorShown = work->cursor;
                    work->blinkCount = 0;
                    work->step = work->step - 1;
                }
                break;
            }
            default:
                break;
        }
    }
    for (i = 0; i < 10; i++) {                                            // 0x55073c draw loop
        if (work->spriteVisible[i] == 0 || work->spriteTexture[i] == 0) {
            continue;
        }
        if (i - 4 >= work->itemCount) {                                   // 0x55076c: stop after the last item
            break;
        }
        demo_func_005500e0(work->spriteTexture[i], work->spriteParam[i]);
    }
}

/* 0x543784 / 0x5437e4 / 0x54388c: draw the panel unless the debug list replaces it. */
static void drawPanelRetail(DemoMenuWork* work) {
    if (isDebugFeatureEnabled(0x52) == 0) {
        updateMenuPanel(work);
    }
}

/* 0x5438f8: debug list drawing, never taken in retail. */
static void drawDebugList(DemoMenuWork* work) {
    if (isDebugFeatureEnabled(0x52) != 0) {
        demo_func_00550180(work, 1);
        demo_func_00543940(work, 0, work->itemCount);
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543420
 * @address 0x00543420
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Title menu state machine (jump table 0x56b980, 10 states on work->state):
 *              0 start the looping title movie, fade in; 1-2 20-frame waits; 3 panel reveal until
 *              step 4; 4 ten more frames; 5 input: cancel (0x10) or 1800 idle frames -> state 8,
 *              confirm (0x20) -> item 0/2 enter the sub-menu at once, others fade out via 6/7;
 *              up/down (bits 1/2 of the repeat word) move the cursor; 6/8 wait then stop the
 *              movie; 7 enters the sub-menu, 9 returns to the title movie (mode 0 state 1).
 * @windows_compatibility high
 * @author caprado
 */
void updateTitleMenu(DemoMenuWork* work) {
    uint16_t repeatAll = work->padRepeatAll;                              // 0x543430 lhu 0x5a
    if ((uint8_t)work->state >= 10) {
        drawDebugList(work);
        return;
    }
    switch (work->state) {
        case 0:                                                           // 0x54345c
            startTitleLoopMovieIfRetail();
            work->timer = 0x14;
            work->cursor = (uint8_t)work->selectedItem;
            work->step = 0;
            work->state = 1;
            triggerFade(8);
            drawDebugList(work);
            return;
        case 1:                                                           // 0x543490
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer == 0) {
                work->state = (int8_t)(work->state + 1);
                work->timer = 0x14;
            }
            triggerFade(8);
            drawDebugList(work);
            return;
        case 2:                                                           // 0x5434d4
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer == 0) {
                work->state = (int8_t)(work->state + 1);
            }
            drawDebugList(work);
            return;
        case 3:                                                           // 0x543500
            if (isDebugFeatureEnabled(0x52) != 0) {
                work->state = (int8_t)(work->state + 1);
                drawDebugList(work);
                return;
            }
            updateMenuPanel(work);
            if (work->step == 4) {
                work->state = (int8_t)(work->state + 1);
            }
            drawDebugList(work);
            return;
        case 4:                                                           // 0x54354c
            if (isDebugFeatureEnabled(0x52) == 0) {
                updateMenuPanel(work);
            }
            work->timer = (int16_t)(work->timer + 1);
            if (work->timer >= 0xa) {
                work->state = (int8_t)(work->state + 1);
                work->timer = 0;
            }
            drawDebugList(work);
            return;
        case 5: {                                                         // 0x543598
            uint16_t pressed;
            work->timer = (int16_t)(work->timer + 1);
            if (work->timer >= 0x708) {                                   // 60 s idle -> attract
                playSoundEffect(12, 1);                                   // 0x5435cc jal 0x1b8000 (a0 = 1)
                work->state = 8;
                triggerFade(7);
                work->timer = 0x14;
                drawPanelRetail(work);
                drawDebugList(work);
                return;
            }
            pressed = work->padPressed;
            if (pressed & 0x10) {                                         // cancel
                playSoundEffect(12, 1);
                work->state = 8;
                triggerFade(7);
                work->timer = 0x14;
                drawPanelRetail(work);
                drawDebugList(work);
                return;
            }
            if (pressed & 0x20) {                                         // confirm, 0x5435f8
                work->selectedItem = work->cursor;
                if (work->cursor == 0 || work->cursor == 2) {             // 0x543620: straight into the sub-menu
                    work->menuChoice = 0;
                    work->mode = 2;
                    work->state = 0;
                    work->step = 0;
                    work->timer = 0;
                    work->byte06 = 0;
                } else {                                                  // 0x543644: fade out first
                    work->timer = 0x14;
                    triggerFade(7);
                    work->state = (int8_t)(work->state + 1);
                }
                if (work->selectedItem == 1 || work->selectedItem == 0) { // 0x54365c
                    playSoundEffect(12, 0x10);
                    beginMenuSequence(3);                                 // 0x1ba1c0 (a0 = 3)
                } else {
                    playSoundEffect(12, 4);
                }
                if (work->cursor == 0 || work->cursor == 2) {             // 0x5436c4
                    return;
                }
                drawPanelRetail(work);
                drawDebugList(work);
                return;
            }
            if (work->padHeld != 0) {                                     // 0x5436e0: any input resets the idle timer
                work->timer = 0;
            }
            if (work->cursor < work->itemCount - 1 && work->cursorShown == work->cursor && (repeatAll & 2)) {
                playSoundEffect(12, 2);                                   // 0x543724
                titleDebugHook(work);
                work->cursor = (uint8_t)(work->cursor + 1);
            } else if (work->cursor > 0 && work->cursorShown == work->cursor && (repeatAll & 1)) {
                titleDebugHook(work);                                     // 0x543768
                work->cursor = (uint8_t)(work->cursor - 1);
                playSoundEffect(12, 2);
            }
            drawPanelRetail(work);                                        // 0x543784
            drawDebugList(work);
            return;
        }
        case 6:                                                           // 0x5437a8: confirmed, fade done
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer == 0) {
                stopMovie();                                              // 0x5437c4 jal 0x34d560
                work->state = (int8_t)(work->state + 1);
                work->timer = 0xa;
            }
            drawPanelRetail(work);
            drawDebugList(work);
            return;
        case 7:                                                           // 0x543804: enter the sub-menu
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer == 0) {
                processFrameUpdates(3);                                   // 0x543820 jal 0x1ba2a0
                resetFadeState();                                         // 0x543828 jal 0x1bbab0
                work->menuChoice = 0;
                work->mode = 2;
                work->state = 0;
                work->step = 0;
                work->timer = 0;
                work->byte06 = 0;
            }
            drawDebugList(work);
            return;
        case 8:                                                           // 0x543850: cancelled, fade done
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer == 0) {
                stopMovie();
                work->state = (int8_t)(work->state + 1);
                work->timer = 0xa;
            }
            drawPanelRetail(work);
            drawDebugList(work);
            return;
        case 9:                                                           // 0x5438ac: back to the title movie
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer == 0) {
                processFrameUpdates(3);
                resetFadeState();
                work->mode = 0;
                work->state = 1;
                work->step = 0;
                work->timer = 0;
                work->byte06 = 0;
            }
            return;
        default:
            drawDebugList(work);
            return;
    }
}
