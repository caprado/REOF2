#include "demo_select.h"
#include "demo_select_layout.h"
#include "demo_select_tables.h"
#include "demo_single.h"                          // finishCharacterSelect, releaseCharacterSelect
#include "demo_title.h"                           // resetTitleMenu
#include "demo_stubs.h"                           // draw callbacks 0x553420 / 0x554870 / 0x557110 / 0x557dc0
#include "../submain/submain_movie.h"             // stopMovie
#include "../submain/submain_select.h"
#include "../../game/game_data.h"
#include "../../game/game_frame_callback.h"       // triggerFade
#include "../../graphics/fade_control.h"          // resetFadeState
#include "../../audio/adx_stream.h"               // fadeAdxStreamVolume
#include "../../audio/sound_bank.h"               // playSoundEffect
#include "../../system/debug_flags.h"             // isDebugFeatureEnabled
#include "../../core/utility/array.h"             // addToPointerArray / removeFromPointerArray

/* Selection block 0x308070 (g_game.selectBlock) halfword slots. */
#define SEL_U16(off) (*(uint16_t*)&g_game.selectBlock[(off)])
#define SEL_I16(off) (*(int16_t*)&g_game.selectBlock[(off)])

/* --- state setters 0x552b50..0x552c60 ------------------------------------------------------- */

/**
 * @category game/ui
 * @status complete
 * @original func_00552b50
 * @address 0x00552b50
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 8 (character list), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoCharacterList(CharSelectWork* cs) {
    cs->state = 8;
    cs->step = 0;
    cs->dir = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552b70
 * @address 0x00552b70
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 9 (scenario list), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoScenarioList(CharSelectWork* cs) {
    cs->state = 9;
    cs->step = 0;
    cs->dir = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552b90
 * @address 0x00552b90
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 10 (further scenario picks), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoScenarioPick(CharSelectWork* cs) {
    cs->state = 0xa;
    cs->step = 0;
    cs->dir = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552bb0
 * @address 0x00552bb0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 11 (difficulty dialog), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoDifficultyDialog(CharSelectWork* cs) {
    cs->state = 0xb;
    cs->step = 0;
    cs->dir = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552bd0
 * @address 0x00552bd0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 12 (yes/no dialog writing 0x308090), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoDialog90(CharSelectWork* cs) {
    cs->state = 0xc;
    cs->step = 0;
    cs->dir = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552bf0
 * @address 0x00552bf0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 13 (yes/no dialog writing 0x308091), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoDialog91(CharSelectWork* cs) {
    cs->state = 0xd;
    cs->step = 0;
    cs->dir = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552c60
 * @address 0x00552c60
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description state = 15 (scenario slot list), step = 0, dir = 0.
 * @windows_compatibility high
 * @author caprado
 */
void gotoScenarioSlots(CharSelectWork* cs) {
    cs->state = 0xf;
    cs->step = 0;
    cs->dir = 0;
}

/* --- grid helpers ---------------------------------------------------------------------------- */

/**
 * @category game/ui
 * @status complete
 * @original func_005553d0
 * @address 0x005553d0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description grid2[row][col].
 * @windows_compatibility high
 * @author caprado
 */
int32_t gridEntry(CharSelectWork* cs, int32_t row, int32_t col) {
    return cs->grid2[row][col];
}

/**
 * @category game/ui
 * @status complete
 * @original func_005553f0
 * @address 0x005553f0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Row index of the scenario table entry whose id is idPlusOne - 1; -1 when idPlusOne
 *              is 0 or the id is not found before the 999 terminator.
 * @windows_compatibility high
 * @author caprado
 */
int32_t findScenarioRow(int32_t idPlusOne) {
    int32_t id = idPlusOne - 1;
    int32_t i;
    if (id < 0) {
        return -1;
    }
    for (i = 0; ; i++) {                                           // 0x555430
        uint16_t v = s_scenarioTable[i].id;
        if (v == 0x3e7) {
            return -1;
        }
        if (v == (uint16_t)id) {
            return i;
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00558fb0
 * @address 0x00558fb0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Removes `value` from grid2[row] (first rowCount[row] entries): shifts the following
 *              entries down, writes -1 after them and decrements rowCount[row]. The second argument
 *              register of the PS2 call is unused.
 * @windows_compatibility high
 * @author caprado
 */
void removeGridEntry(CharSelectWork* cs, int32_t row, int32_t value) {
    int32_t n = cs->rowCount[row];
    int32_t* p = &cs->grid2[row][0];
    int32_t i;
    if (n <= 0) {
        return;
    }
    for (i = 0; i < n; i++) {                                      // 0x558fe0
        if (p[i] == value) {
            break;
        }
    }
    if (i == n) {
        return;
    }
    for (; i < n - 1; i++) {                                       // 0x559010
        p[i] = p[i + 1];
    }
    p[i] = -1;
    cs->rowCount[row] = cs->rowCount[row] - 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00556020
 * @address 0x00556020
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Rebuilds the scenario grid for a list screen and removes the rows already picked:
 *              mode 0 clears flagAcf4; mode 1 removes 0x308080 (and the 0x5b row when flagAcf4);
 *              modes 2 and 3 also remove 0x30808c; then itemCount / word8b80 are derived from the
 *              remaining rows (8 / -1 when no character is set at 0x308076).
 * @windows_compatibility high
 * @author caprado
 */
void prepareScenarioList(CharSelectWork* cs, int32_t mode) {
    uint8_t* sel = g_game.selectBlock;
    buildScenarioGrid(cs);                                         // 0x556030
    if (mode == 0) {                                               // 0x55606c
        cs->flagAcf4 = 0;
        if (sel[6] == 0) {
            cs->itemCount = 8;
            cs->word8b80 = -1;
        } else {
            cs->itemCount = countUnlockedRows(cs);
            if (cs->itemCount != 0) {
                cs->word8b80 = cs->itemCount;
                cs->itemCount = cs->itemCount + 1;
            } else {
                cs->word8b80 = -1;
            }
        }
        return;
    }
    if (mode == 1) {                                               // 0x5560e8
        if (SEL_I16(0x1c) == 0x5b) {
            cs->flagAcf4 = 0;
        }
        if (SEL_I16(0x10) != 0) {
            int32_t row = findScenarioRow(SEL_I16(0x10));
            removeGridEntry(cs, sel[8], row);
        }
        if (cs->flagAcf4 != 0) {
            int32_t row = findScenarioRow(0x5b);
            removeGridEntry(cs, 6, row);
        }
    } else if (mode == 2 || mode == 3) {                           // 0x556174
        if (SEL_I16(0x1e) == 0x5b) {
            cs->flagAcf4 = 0;
        }
        if (SEL_I16(0x10) != 0) {
            int32_t row = findScenarioRow(SEL_I16(0x10));
            removeGridEntry(cs, sel[8], row);
        }
        if (SEL_I16(0x1c) != 0) {
            int32_t row = findScenarioRow(SEL_I16(0x1c));
            removeGridEntry(cs, sel[0x18], row);
        }
        if (cs->flagAcf4 != 0) {
            int32_t row = findScenarioRow(0x5b);
            removeGridEntry(cs, 6, row);
        }
    }
    if (sel[6] != 0) {                                             // 0x556220
        cs->itemCount = countUnlockedRows(cs);
        if (cs->itemCount != 0) {
            cs->word8b80 = cs->itemCount;
            cs->itemCount = cs->itemCount + 1;
        } else {
            cs->word8b80 = -1;
        }
        if (cs->word759c != 0) {                                   // 0x556274
            cs->itemCount = cs->itemCount + 1;
        }
    } else {
        cs->itemCount = 8;
        cs->word8b80 = -1;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00555e70
 * @address 0x00555e70
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Skips the list row the cursor landed on when it cannot be picked (row 9, row 8
 *              with no unlocked rows, the row of a scenario slot that is still empty, or row 6
 *              with flagAcf4): starts a scroll in the current direction and returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t advanceScenarioRow(DemoMenuWork* work, CharSelectWork* cs) {
    uint8_t* sel = g_game.selectBlock;
    int32_t itemCount = cs->itemCount;
    int32_t row = work->cursor;
    int32_t skip = 0;
    work->subCursor = 0;
    if (row == 9) {                                                // 0x555e94
        return 0;
    }
    if (row == 8) {                                                // 0x555ea8
        if (countUnlockedRows(cs) == 0) {
            return 0;
        }
    }
    if (row == sel[8] && SEL_I16(0x10) == 0) {                     // 0x555ed0
        skip = 1;
    } else if (row == sel[0x18] && SEL_I16(0x1c) == 0 && sel[5] != 0) {   // 0x555ef0
        skip = 1;
    }
    if (skip) {                                                    // 0x555f14
        int32_t start = row;
        int32_t next = row;
        do {
            if (cs->dir == 0) {
                next = next + 1;
                if (next > itemCount - 1) {
                    next = 0;
                }
            } else {
                next = next - 1;
                if (next < 0) {
                    next = itemCount - 1;
                }
            }
            if (start == next) {                                   // 0x555f50
                return 0;
            }
        } while (next == work->cursor);                            // 0x555f64
        clearScenarioHighlights(cs);
        playSoundEffect(12, 5);
        startScenarioListScroll(work, cs);
        cs->byte0b = 0;
        cs->timer = 8;
        cs->frameCount = 0;
        return 1;
    }
    if (cs->flagAcf4 == 0) {                                       // 0x555fb4
        return 0;
    }
    if (row != 6) {
        return 0;
    }
    clearScenarioHighlights(cs);
    playSoundEffect(12, 5);
    startScenarioListScroll(work, cs);
    cs->byte0b = 0;
    cs->timer = 8;
    cs->frameCount = 0;
    return 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00558eb0
 * @address 0x00558eb0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Scenario slot list: when the cursor row has no entries, moves one row in the
 *              current direction and starts a scroll (returns 1); otherwise word8b60 = rowCount[row].
 * @windows_compatibility high
 * @author caprado
 */
int32_t advanceSlotRow(DemoMenuWork* work, CharSelectWork* cs) {
    int32_t row = work->cursor;
    work->subCursor = 0;
    if (cs->rowCount[row] == 0) {                                  // 0x558ee4
        int32_t next = row;
        if (cs->dir == 0) {
            next = next + 1;
            if (next >= 8) {
                next = 0;
            }
        } else {
            next = next - 1;
            if (next < 0) {
                next = 7;
            }
        }
        if (row == next) {                                         // 0x558f20
            return 0;
        }
        clearScenarioHighlights(cs);
        playSoundEffect(12, 5);
        startScenarioListScroll(work, cs);
        cs->byte0b = 0;
        cs->timer = 8;
        cs->frameCount = 0;
        return 1;
    }
    cs->word8b60 = cs->rowCount[row & 0xff];                       // 0x558f74
    return 0;
}

/* --- state 8: character list (0x552cf0) ------------------------------------------------------- */

/**
 * @category game/ui
 * @status complete
 * @original func_00552cf0
 * @address 0x00552cf0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Character list screen (jump table 0x56c340). Step 0 seeds the slot order, shows
 *              list sprites 35-61, hides 62-82 and 99, fades in (8) and registers the draw callback
 *              0x553420; 1 handles TRIANGLE (detail, step 3), CROSS (cancel, step 4), CIRCLE (step 4)
 *              and LEFT / RIGHT scrolling (step 2) and refreshes the arrows; 2 animates the scroll;
 *              3 and 6 are the two detail pages; 4 and 5 fade out and either return to the title or
 *              store the character in 0x308076 / 0x308073 and go to the scenario list.
 * @windows_compatibility high
 * @author caprado
 */
void updateCharacterListScreen(DemoMenuWork* work, CharSelectWork* cs) {
    uint8_t* sel = g_game.selectBlock;
    int32_t i;
    if ((uint8_t)cs->step >= 7) {
        return;
    }
    switch (cs->step) {
        case 0: {                                                     // 0x552d30
            int32_t r;
            for (i = 0; i < 0x23; i++) {
                cs->slotA[i] = i;
                cs->slotB[i] = i;
            }
            for (r = 0; r < cs->count; r++) {                         // 0x552d98
                for (i = 0; i < 0x23; i++) {
                    int32_t v = cs->slotA[i] - 1;
                    if (v < 0) {
                        v = v + 0x23;
                    }
                    cs->slotA[i] = v;
                    cs->slotB[i] = v;
                }
            }
            layoutCharacterList(cs);                                  // 0x552da8
            for (i = 35; i <= 61; i++) {                              // 0x552dbc
                cs->sprite[i].visible = 1;
            }
            for (i = 62; i <= 82; i++) {                              // 0x552de0
                cs->sprite[i].visible = 0;
            }
            cs->sprite[99].visible = 0;
            cs->sprite[36].visible = 0;
            cs->sprite[37].visible = 0;
            cs->cancel = 0;
            cs->step = (int8_t)(cs->step + 1);
            cs->fadeTimer = 0x14;
            triggerFade(8);
            syncScreenChange();                                       // 0x552e28 jal 0x34c200
            addToPointerArray(demo_func_00553420);
            return;
        }
        case 1:                                                       // 0x552e44
            if (cs->fadeTimer != 0) {
                cs->fadeTimer = cs->fadeTimer - 1;
            } else {
                if (cs->pressed & 0x200) {                            // 0x552e5c TRIANGLE
                    if (cs->cursor != 0) {
                        cs->step = 3;
                        showCharacterDetail(cs);
                        playSoundEffect(12, 2);
                        return;
                    }
                }
                if (cs->pressed & 0x10) {                             // 0x552e9c CROSS
                    hideListArrows(cs);
                    playSoundEffect(12, 1);
                    cs->cancel = 1;
                    cs->step = 4;
                    cs->fadeTimer = 0x14;
                    triggerFade(7);
                    fadeAdxStreamVolume(0, 0, 0x14);
                    return;
                }
                if (cs->pressed & 0x20) {                             // 0x552ef0 CIRCLE
                    hideListArrows(cs);
                    playSoundEffect(12, 7);
                    cs->step = 4;
                    cs->fadeTimer = 0x14;
                    triggerFade(7);
                    return;
                }
                if (cs->any & 8) {                                    // 0x552f2c RIGHT
                    if (cs->cursor != cs->count - 1) {
                        cs->dir = 0;
                        goto start_scroll;
                    }
                }
                if (cs->any & 4) {                                    // 0x552f58 LEFT
                    if (cs->cursor != 0) {
                        cs->dir = 1;
                        goto start_scroll;
                    }
                }
            }
            setupListArrowSprite(&cs->sprite[36], 0x24);              // 0x552f7c
            setupListArrowSprite(&cs->sprite[37], 0x25);
            cs->sprite[36].visible = 1;
            cs->sprite[37].visible = 1;
            if (cs->cursor == 0) {
                cs->sprite[36].visible = 0;
            }
            if (cs->cursor == cs->count - 1) {                        // 0x552fb8
                cs->sprite[37].visible = 0;
            }
            return;
        start_scroll:                                                 // 0x553394
            hideListArrows(cs);
            playSoundEffect(12, 6);
            cs->fadeTimer = 8;
            startCharacterListScroll(cs, cs->dir);
            cs->step = 2;
            return;
        case 2:                                                       // 0x552fc8
            animateCharacterListScroll(cs, cs->dir);
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->dir == 0) {
                cs->cursor = cs->cursor + 1;
            } else {
                cs->cursor = cs->cursor - 1;
            }
            for (i = 0; i < 0x23; i++) {                              // 0x553010
                cs->slotA[i] = cs->slotB[i];
            }
            layoutCharacterList(cs);
            cs->step = (int8_t)(cs->step - 1);
            return;
        case 3: {                                                     // 0x553044 detail page 1
            int32_t info = lookupCharacterInfo(cs->charId[cs->cursor]);
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0 && isSpecialCharacter(info) == 0) {
                    cs->step = 6;
                    cs->wordAce8 = 0;
                    hideDetailMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {                                 // 0x5530b0
                cs->step = 1;
                resetCharacterList(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {                                        // 0x5530e4 UP
                if (cs->word8574 > 0) {
                    cs->word8574 = cs->word8574 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {                                        // 0x553128 DOWN
                if (cs->word8574 + 0xc < cs->charMax[cs->charId[cs->cursor]]) {
                    cs->word8574 = cs->word8574 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        }
        case 4:                                                       // 0x553190
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel == 1) {
                if (isDebugFeatureEnabled(0xe) != 0) {
                    cs->fadeTimer = 1;
                } else {
                    stopMovie();
                    cs->fadeTimer = 0xa;
                }
            } else {
                cs->fadeTimer = 1;                                    // 0x5531e0
            }
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 5:                                                       // 0x5531f4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            removeFromPointerArray(demo_func_00553420);
            if (cs->cancel == 1) {
                releaseCharacterSelect(work);
                resetFadeState();
                resetTitleMenu(work);
                return;
            }
            sel[6] = (uint8_t)cs->charId[cs->cursor];                 // 0x308076
            sel[3] = (uint8_t)lookupCharacterInfo(sel[6]);            // 0x308073
            gotoScenarioList(cs);
            return;
        case 6:                                                       // 0x55327c detail page 2
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0) {
                    cs->step = 3;
                    showDetailMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                resetCharacterList(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->wordAce8 > 0) {
                    cs->wordAce8 = cs->wordAce8 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->wordAce8 + 0xc < cs->listCount[cs->charId[cs->cursor]]) {
                    cs->wordAce8 = cs->wordAce8 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        default:
            return;
    }
}

/* --- shared pieces of the list screens -------------------------------------------------------- */

/* Prologue of 0x553c30 / 0x5562c0 / 0x559050: blink counts 0x20 frames down and wraps. */
static void tickListScreen(CharSelectWork* cs) {
    cs->blink = (int16_t)(cs->blink - 1);
    if (cs->blink < 0) {
        cs->blink = (int16_t)(cs->blink + 0x20);
    }
    cs->frameCount = cs->frameCount + 1;
}

/* --- state 9: scenario list (0x553c30) -------------------------------------------------------- */

/**
 * @category game/ui
 * @status complete
 * @original func_00553c30
 * @address 0x00553c30
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Scenario list for the first pick (jump table 0x56c370). Step 0 builds the grids,
 *              sizes the list from 0x308076, lays the rows out (re-entry from a later screen
 *              re-seeds sprites 137-146 and clears 0x308080 / 0x308075) and registers the draw
 *              callback 0x554870; 1 is the input step (TRIANGLE detail, LEFT / RIGHT scroll, UP /
 *              DOWN column, CROSS cancel, CIRCLE pick with the random row going to step 5); 2
 *              animates the scroll; 3 / 4 / 5 fade out and store the pick in 0x308078 / 0x30807c
 *              (slot 0) before the difficulty dialog or the second pick screen; 6 / 7 are the
 *              detail pages.
 * @windows_compatibility high
 * @author caprado
 */
void updateScenarioListScreen(DemoMenuWork* work, CharSelectWork* cs) {
    uint8_t* sel = g_game.selectBlock;
    int32_t i;
    tickListScreen(cs);                                            // 0x553c54
    if ((uint8_t)cs->step >= 8) {
        return;
    }
    switch (cs->step) {
        case 0:                                                       // 0x553cc4
            cs->flagAcf4 = 0;
            buildCharacterGrid(cs);
            prepareScenarioList(cs, 0);
            if (sel[6] == 0) {
                cs->itemCount = 8;
                cs->word8b80 = -1;
            } else {
                cs->itemCount = countUnlockedRows(cs);
                if (cs->itemCount != 0) {
                    cs->word8b80 = cs->itemCount;
                    cs->itemCount = cs->itemCount + 1;
                } else {
                    cs->word8b80 = -1;
                }
            }
            sel[4] = 1;                                               // 0x553d5c
            cs->cancel = 0;
            work->cursor = 0;
            work->subCursor = 0;
            if (cs->flag7a78 != 0) {                                  // 0x553d70 re-entry
                if (SEL_U16(0x10) != 0) {
                    SEL_U16(0x10) = 0;
                }
                clearScenarioHighlights(cs);
                for (i = 9; i < 0x13; i++) {                          // 0x553dac
                    copySelectSprite(&cs->sprite[128 + i], &s_selectScenarioDef[i], 0xffffffffu);
                    cs->sprite[128 + i].visible = 0;
                }
                for (i = 9; i < 0x39; i++) {                          // 0x553dd4
                    setupScenarioRowSprite(&cs->sprite[128 + i], i);
                }
                SEL_U16(0x10) = 0;                                    // 0x553e1c
                sel[5] = 0;
                layoutScenarioList(work, cs);
                cs->flag7a78 = 0;
                layoutScenarioCursor(work, cs);
                cs->fadeTimer = 4;
                cs->frameCount = 0;
                cs->step = (int8_t)(cs->step + 1);
            } else {                                                  // 0x553e60
                for (i = 0; i < 0x39; i++) {
                    setupScenarioRowSprite(&cs->sprite[128 + i], i);
                }
                layoutScenarioList(work, cs);
                layoutScenarioCursor(work, cs);
                cs->step = (int8_t)(cs->step + 1);
                syncScreenChange();
                cs->frameCount = 0;
                cs->fadeTimer = 0x14;
                triggerFade(8);
            }
            setupSelectCursorSprite(cs, 0);                           // 0x553ebc
            removeFromPointerArray(demo_func_00557110);
            addToPointerArray(demo_func_00554870);
            return;
        case 1: {                                                     // 0x553ee8
            int32_t row, next;
            if (cs->fadeTimer != 0) {
                cs->fadeTimer = cs->fadeTimer - 1;
                return;
            }
            cs->flagAcf8 = 0;
            if (cs->pressed & 0x200) {                                // TRIANGLE
                if (cs->cursor != 0) {
                    cs->step = 6;
                    showScenarioDetail(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            row = work->cursor;                                       // 0x553f4c
            next = row;
            if (cs->any & 4) {                                        // LEFT
                next = row + 1;
                if (cs->itemCount - 1 < next) {
                    next = 0;
                }
                cs->dir = 0;
            } else if (cs->any & 8) {                                 // RIGHT
                next = row - 1;
                if (next < 0) {
                    next = cs->itemCount - 1;
                }
                cs->dir = 1;
            }
            if (next != work->cursor) {                               // 0x553fa4
                clearScenarioHighlights(cs);
                playSoundEffect(12, 5);
                startScenarioListScroll(work, cs);
                cs->byte0b = 0;
                cs->timer = 8;
                cs->step = (int8_t)(cs->step + 1);
                cs->frameCount = 0;
                return;
            }
            if (sel[6] != 0) {                                        // 0x553fe8
                int32_t cols;
                if (cs->word8b80 != -1 && row == cs->word8b80) {
                    goto buttons_9;
                }
                if (row == cs->itemCount) {
                    goto buttons_9;
                }
                cols = cs->colCount[row & 0xff];
                if (cols == 1) {
                    goto buttons_9;
                }
                if (cs->any & 1) {                                    // UP
                    if (work->subCursor == 0) {
                        work->subCursor = (uint8_t)(cols - 1);
                    } else {
                        work->subCursor = (uint8_t)(work->subCursor - 1);
                    }
                    playSoundEffect(12, 2);
                }
                if (cs->any & 2) {                                    // DOWN
                    if (work->subCursor == cols - 1) {
                        work->subCursor = 0;
                    } else {
                        work->subCursor = (uint8_t)(work->subCursor + 1);
                    }
                    playSoundEffect(12, 2);
                }
            }
        buttons_9:                                                    // 0x5540b0
            if (cs->pressed & 0x10) {                                 // CROSS
                clearScenarioHighlights(cs);
                playSoundEffect(12, 1);
                cs->cancel = 1;
                cs->step = 4;
                cs->fadeTimer = 0x14;
                triggerFade(7);
                return;
            }
            if (cs->pressed & 0x20) {                                 // 0x5540fc CIRCLE
                clearScenarioHighlights(cs);
                if (cs->word8b80 != -1 && work->cursor == cs->word8b80) {
                    playSoundEffect(12, 7);
                    cs->step = 5;
                    triggerFade(4);
                    cs->fadeTimer = 1;
                    return;
                }
                if (work->cursor < 8) {                               // 0x554158
                    playSoundEffect(12, work->cursor + 8);
                }
                cs->step = 3;
                triggerFade(4);
                cs->fadeTimer = 1;
                return;
            }
            if (cs->step == 1) {                                      // 0x554188
                setupScenarioSprite(&cs->sprite[152], 0x18);
                setupScenarioSprite(&cs->sprite[153], 0x19);
                cs->sprite[152].visible = 1;
                cs->sprite[153].visible = 1;
                for (i = 0; i < 8; i++) {
                    setupScenarioSprite(&cs->sprite[128 + i], i);
                    cs->sprite[128 + i].visible = 1;
                }
            }
            return;
        }
        case 2: {                                                     // 0x5541fc
            int32_t n = cs->itemCount;
            cs->timer = cs->timer - 1;
            if (cs->timer != 0) {
                animateScenarioListScroll(work, cs);
                return;
            }
            if (cs->dir == 0) {
                int32_t c = work->cursor - 1;
                if (c < 0) {
                    c = c + n;
                }
                work->cursor = (uint8_t)c;
                for (i = 0; i < n; i++) {                             // 0x554244
                    cs->slotOffset[i] = cs->slotOffset[i] + 1;
                    if (n - 1 < cs->slotOffset[i]) {
                        cs->slotOffset[i] = 0;
                    }
                }
            } else {
                int32_t c = work->cursor + 1;
                if (c >= n) {
                    c = 0;
                }
                work->cursor = (uint8_t)c;
                for (i = 0; i < n; i++) {                             // 0x5542a8
                    cs->slotOffset[i] = cs->slotOffset[i] - 1;
                    if (cs->slotOffset[i] < 0) {
                        cs->slotOffset[i] = cs->slotOffset[i] + n;
                    }
                }
            }
            work->subCursor = 0;
            cs->step = (int8_t)(cs->step - 1);
            return;
        }
        case 3:                                                       // 0x554304
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer == 0) {
                if (cs->cancel == 1) {
                    triggerFade(7);
                    cs->fadeTimer = 0x14;
                    cs->step = (int8_t)(cs->step + 1);
                } else {
                    cs->fadeTimer = 1;                                // 0x554344
                    cs->step = 5;
                }
                return;
            }
            if (cs->cancel == 1) {
                return;
            }
            for (i = 0; i < 0x80; i++) {                              // 0x554380
                if (i >= 0x14 && i <= 0x17) {
                    cs->sprite[128 + i].visible = 1;
                } else if (i != 0x13) {
                    cs->sprite[128 + i].visible = 0;
                }
            }
            return;
        case 4:                                                       // 0x5543d4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel == 1) {
                cs->fadeTimer = 1;
            } else if (isDebugFeatureEnabled(0xe) != 0) {
                cs->fadeTimer = 1;
            } else {
                stopMovie();
                cs->fadeTimer = 0xa;
            }
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 5: {                                                     // 0x55443c
            int32_t v;
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel == 1) {
                gotoCharacterList(cs);
                removeFromPointerArray(demo_func_00554870);
                return;
            }
            if (cs->word8b80 != -1 && work->cursor == cs->word8b80) {   // 0x554484
                cs->word8b64 = 0;
                gotoScenarioSlots(cs);
                return;
            }
            sel[8] = work->cursor;                                    // 0x308078
            v = cs->grid[work->cursor][work->subCursor];
            if (v < 0) {
                v = 0;
            }
            sel[0xc] = (uint8_t)v;                                    // 0x30807c
            cs->pick[0] = work->cursor;
            cs->pick2[0] = work->subCursor;
            if (sel[8] == 6) {
                cs->flagAcf4 = 1;
            }
            sel[5] = 0;                                               // 0x308075
            for (i = 0; i < 4; i++) {                                 // 0x554550
                sel[0x18 + i] = 0;
                sel[0x1a + i] = 0;
                SEL_U16(0x1c + i * 2) = 0;
            }
            if (isSpecialCharacter(sel[3]) == 1) {                    // 0x554578
                gotoDifficultyDialog(cs);
            } else {
                gotoScenarioPick(cs);
            }
            return;
        }
        case 6: {                                                     // 0x5545b8 detail page 1
            int32_t info = lookupCharacterInfo(cs->charId[cs->cursor]);
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0 && isSpecialCharacter(info) == 0) {
                    cs->step = 7;
                    cs->wordAce8 = 0;
                    hideScenarioMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                hideScenarioPanel(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->word8574 > 0) {
                    cs->word8574 = cs->word8574 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->word8574 + 0xc < cs->charMax[cs->charId[cs->cursor]]) {
                    cs->word8574 = cs->word8574 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        }
        case 7:                                                       // 0x554704 detail page 2
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0) {
                    cs->step = 6;
                    showScenarioMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                hideScenarioPanel(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->wordAce8 > 0) {
                    cs->wordAce8 = cs->wordAce8 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->wordAce8 + 0xc < cs->listCount[cs->charId[cs->cursor]]) {
                    cs->wordAce8 = cs->wordAce8 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        default:
            return;
    }
}

/* --- state 10: further scenario picks (0x5562c0) ---------------------------------------------- */

/**
 * @category game/ui
 * @status complete
 * @original func_005562c0
 * @address 0x005562c0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Scenario list for the second and third picks (jump table 0x56c390). Step 0 rebuilds
 *              the grids for pick 0x308075 + 1 (a fresh entry re-seeds sprites 137-184; a return
 *              from a later screen restores the previous pick), skips unpickable rows and registers
 *              the draw callback 0x554870; 1 is the input step (CIRCLE on rows 8 / 9 abandons with
 *              flag873c); 2 animates the scroll; 3-5 fade out and store the pick in 0x308088 /
 *              0x30808a (slot 0x308075 - 1), then the difficulty dialog, the next pick or steps 10 /
 *              11 (fade and finish) when no character is set; 6 / 7 are the detail pages.
 * @windows_compatibility high
 * @author caprado
 */
void updateScenarioPickScreen(DemoMenuWork* work, CharSelectWork* cs) {
    uint8_t* sel = g_game.selectBlock;
    int32_t i;
    tickListScreen(cs);                                            // 0x5562e4
    if ((uint8_t)cs->step >= 0xc) {
        return;
    }
    switch (cs->step) {
        case 0:                                                       // 0x556354
            cs->flag873c = 0;
            buildCharacterGrid(cs);
            if (sel[6] != 0) {
                cs->itemCount = countUnlockedRows(cs);
                if (cs->itemCount != 0 && cs->word759c != 0) {
                    cs->word8b80 = cs->itemCount;
                    cs->itemCount = cs->itemCount + 1;
                } else {
                    cs->word8b80 = -1;
                }
                if (cs->word759c != 0) {                              // 0x5563c8
                    cs->itemCount = cs->itemCount + 1;
                }
            } else {
                cs->itemCount = 8;
                cs->word8b80 = -1;
            }
            cs->cancel = 0;                                           // 0x5563fc
            work->cursor = 0;
            work->subCursor = 0;
            if (cs->flag7a7c == 0 && cs->flag7a80 == 0) {             // 0x556408 fresh entry
                clearScenarioHighlights(cs);
                for (i = 9; i < 0x13; i++) {                          // 0x556438
                    copySelectSprite(&cs->sprite[128 + i], &s_selectScenarioDef[i], 0xffffffffu);
                    cs->sprite[128 + i].visible = 0;
                }
                for (i = 9; i < 0x39; i++) {                          // 0x556460
                    setupScenarioRowSprite(&cs->sprite[128 + i], i);
                }
                for (i = 0; i < 0x39; i++) {                          // 0x556484
                    setupScenarioRowSprite(&cs->sprite[128 + i], i);
                }
                cs->flag7a7c = 0;
                layoutScenarioList(work, cs);
                cs->flag7a80 = 0;
                layoutScenarioCursor(work, cs);
                cs->fadeTimer = 4;
                syncScreenChange();
                cs->frameCount = 0;
                prepareScenarioList(cs, sel[5] + 1);                  // 0x5564dc
            } else {                                                  // 0x5564f0 back from a later screen
                clearScenarioHighlights(cs);
                for (i = 137; i <= 184; i++) {                        // 0x556504
                    cs->sprite[i].visible = 1;
                }
                if (cs->flag7a7c != 0) {
                    cs->flag7a7c = 0;
                    sel[5] = 0;
                    if (sel[0x18] == 6) {
                        cs->flagAcf4 = 0;
                    }
                }
                if (cs->flag7a80 != 0) {                              // 0x556558
                    cs->flag7a80 = 0;
                    sel[5] = 1;
                    if (sel[0x19] == 6) {
                        cs->flagAcf4 = 0;
                    }
                }
                prepareScenarioList(cs, sel[5] + 1);                  // 0x5565a0
                if (SEL_I16(0x1c + sel[5] * 2) != 0) {                // 0x5565c4
                    if (SEL_I16(0x1c + sel[5] * 2) == 0x5b) {
                        cs->flagAcf4 = 0;
                    }
                    SEL_U16(0x1c + sel[5] * 2) = 0;
                }
                layoutScenarioList(work, cs);
                layoutScenarioCursor(work, cs);
                cs->fadeTimer = 4;
                cs->frameCount = 0;
            }
            cs->dir = 1;                                              // 0x55662c
            cs->step = (int8_t)(cs->step + 1);
            if (advanceScenarioRow(work, cs) != 0) {
                cs->step = (int8_t)(cs->step + 1);
            }
            setupSelectCursorSprite(cs, sel[5] + 1);                  // 0x556664
            removeFromPointerArray(demo_func_00557110);
            addToPointerArray(demo_func_00554870);
            return;
        case 1: {                                                     // 0x55668c
            int32_t row, next;
            if (cs->fadeTimer != 0) {
                cs->fadeTimer = cs->fadeTimer - 1;
                return;
            }
            cs->flagAcf8 = 0;
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0) {
                    cs->step = 6;
                    showScenarioDetail(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            row = work->cursor;                                       // 0x5566f0
            next = row;
            if (cs->any & 4) {
                next = row + 1;
                if (cs->itemCount - 1 < next) {
                    next = 0;
                }
                cs->dir = 0;
            } else if (cs->any & 8) {
                next = row - 1;
                if (next < 0) {
                    next = cs->itemCount - 1;
                }
                cs->dir = 1;
            }
            if (next != work->cursor) {                               // 0x556748
                clearScenarioHighlights(cs);
                playSoundEffect(12, 5);
                startScenarioListScroll(work, cs);
                cs->byte0b = 0;
                cs->timer = 8;
                cs->step = (int8_t)(cs->step + 1);
                cs->frameCount = 0;
                return;
            }
            if (sel[6] != 0) {                                        // 0x55678c
                int32_t limit, cols;
                if (cs->word8b80 != -1 && row == cs->word8b80) {
                    goto buttons_10;
                }
                limit = (cs->word8b80 == -1) ? 8 : cs->word8b80 + 1;  // 0x5567c0
                if (row >= limit) {
                    goto buttons_10;
                }
                if (row == cs->itemCount) {
                    goto buttons_10;
                }
                cols = cs->colCount[row & 0xff];
                if (cols == 1) {
                    goto buttons_10;
                }
                if (cs->any & 1) {
                    if (work->subCursor == 0) {
                        work->subCursor = (uint8_t)(cols - 1);
                    } else {
                        work->subCursor = (uint8_t)(work->subCursor - 1);
                    }
                    playSoundEffect(12, 2);
                }
                if (cs->any & 2) {
                    if (work->subCursor == cols - 1) {
                        work->subCursor = 0;
                    } else {
                        work->subCursor = (uint8_t)(work->subCursor + 1);
                    }
                    playSoundEffect(12, 2);
                }
            }
        buttons_10:                                                   // 0x556878
            if (cs->pressed & 0x10) {                                 // CROSS
                clearScenarioHighlights(cs);
                playSoundEffect(12, 1);
                cs->cancel = 1;
                cs->step = 4;
                cs->fadeTimer = 8;
                return;
            }
            if (cs->pressed & 0x20) {                                 // 0x5568b8 CIRCLE
                clearScenarioHighlights(cs);
                row = work->cursor;
                if (row == 9 || (row == 8 && cs->word8b80 == -1)) {   // 0x5568fc
                    playSoundEffect(12, 0x18);
                    cs->cancel = 1;
                    cs->step = 4;
                    cs->flag873c = 1;
                    cs->fadeTimer = 8;
                    return;
                }
                if (cs->word8b80 != -1 && row == cs->word8b80) {      // 0x556930
                    playSoundEffect(12, 7);
                    triggerFade(4);
                    cs->step = 5;
                    cs->fadeTimer = 1;
                    return;
                }
                playSoundEffect(12, row + 8);                         // 0x556970
                cs->step = 3;
                triggerFade(4);
                cs->fadeTimer = 1;
                return;
            }
            if (cs->step == 1) {                                      // 0x556994
                setupScenarioSprite(&cs->sprite[152], 0x18);
                setupScenarioSprite(&cs->sprite[153], 0x19);
                cs->sprite[152].visible = 1;
                cs->sprite[153].visible = 1;
                for (i = 0; i < 8; i++) {
                    setupScenarioSprite(&cs->sprite[128 + i], i);
                    cs->sprite[128 + i].visible = 1;
                }
            }
            return;
        }
        case 2: {                                                     // 0x556a08
            int32_t n = cs->itemCount;
            cs->timer = cs->timer - 1;
            if (cs->timer != 0) {
                animateScenarioListScroll(work, cs);
                return;
            }
            if (cs->dir == 0) {
                int32_t c = work->cursor - 1;
                if (c < 0) {
                    c = c + n;
                }
                work->cursor = (uint8_t)c;
                for (i = 0; i < n; i++) {
                    cs->slotOffset[i] = cs->slotOffset[i] + 1;
                    if (n - 1 < cs->slotOffset[i]) {
                        cs->slotOffset[i] = 0;
                    }
                }
            } else {
                int32_t c = work->cursor + 1;
                if (c >= n) {
                    c = 0;
                }
                work->cursor = (uint8_t)c;
                for (i = 0; i < n; i++) {
                    cs->slotOffset[i] = cs->slotOffset[i] - 1;
                    if (cs->slotOffset[i] < 0) {
                        cs->slotOffset[i] = cs->slotOffset[i] + n;
                    }
                }
            }
            if (advanceScenarioRow(work, cs) != 0) {                  // 0x556aec
                return;
            }
            cs->step = (int8_t)(cs->step - 1);
            return;
        }
        case 3:                                                       // 0x556b20
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer == 0) {
                if (cs->cancel == 1) {
                    triggerFade(7);
                    cs->fadeTimer = 0x14;
                    cs->step = (int8_t)(cs->step + 1);
                } else {
                    cs->fadeTimer = 1;
                    cs->step = 5;
                }
                return;
            }
            if (cs->cancel == 1) {
                return;
            }
            for (i = 0; i < 0x80; i++) {                              // 0x556b9c
                if (i >= 0x13 && i <= 0x17) {
                    cs->sprite[128 + i].visible = 1;
                } else {
                    cs->sprite[128 + i].visible = 0;
                }
            }
            return;
        case 4:                                                       // 0x556bf0
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel == 1) {
                cs->fadeTimer = 1;
            } else if (isDebugFeatureEnabled(0xe) != 0) {
                cs->fadeTimer = 1;
            } else {
                stopMovie();
                cs->fadeTimer = 0xa;
            }
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 5: {                                                     // 0x556c58
            int32_t slot, v;
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel == 1) {
                if (cs->flag873c == 1) {
                    gotoDifficultyDialog(cs);
                    return;
                }
                if (sel[5] == 0) {                                    // 0x556ca4
                    cs->flag7a78 = 1;
                    gotoScenarioList(cs);
                } else {
                    cs->flag7a7c = 1;
                    gotoScenarioPick(cs);
                }
                return;
            }
            if (cs->word8b80 != -1 && work->cursor == cs->word8b80) {   // 0x556ce4
                cs->word8b64 = sel[5] + 1;
                gotoScenarioSlots(cs);
                return;
            }
            sel[5] = (uint8_t)(sel[5] + 1);                           // 0x556d38
            slot = sel[5] - 1;
            sel[0x18 + slot] = work->cursor;                          // 0x308088 + slot
            v = cs->grid[work->cursor][work->subCursor];
            if (v < 0) {
                v = 0;
            }
            sel[0x1a + slot] = (uint8_t)v;                            // 0x30808a + slot
            if (sel[0x18 + slot] == 6) {
                cs->flagAcf4 = 1;
            }
            cs->pick[1 + slot] = work->cursor;                        // 0x8b6c + slot*4
            cs->pick2[1 + slot] = work->subCursor;                    // 0x8b78 + slot*4
            if (sel[5] != 2) {                                        // 0x556de0
                gotoScenarioPick(cs);
                return;
            }
            if (sel[6] == 0) {
                triggerFade(7);
                cs->fadeTimer = 0x14;
                cs->step = 0xa;
                return;
            }
            gotoDifficultyDialog(cs);
            return;
        }
        case 6: {                                                     // 0x556e3c detail page 1
            int32_t info = lookupCharacterInfo(cs->charId[cs->cursor]);
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0 && isSpecialCharacter(info) == 0) {
                    cs->step = 7;
                    cs->wordAce8 = 0;
                    hideScenarioMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                hideScenarioPanel(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->word8574 > 0) {
                    cs->word8574 = cs->word8574 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->word8574 + 0xc < cs->charMax[cs->charId[cs->cursor]]) {
                    cs->word8574 = cs->word8574 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        }
        case 7:                                                       // 0x556f88 detail page 2
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0) {
                    cs->step = 6;
                    showScenarioMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                hideScenarioPanel(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->wordAce8 > 0) {
                    cs->wordAce8 = cs->wordAce8 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->wordAce8 + 0xc < cs->listCount[cs->charId[cs->cursor]]) {
                    cs->wordAce8 = cs->wordAce8 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        case 0xa:                                                     // 0x5570a0
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            stopMovie();
            cs->fadeTimer = 5;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xb:                                                     // 0x5570d0
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            finishCharacterSelect(work);
            return;
        default:                                                      // steps 8 and 9 (0x5570e8)
            return;
    }
}

/* --- states 11-13: dialogs (0x5577a0 / 0x558430 / 0x558970) ---------------------------------- */

/* Steps 0-9 are identical in the three dialogs except for the item count, the draw callbacks and
 * the ADX fade on confirm; they are written out per function below to stay with the assembly. */

/**
 * @category game/ui
 * @status complete
 * @original func_005577a0
 * @address 0x005577a0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Difficulty dialog (jump table 0x56c3c0): 2-4 items (0x311d55 bits 2 and 3 unlock
 *              the third and fourth), cursor starting on item 1; steps 0-4 reveal the panel through
 *              stage[], 5 is the input step (UP / DOWN, CIRCLE confirm, CROSS cancel), 6-9 fold it
 *              back, 10 stores 0x308072 (one more for item 2 of 3 when 0x311d55 bit 3 is set) and
 *              continues with the 0x308090 / 0x308091 dialogs or fades out; 11 stops the movie, 12
 *              finishes the character select. Cancel returns to the pick screens.
 * @windows_compatibility high
 * @author caprado
 */
void updateDifficultyDialog(DemoMenuWork* work, CharSelectWork* cs) {
    uint8_t* sel = g_game.selectBlock;
    int32_t i;
    if ((uint8_t)cs->step >= 0xd) {
        return;
    }
    switch (cs->step) {
        case 0:                                                       // 0x5577e0
            cs->cancel = 0;
            work->dialogCursor = 1;
            work->dialogCount = 2;
            if (hasDifficultyFlag(2) != 0) {
                work->dialogCount = (uint8_t)(work->dialogCount + 1);
            }
            if (hasDifficultyFlag(3) != 0) {
                work->dialogCount = (uint8_t)(work->dialogCount + 1);
            }
            for (i = 0; i < 8; i++) {                                 // 0x557838
                cs->sprite[256 + i].visible = 1;
            }
            for (i = 0; i < 8; i++) {                                 // 0x557858
                cs->stage[i] = 0;
            }
            cs->word7a70 = 0;
            cs->stage[0] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            removeFromPointerArray(demo_func_00554870);
            addToPointerArray(demo_func_00557110);
            return;
        case 1:                                                       // 0x5578b0
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[3] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            cs->flagAcf8 = 0;
            return;
        case 2:                                                       // 0x5578ec
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[4] = 1;
            cs->stage[1] = 1;
            cs->stage[2] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            if (work->dialogCount < 3) {
                cs->step = 5;
            }
            return;
        case 3:                                                       // 0x55793c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[5] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            if (work->dialogCount < 4) {
                cs->step = 5;
            }
            return;
        case 4:                                                       // 0x557984
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[6] = 1;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 5:                                                       // 0x5579ac
            if ((cs->any & 1) && work->dialogCursor != 0) {
                work->dialogCursor = (uint8_t)(work->dialogCursor - 1);
                playSoundEffect(12, 2);
                return;
            }
            if (cs->any & 2) {                                        // 0x5579e4
                if (work->dialogCursor != work->dialogCount - 1) {
                    work->dialogCursor = (uint8_t)(work->dialogCursor + 1);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x20) {                                 // 0x557a18 CIRCLE
                playSoundEffect(12, 4);
                goto fold_11;
            }
            if (cs->pressed & 0x10) {                                 // 0x557ab4 CROSS
                playSoundEffect(12, 1);
                cs->cancel = 1;
                goto fold_11;
            }
            return;
        fold_11:                                                      // 0x557a30 / 0x557acc
            if (work->dialogCount == 3) {
                cs->stage[5] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = 7;
            } else if (work->dialogCount == 2) {
                cs->stage[4] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = 8;
            } else {
                cs->stage[6] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = (int8_t)(cs->step + 1);
            }
            return;
        case 6:                                                       // 0x557b4c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[5] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 7:                                                       // 0x557b7c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[4] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 8:                                                       // 0x557bac
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[3] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 9:                                                       // 0x557bdc
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[0] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xa:                                                     // 0x557c0c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel != 0) {
                if (sel[5] == 0) {                                    // 0x557c30
                    cs->flag7a78 = 1;
                    gotoScenarioList(cs);
                    return;
                }
                if (sel[5] == 2) {
                    cs->flag7a80 = 1;
                } else {
                    cs->flag7a7c = 1;
                }
                gotoScenarioPick(cs);
                return;
            }
            sel[2] = work->dialogCursor;                              // 0x308072
            if (work->dialogCursor == 2 && work->dialogCount == 3 &&
                (g_game.gameStateBuffer[0x311d55 - 0x311d30] & 8)) {  // 0x557c94
                sel[2] = (uint8_t)(sel[2] + 1);
            }
            if (cs->flagAcec == 0 && cs->flagAcf0 == 0) {             // 0x557cdc
                fadeAdxStreamVolume(0, 0, 0x1c);
                triggerFade(7);
                cs->fadeTimer = 0x14;
                cs->step = 0xb;
                return;
            }
            if (cs->flagAcec != 0) {
                gotoDialog90(cs);
            } else {
                gotoDialog91(cs);
            }
            return;
        case 0xb:                                                     // 0x557d50
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            removeFromPointerArray(demo_func_00557110);
            stopMovie();
            cs->fadeTimer = 5;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xc:                                                     // 0x557d8c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            finishCharacterSelect(work);
            return;
        default:
            return;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00558430
 * @address 0x00558430
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Two-item yes/no dialog (jump table 0x56c400, draw callback 0x557dc0): same reveal /
 *              fold steps as the difficulty dialog; step 10 returns to the difficulty dialog on
 *              cancel, else stores 0x308090 = cursor ^ 1 and continues with the 0x308091 dialog
 *              (0x311d53 bit 3) or fades out; 11 stops the movie, 12 finishes.
 * @windows_compatibility high
 * @author caprado
 */
void updateSelectDialog90(DemoMenuWork* work, CharSelectWork* cs) {
    int32_t i;
    if ((uint8_t)cs->step >= 0xd) {
        return;
    }
    switch (cs->step) {
        case 0:                                                       // 0x558470
            cs->cancel = 0;
            work->dialogCursor = 1;
            work->dialogCount = 2;
            for (i = 0; i < 8; i++) {
                cs->sprite[256 + i].visible = 1;
            }
            for (i = 0; i < 8; i++) {
                cs->stage[i] = 0;
            }
            cs->word7a70 = 0;
            cs->stage[0] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            removeFromPointerArray(demo_func_00557110);
            addToPointerArray(demo_func_00557dc0);
            return;
        case 1:                                                       // 0x558504
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[3] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 2:                                                       // 0x558534
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[4] = 1;
            cs->stage[1] = 1;
            cs->stage[2] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            if (work->dialogCount < 3) {
                cs->step = 5;
            }
            return;
        case 3:                                                       // 0x558584
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[5] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            if (work->dialogCount < 4) {
                cs->step = 5;
            }
            return;
        case 4:                                                       // 0x5585cc
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[6] = 1;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 5:                                                       // 0x5585f4
            if ((cs->any & 1) && work->dialogCursor != 0) {
                work->dialogCursor = (uint8_t)(work->dialogCursor - 1);
                playSoundEffect(12, 2);
                return;
            }
            if (cs->any & 2) {
                if (work->dialogCursor != work->dialogCount - 1) {
                    work->dialogCursor = (uint8_t)(work->dialogCursor + 1);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x20) {                                 // 0x558660
                playSoundEffect(12, 4);
                goto fold_12;
            }
            if (cs->pressed & 0x10) {                                 // 0x5586fc
                playSoundEffect(12, 1);
                cs->cancel = 1;
                goto fold_12;
            }
            return;
        fold_12:
            if (work->dialogCount == 3) {
                cs->stage[5] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = 7;
            } else if (work->dialogCount == 2) {
                cs->stage[4] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = 8;
            } else {
                cs->stage[6] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = (int8_t)(cs->step + 1);
            }
            return;
        case 6:                                                       // 0x558794
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[5] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 7:                                                       // 0x5587c4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[4] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 8:                                                       // 0x5587f4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[3] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 9:                                                       // 0x558824
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[0] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xa:                                                     // 0x558854
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel != 0) {
                gotoDifficultyDialog(cs);
                removeFromPointerArray(demo_func_00557dc0);
                addToPointerArray(demo_func_00557110);
                return;
            }
            g_game.selectBlock[0x20] = (uint8_t)(work->dialogCursor ^ 1);   // 0x308090
            if (cs->flagAcf0 == 0) {                                  // 0x5588b4
                fadeAdxStreamVolume(0, 0, 0x1c);
                triggerFade(7);
                cs->fadeTimer = 0x14;
                cs->step = 0xb;
                return;
            }
            gotoDialog91(cs);
            return;
        case 0xb:                                                     // 0x5588fc
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            removeFromPointerArray(demo_func_00557dc0);
            stopMovie();
            cs->fadeTimer = 5;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xc:                                                     // 0x558938
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            finishCharacterSelect(work);
            return;
        default:
            return;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00558970
 * @address 0x00558970
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Two-item yes/no dialog (jump table 0x56c440, draw callback 0x557dc0): as the
 *              0x308090 dialog, but CIRCLE also fades the ADX stream (0x1c frames); step 10 returns
 *              to the previous dialog on cancel (0x308090 dialog when 0x311d53 bit 0, else the
 *              difficulty dialog), else stores 0x308091 = cursor ^ 1 and fades out; 11 stops the
 *              movie, 12 finishes.
 * @windows_compatibility high
 * @author caprado
 */
void updateSelectDialog91(DemoMenuWork* work, CharSelectWork* cs) {
    int32_t i;
    if ((uint8_t)cs->step >= 0xd) {
        return;
    }
    switch (cs->step) {
        case 0:                                                       // 0x5589b0
            cs->cancel = 0;
            work->dialogCursor = 1;
            work->dialogCount = 2;
            for (i = 0; i < 8; i++) {
                cs->sprite[256 + i].visible = 1;
            }
            for (i = 0; i < 8; i++) {
                cs->stage[i] = 0;
            }
            cs->word7a70 = 0;
            cs->stage[0] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            removeFromPointerArray(demo_func_00557110);
            addToPointerArray(demo_func_00557dc0);
            return;
        case 1:                                                       // 0x558a44
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[3] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 2:                                                       // 0x558a74
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[4] = 1;
            cs->stage[1] = 1;
            cs->stage[2] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            if (work->dialogCount < 3) {
                cs->step = 5;
            }
            return;
        case 3:                                                       // 0x558ac4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[5] = 1;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            if (work->dialogCount < 4) {
                cs->step = 5;
            }
            return;
        case 4:                                                       // 0x558b0c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[6] = 1;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 5:                                                       // 0x558b34
            if ((cs->any & 1) && work->dialogCursor != 0) {
                work->dialogCursor = (uint8_t)(work->dialogCursor - 1);
                playSoundEffect(12, 2);
                return;
            }
            if (cs->any & 2) {
                if (work->dialogCursor != work->dialogCount - 1) {
                    work->dialogCursor = (uint8_t)(work->dialogCursor + 1);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x20) {                                 // 0x558ba0
                playSoundEffect(12, 4);
                fadeAdxStreamVolume(0, 0, 0x1c);                      // 0x558bc0
                goto fold_13;
            }
            if (cs->pressed & 0x10) {                                 // 0x558c4c
                playSoundEffect(12, 1);
                cs->cancel = 1;
                goto fold_13;
            }
            return;
        fold_13:
            if (work->dialogCount == 3) {
                cs->stage[5] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = 7;
            } else if (work->dialogCount == 2) {
                cs->stage[4] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = 8;
            } else {
                cs->stage[6] = 2;
                cs->stage[2] = 2;
                cs->stage[1] = 2;
                cs->fadeTimer = 3;
                cs->step = (int8_t)(cs->step + 1);
            }
            return;
        case 6:                                                       // 0x558ce4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[5] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 7:                                                       // 0x558d14
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[4] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 8:                                                       // 0x558d44
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[3] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 9:                                                       // 0x558d74
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            cs->stage[0] = 2;
            cs->fadeTimer = 3;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xa:                                                     // 0x558da4
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel != 0) {
                if (cs->flagAcec == 0) {
                    gotoDifficultyDialog(cs);
                    removeFromPointerArray(demo_func_00557dc0);
                    addToPointerArray(demo_func_00557110);
                } else {
                    gotoDialog90(cs);
                }
                return;
            }
            g_game.selectBlock[0x21] = (uint8_t)(work->dialogCursor ^ 1);   // 0x308091
            triggerFade(7);
            cs->fadeTimer = 0x14;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xb:                                                     // 0x558e40
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            removeFromPointerArray(demo_func_00557dc0);
            stopMovie();
            cs->fadeTimer = 5;
            cs->step = (int8_t)(cs->step + 1);
            return;
        case 0xc:                                                     // 0x558e7c
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            finishCharacterSelect(work);
            return;
        default:
            return;
    }
}

/* --- state 15: scenario slot list (0x559050) -------------------------------------------------- */

/**
 * @category game/ui
 * @status complete
 * @original func_00559050
 * @address 0x00559050
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Scenario slot list reached through the random row (jump table 0x56c480): 8 rows of
 *              grid2 entries. Step 0 lays the rows out and skips empty ones; 1 is the input step
 *              (TRIANGLE detail, LEFT / RIGHT row, UP / DOWN entry, CROSS cancel, CIRCLE pick); 2
 *              animates the scroll; 3 / 4 fade out and, on cancel, return to the pick screen of slot
 *              word8b64, else remove the picked entry from the grid, store it in the slot's
 *              0x308078 / 0x308087 bytes and 0x308080 / 0x30808a halfwords (table id + 1) and go
 *              to the next screen; 6 / 7 are the detail pages.
 * @windows_compatibility high
 * @author caprado
 */
void updateScenarioSlotScreen(DemoMenuWork* work, CharSelectWork* cs) {
    uint8_t* sel = g_game.selectBlock;
    int32_t i;
    tickListScreen(cs);                                            // 0x559070
    if ((uint8_t)cs->step >= 8) {
        return;
    }
    switch (cs->step) {
        case 0:                                                       // 0x5590e0
            cs->itemCount = 8;
            cs->word8b80 = -1;
            cs->cancel = 0;
            work->cursor = 0;
            clearScenarioHighlights(cs);
            work->subCursor = 0;
            for (i = 137; i <= 146; i++) {                            // 0x559114
                cs->sprite[i].visible = 0;
            }
            for (i = 147; i <= 184; i++) {                            // 0x559138
                cs->sprite[i].visible = 1;
            }
            layoutScenarioList(work, cs);
            cs->flag7a78 = 0;
            layoutScenarioCursor(work, cs);
            cs->fadeTimer = 8;
            cs->frameCount = 0;
            cs->dir = 1;
            cs->step = (int8_t)(cs->step + 1);
            if (advanceSlotRow(work, cs) != 0) {                      // 0x559194
                cs->step = (int8_t)(cs->step + 1);
            }
            return;
        case 1: {                                                     // 0x5591b4
            int32_t next, rows;
            if (cs->fadeTimer != 0) {
                cs->fadeTimer = cs->fadeTimer - 1;
                return;
            }
            if (cs->pressed & 0x200) {                                // TRIANGLE
                cs->step = 6;
                showScenarioDetail(cs);
                playSoundEffect(12, 2);
                return;
            }
            next = work->cursor;                                      // 0x559208
            if (cs->any & 4) {
                next = work->cursor + 1;
                if (next >= 8) {
                    next = 0;
                }
                cs->dir = 0;
            } else if (cs->any & 8) {
                next = work->cursor - 1;
                if (next < 0) {
                    next = 7;
                }
                cs->dir = 1;
            }
            if (next != work->cursor) {                               // 0x559250
                clearScenarioHighlights(cs);
                playSoundEffect(12, 5);
                startScenarioListScroll(work, cs);
                cs->byte0b = 0;
                cs->timer = 8;
                cs->step = (int8_t)(cs->step + 1);
                cs->frameCount = 0;
                return;
            }
            rows = cs->word8b60;                                      // 0x5592a8
            if (cs->any & 1) {                                        // UP
                int32_t old = work->subCursor;
                if (old == 0) {
                    work->subCursor = (uint8_t)(rows - 1);
                } else {
                    work->subCursor = (uint8_t)(old - 1);
                }
                if (old != work->subCursor) {
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->any & 2) {                                        // 0x5592e8 DOWN
                int32_t old = work->subCursor;
                if (old == rows - 1) {
                    work->subCursor = 0;
                } else {
                    work->subCursor = (uint8_t)(old + 1);
                }
                if (old != work->subCursor) {
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {                                 // 0x559338 CROSS
                clearScenarioHighlights(cs);
                playSoundEffect(12, 1);
                cs->cancel = 1;
                cs->step = 4;
                cs->fadeTimer = 1;
                return;
            }
            if (cs->pressed & 0x20) {                                 // 0x559370 CIRCLE
                clearScenarioHighlights(cs);
                playSoundEffect(12, 0x19);
                triggerFade(4);
                cs->step = 4;
                cs->fadeTimer = 1;
                return;
            }
            if (cs->step == 1) {                                      // 0x5593a4
                setupScenarioSprite(&cs->sprite[152], 0x18);
                setupScenarioSprite(&cs->sprite[153], 0x19);
                cs->sprite[152].visible = 1;
                cs->sprite[153].visible = 1;
                for (i = 0; i < 8; i++) {
                    setupScenarioSprite(&cs->sprite[128 + i], i);
                    cs->sprite[128 + i].visible = 1;
                }
            }
            return;
        }
        case 2: {                                                     // 0x559414
            int32_t n = cs->itemCount;
            cs->timer = cs->timer - 1;
            if (cs->timer != 0) {
                animateScenarioListScroll(work, cs);
                return;
            }
            if (cs->dir == 0) {
                int32_t c = work->cursor - 1;
                if (c < 0) {
                    c = c + n;
                }
                work->cursor = (uint8_t)c;
                for (i = 0; i < n; i++) {
                    cs->slotOffset[i] = cs->slotOffset[i] + 1;
                    if (n - 1 < cs->slotOffset[i]) {
                        cs->slotOffset[i] = 0;
                    }
                }
            } else {
                int32_t c = work->cursor + 1;
                if (c >= n) {
                    c = 0;
                }
                work->cursor = (uint8_t)c;
                for (i = 0; i < n; i++) {
                    cs->slotOffset[i] = cs->slotOffset[i] - 1;
                    if (cs->slotOffset[i] < 0) {
                        cs->slotOffset[i] = cs->slotOffset[i] + n;
                    }
                }
            }
            if (advanceSlotRow(work, cs) != 0) {                      // 0x5594f8
                return;
            }
            cs->step = (int8_t)(cs->step - 1);
            return;
        }
        case 3:
        case 4: {                                                     // 0x55952c
            int32_t slot, v, row;
            cs->flagAcf8 = 1;
            cs->fadeTimer = cs->fadeTimer - 1;
            if (cs->fadeTimer != 0) {
                return;
            }
            if (cs->cancel == 1) {                                    // 0x559550
                slot = cs->word8b64;
                if (slot == 2) {
                    gotoScenarioPick(cs);
                    cs->flag7a80 = 1;
                } else if (slot == 1) {
                    gotoScenarioPick(cs);
                    cs->flag7a7c = 1;
                } else if (slot == 0) {
                    gotoScenarioList(cs);
                    cs->flag7a78 = 1;
                }
                return;
            }
            slot = cs->word8b64;                                      // 0x5595d4
            v = gridEntry(cs, work->cursor, work->subCursor);
            removeGridEntry(cs, work->cursor, v);
            row = v;
            if (slot == 0) {                                          // 0x5595f0
                sel[8 + slot] = s_scenarioTable[row].kind;            // 0x308078
                sel[0xc + slot] = 0;                                  // 0x30807c
                SEL_U16(0x10 + slot * 2) = (uint16_t)(s_scenarioTable[row].id + 1);   // 0x308080
                sel[5] = 0;
                if (SEL_I16(0x10 + slot * 2) == 0x5b) {
                    cs->flagAcf4 = 1;
                }
                for (i = 0; i < 4; i++) {                             // 0x559694
                    sel[0x18 + i] = 0;
                    sel[0x1a + i] = 0;
                    SEL_U16(0x1c + i * 2) = 0;
                }
            } else {                                                  // 0x5596c4
                int32_t n = sel[5];
                sel[0x17 + slot] = s_scenarioTable[row].kind;         // 0x308087
                sel[0x19 + slot] = 0;                                 // 0x308089
                SEL_U16(0x1a + slot * 2) = (uint16_t)(s_scenarioTable[row].id + 1);   // 0x30808a
                sel[5] = (uint8_t)(n + 1);
                if (SEL_I16(0x1a + slot * 2) == 0x5b) {
                    cs->flagAcf4 = 1;
                }
            }
            cs->pick[slot] = work->cursor;                            // 0x55975c
            cs->pick2[slot] = work->subCursor;
            if (slot == 2) {
                gotoDifficultyDialog(cs);
            } else if (slot == 1) {
                gotoScenarioPick(cs);
            } else if (slot == 0) {
                if (isSpecialCharacter(sel[3]) == 1) {                // 0x5597a8
                    gotoDifficultyDialog(cs);
                } else {
                    gotoScenarioPick(cs);
                }
            }
            return;
        }
        case 6: {                                                     // 0x55980c detail page 1
            int32_t info = lookupCharacterInfo(cs->charId[cs->cursor]);
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0 && isSpecialCharacter(info) == 0) {
                    cs->step = 7;
                    cs->wordAce8 = 0;
                    hideScenarioMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                hideScenarioPanel(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->word8574 > 0) {
                    cs->word8574 = cs->word8574 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->word8574 + 0xc < cs->charMax[cs->charId[cs->cursor]]) {
                    cs->word8574 = cs->word8574 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        }
        case 7:                                                       // 0x559958 detail page 2
            if (cs->pressed & 0x200) {
                if (cs->cursor != 0) {
                    cs->step = 6;
                    showScenarioMarker(cs);
                    playSoundEffect(12, 2);
                    return;
                }
            }
            if (cs->pressed & 0x10) {
                cs->step = 1;
                hideScenarioPanel(cs);
                playSoundEffect(12, 1);
                return;
            }
            if (cs->any & 1) {
                if (cs->wordAce8 > 0) {
                    cs->wordAce8 = cs->wordAce8 - 1;
                    playSoundEffect(12, 2);
                }
                return;
            }
            if (cs->any & 2) {
                if (cs->wordAce8 + 0xc < cs->listCount[cs->charId[cs->cursor]]) {
                    cs->wordAce8 = cs->wordAce8 + 1;
                    playSoundEffect(12, 2);
                }
            }
            return;
        default:                                                      // step 5 (0x559a68)
            return;
    }
}
