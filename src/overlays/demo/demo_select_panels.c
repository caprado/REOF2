#include "demo_select_layout.h"
#include "demo_select_tables.h"
#include "../../utility/float_trig.h"
#include "../../game/game_data.h"                // g_game.selectBlock (0x308070)

/* ELF function not ported yet: float trig helper 0x191f40 (tail-calls 0x18f190). Takes the angle in
 * radians in $f12 and returns the sine in $f0; animateScenarioListScroll and setupScenarioSprite feed
 * it 2*pi*phase/32768 with phase in 0..0x7fff / 0..0xffff. To be wired to src/utility/float_trig.h. */

#define TWO_PI_F  6.2831854820251465f           // gp-0x7f3c

/* 0x569f70: scenario list column positions {x, y} per list column (10 entries). Used by
 * setupScenarioRowSprite, startScenarioListScroll and layoutScenarioCursor. */
static const int16_t s_scenarioColumnPos[10][2] = {
    {  75, 106 }, { 147, 106 }, { 219, 106 }, { 291, 106 }, { 363, 106 },
    { 435, 106 }, { 507, 106 }, { 579, 106 }, { 675, 106 }, { 675, 106 },
};

/* 0x569e00: sprite definition of the random-scenario row (texture 22), used instead of the table row
 * for the last list row when 0x308076 is set (layoutScenarioList). */
static const SelectSpriteDef s_scenarioRandomRowDef = { 22, 0, 0, 0, 0, 0, 70, 128, 64, 0, 64, 128 };

/**
 * @category game/ui
 * @status complete
 * @original func_0055adc0
 * @address 0x0055adc0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Hides the scenario detail panel: clears the visible flag of sprites 185-221
 *              (128 + 0x39 .. 128 + 0x5d) and of sprite 234.
 * @windows_compatibility high
 * @author caprado
 */
void hideScenarioPanel(CharSelectWork* cs) {
    int32_t k;
    for (k = 0x39; k < 0x5e; k++) {                                   // 0x55adc8
        cs->sprite[128 + k].visible = 0;
    }
    cs->sprite[234].visible = 0;                                      // 0x55ade8
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055adf0
 * @address 0x0055adf0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Shows the scenario detail panel for the character under the cursor. Sprites 185-221
 *              are made visible (sprite 186 is first filled from table entry 58, white); when the
 *              character id is 6 or more sprite 185 stays hidden and sprite 186 shifts 80 pixels left.
 *              Sprite 234 is filled from 0x569a98 (white), enabled and shown, shifted 80 pixels left
 *              for ids 6 and up; sprites 206-209 are hidden, sprite 190 takes charHalf1[id] as its
 *              draw height and the detail page (+0x8574) is reset.
 * @windows_compatibility high
 * @author caprado
 */
void showScenarioDetail(CharSelectWork* cs) {
    int32_t k;
    SelectSprite* sprite;

    for (k = 0x39; k < 0x5e; k++) {                                   // 0x55ae0c
        sprite = &cs->sprite[128 + k];
        if (k == 0x3a) {
            copySelectSprite(sprite, &s_selectScenarioDef[58], 0xffffffff);   // 0x55ae18 (0x569728)
            sprite->enabled = 1;
        }
        if (cs->charId[cs->cursor] < 6) {                             // 0x55ae38
            sprite->visible = 1;
        } else if (k == 0x39) {
            sprite->visible = 0;                                      // 0x55ae54
        } else if (k == 0x3a) {
            sprite->visible = 1;                                      // 0x55ae64
            sprite->drawX = (int16_t)(sprite->drawX - 0x50);
        } else {
            sprite->visible = 1;                                      // 0x55ae80
        }
    }
    sprite = &cs->sprite[234];
    copySelectSprite(sprite, &s_selectExtraDef[0], 0xffffffff);       // 0x55aea0 (0x569a98)
    sprite->enabled = 1;
    sprite->visible = 1;
    if (cs->charId[cs->cursor] >= 6) {                                // 0x55aec4
        sprite->drawX = (int16_t)(sprite->drawX - 0x50);
    }
    for (k = 206; k < 210; k++) {                                     // 0x55aee0
        cs->sprite[k].visible = 0;
    }
    cs->sprite[190].drawH = cs->charHalf1[cs->charId[cs->cursor]];    // 0x55af1c
    cs->word8574 = 0;                                                 // 0x55af2c
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055af40
 * @address 0x0055af40
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Hides the scenario marker sprite 212.
 * @windows_compatibility high
 * @author caprado
 */
void hideScenarioMarker(CharSelectWork* cs) {
    cs->sprite[212].visible = 0;                                      // 0x55af44
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055af50
 * @address 0x0055af50
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Shows the scenario marker sprite 212.
 * @windows_compatibility high
 * @author caprado
 */
void showScenarioMarker(CharSelectWork* cs) {
    cs->sprite[212].visible = 1;                                      // 0x55af58
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055af60
 * @address 0x0055af60
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Initial placement of scenario list sprite 128 + index. Indices 0-8 (list rows) are
 *              hidden at column 2 minus 35 pixels; 9-18 (column markers) are hidden at their column
 *              position from 0x569f70; 24 and 25 (highlight frames) get a 30x30 draw size; 19-23,
 *              26-56 and 94-97 are shown; everything else is hidden.
 * @windows_compatibility high
 * @author caprado
 */
void setupScenarioRowSprite(SelectSprite* sprite, int32_t index) {
    if (index >= 0 && index <= 8) {                                   // 0x55b1d0
        sprite->visible = 0;
        sprite->drawX = (int16_t)(s_scenarioColumnPos[2][0] - 0x23);  // 0x569f78
        sprite->drawY = s_scenarioColumnPos[2][1];                    // 0x569f7a
    } else if (index >= 9 && index <= 0x12) {                         // 0x55b1f4
        sprite->visible = 0;
        sprite->drawX = s_scenarioColumnPos[index - 9][0];
        sprite->drawY = s_scenarioColumnPos[index - 9][1];
    } else if (index == 0x18 || index == 0x19) {                      // 0x55b238
        sprite->drawW = 0x1e;
        sprite->drawH = 0x1e;
    } else if ((index >= 0x13 && index <= 0x17) || (index >= 0x1a && index <= 0x38) ||
               (index >= 0x5e && index <= 0x61)) {                    // 0x55b248
        sprite->visible = 1;
    } else {                                                          // 0x55b1c8
        sprite->visible = 0;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055b260
 * @address 0x0055b260
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Fills the scenario list row sprites 137.. from the table 0x5692a0 starting at table
 *              row cursor - 2 (wrapping over itemCount): texture, size and UVs are copied per row and
 *              slotOffset[row] = row. When word759c is set, state is 10 and 0x308076 is set, the last
 *              row uses the random-entry definition 0x569e00. Stops at the 0xff terminator. Sprite
 *              147 takes the texture of table entry 19 and sprites 128-136 are reset.
 * @windows_compatibility high
 * @author caprado
 */
void layoutScenarioList(DemoMenuWork* work, CharSelectWork* cs) {
    int32_t itemCount = cs->itemCount;
    int32_t col = (int32_t)work->cursor - 2;
    int32_t k;
    const SelectSpriteDef* def;
    SelectSprite* sprite;

    if (col < 0) {                                                    // 0x55b26c
        col += itemCount;
    }
    sprite = &cs->sprite[137];
    sprite->visible = 0;                                              // 0x55b39c
    for (k = 9; k < itemCount + 9; k++) {                             // 0x55b298
        def = &s_selectScenarioDef[col + 9];
        if (cs->word759c != 0 && col == itemCount - 1 && cs->state == 10 &&
            g_game.selectBlock[6] != 0) {                             // 0x55b2a4 (0x308076)
            def = &s_scenarioRandomRowDef;                            // 0x569e00
        }
        if (def->texture == 0xff) {                                   // 0x55b2ec
            break;
        }
        sprite->texture = def->texture;
        sprite->w  = def->w;
        sprite->h  = def->h;
        sprite->u0 = def->u0;
        sprite->v0 = def->v0;
        sprite->u1 = def->u1;
        sprite->v1 = def->v1;
        col++;
        if (col >= itemCount) {                                       // 0x55b330
            col = 0;
        }
        sprite++;
        cs->slotOffset[k - 9] = k - 9;                                // 0x55b34c
    }
    cs->sprite[147].texture = s_selectScenarioDef[19].texture;        // 0x55b364 (0x56941c)
    for (k = 0; k < 9; k++) {                                         // 0x55b36c
        cs->sprite[128 + k].byte04 = 0;
        cs->sprite[128 + k].visible = 0;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055b3b0
 * @address 0x0055b3b0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Starts a scenario list scroll of one column in the direction cs->dir. Per row the
 *              start x is the column of slotOffset[row] and the end x the next (dir 0) or previous
 *              (dir 1) column, wrapping over itemCount; the row that wraps travels off screen through
 *              680 / -40 and sets byte0b. Amplitude = 2 * (distance / 8), negated for dir 1; flag
 *              +0x78e4 marks moves shorter than 100 pixels; phase 0, step 0x1000. Hides sprites
 *              152 and 153. The first parameter is not used by the original.
 * @windows_compatibility high
 * @author caprado
 */
void startScenarioListScroll(DemoMenuWork* work, CharSelectWork* cs) {
    float*   scrollX     = cs->scrollX;
    float*   scrollEndX  = cs->scrollEndX;
    int32_t* scrollPhase = cs->scrollPhase;
    int32_t* scrollStep  = cs->scrollStep;
    float*   scrollAmp   = cs->scrollAmp;
    int32_t* scrollShort = cs->scrollShort;
    int32_t itemCount = cs->itemCount;
    int32_t last = itemCount - 1;
    int32_t i, from, to;
    float delta;

    (void)work;
    for (i = 0; i < itemCount; i++) {                                 // 0x55b400
        from = cs->slotOffset[i];
        if (cs->dir == 0) {
            to = from + 1;
            if (last < to) {                                          // 0x55b420
                to = 0;
            }
        } else {
            to = from - 1;
            if (to < 0) {                                             // 0x55b43c
                to = last;
            }
        }
        scrollX[i]     = (float)s_scenarioColumnPos[from][0];        // 0x55b46c
        scrollEndX[i]  = (float)s_scenarioColumnPos[to][0];          // 0x55b480
        scrollPhase[i] = 0;
        if (cs->dir == 0) {                                           // 0x55b48c
            if (from == last) {
                cs->byte0b = 1;                                       // 0x55b4ac
                delta = (680.0f - scrollX[i]) + (40.0f + scrollEndX[i]);
            } else {
                delta = scrollEndX[i] - scrollX[i];                   // 0x55b4c4
            }
            scrollAmp[i] = 2.0f * (delta / 8.0f);                     // 0x55b4d8
        } else {
            if (from == 0) {
                cs->byte0b = 1;                                       // 0x55b4fc
                delta = scrollX[i] + (40.0f + (680.0f - scrollEndX[i]));
            } else {
                delta = scrollX[i] - scrollEndX[i];                   // 0x55b514
            }
            scrollAmp[i] = -1.0f * (2.0f * (delta / 8.0f));           // 0x55b528
        }
        scrollShort[i] = (delta < 100.0f) ? 1 : 0;                   // 0x55b530
        scrollStep[i]  = 0x1000;                                      // 0x55b548
    }
    cs->sprite[152].visible = 0;                                      // 0x55b55c
    cs->sprite[153].visible = 0;                                      // 0x55b564
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055b570
 * @address 0x0055b570
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Advances the scenario list scroll one frame. Per row the phase advances by its step
 *              (mod 0x8000) and x += amplitude * sin(2 pi phase / 32768). The wrapping row (dir 0:
 *              slotOffset == itemCount - 1, dir 1: slotOffset == 0) jumps from 680 to -40 (or -40 to
 *              680) and clears byte0b; once past its end x, or for short moves, a row snaps to the end
 *              x with amplitude and step 0. The truncated x is stored as the draw x (+0x786c). The
 *              first parameter is not used by the original.
 * @windows_compatibility high
 * @author caprado
 */
void animateScenarioListScroll(DemoMenuWork* work, CharSelectWork* cs) {
    float*   scrollX     = cs->scrollX;
    float*   scrollEndX  = cs->scrollEndX;
    int32_t* scrollPhase = cs->scrollPhase;
    float*   scrollDrawX = cs->scrollDrawX;
    int32_t* scrollStep  = cs->scrollStep;
    float*   scrollAmp   = cs->scrollAmp;
    int32_t* scrollShort = cs->scrollShort;
    int32_t itemCount = cs->itemCount;
    int32_t last = itemCount - 1;
    int32_t i;
    float s;

    (void)work;
    for (i = 0; i < itemCount; i++) {                                 // 0x55b5ac
        scrollPhase[i] = (scrollPhase[i] + scrollStep[i]) & 0x7fff;
        s = computeSine(TWO_PI_F * (float)(uint16_t)scrollPhase[i] / 32768.0f);   // 0x55b624
        scrollX[i] = scrollX[i] + scrollAmp[i] * s;                   // 0x55b63c
        if (cs->dir == 0) {
            if (cs->slotOffset[i] == last) {                          // 0x55b650
                if (680.0f <= scrollX[i]) {                           // 0x55b668
                    scrollX[i] = -40.0f;
                    cs->byte0b = 0;
                }
                if (cs->byte0b == 0 && !(scrollX[i] < scrollEndX[i])) {   // 0x55b690
                    scrollX[i]    = scrollEndX[i];
                    scrollAmp[i]  = 0.0f;
                    scrollStep[i] = 0;
                }
            } else if (!(scrollX[i] < scrollEndX[i]) && scrollShort[i] != 0) {   // 0x55b6b4
                scrollX[i]    = scrollEndX[i];
                scrollAmp[i]  = 0.0f;
                scrollStep[i] = 0;
            }
        } else {
            if (cs->slotOffset[i] == 0) {                             // 0x55b6e0
                if (!(-40.0f < scrollX[i])) {                         // 0x55b6f8
                    scrollX[i] = 680.0f;
                    cs->byte0b = 0;
                }
                if (cs->byte0b == 0 && scrollX[i] <= scrollEndX[i]) { // 0x55b720
                    scrollX[i]    = scrollEndX[i];
                    scrollAmp[i]  = 0.0f;
                    scrollStep[i] = 0;
                }
            } else if (scrollX[i] <= scrollEndX[i] && scrollShort[i] != 0) {   // 0x55b744
                scrollX[i]    = scrollEndX[i];
                scrollAmp[i]  = 0.0f;
                scrollStep[i] = 0;
            }
        }
        scrollDrawX[i] = (float)(int32_t)scrollX[i];                  // 0x55b770
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055b7c0
 * @address 0x0055b7c0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Resets the scenario list cursor: work->cursor and work->subCursor are cleared,
 *              slotOffset[row] = row - cursor (wrapped by itemCount) and the draw x of every row
 *              (+0x786c) is the column x from 0x569f70.
 * @windows_compatibility high
 * @author caprado
 */
void layoutScenarioCursor(DemoMenuWork* work, CharSelectWork* cs) {
    float*  scrollDrawX = cs->scrollDrawX;
    int32_t itemCount = cs->itemCount;
    int32_t i, col;

    work->cursor = 0;                                                 // 0x55b7c8
    work->subCursor = 0;
    col = work->cursor;
    for (i = 0; i < itemCount; i++) {                                 // 0x55b7dc
        cs->slotOffset[i] = i - col;
        if (cs->slotOffset[i] < 0) {
            cs->slotOffset[i] += itemCount;                           // 0x55b7f8
        }
    }
    col = work->cursor;                                               // 0x55b80c
    for (i = 0; i < itemCount; i++) {                                 // 0x55b820
        col++;
        scrollDrawX[i] = (float)s_scenarioColumnPos[i][0];            // 0x55b844
        if (itemCount - 1 < col) {
            col = 0;
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055b870
 * @address 0x0055b870
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Pulses the alpha of the highlight frame sprites (index 24 / 25, sprites 152 / 153);
 *              other indices return at once. byte04 sequences: 0 show, reset alpha and phase; 1 fade
 *              in with alpha = 255 * sin(2 pi phase / 32768), phase += 0x400, until alpha reaches 255
 *              (then hold = 16, phase = 0x4000); 2 count the hold down; 3 fade out until alpha drops
 *              to 0, then back to 1. The colour is alpha << 24 | 0x00ffffff.
 * @windows_compatibility high
 * @author caprado
 */
void setupScenarioSprite(SelectSprite* sprite, int32_t index) {
    int16_t* hold  = &sprite->hold08;
    int32_t* alpha = &sprite->alpha10;
    int32_t* phase = &sprite->fadePhase14;
    float s;

    if (index != 0x18 && index != 0x19) {                             // 0x55b88c
        return;
    }
    switch (sprite->byte04) {
        case 0:                                                       // 0x55b8c8
            sprite->visible = 1;
            *alpha = 0;
            *phase = 0;
            sprite->byte04++;
            break;
        case 1:                                                       // 0x55b8e4
            s = computeSine(TWO_PI_F * (float)(uint16_t)*phase / 32768.0f);   // 0x55b934
            *alpha = (int32_t)(255.0f * s);                           // 0x55b94c
            if (*alpha < 0xff) {
                *phase = (*phase + 0x400) & 0xffff;                   // 0x55b990
            } else {
                *alpha = 0xff;                                        // 0x55b970
                *hold = 0x10;
                *phase = 0x4000;
                sprite->byte04++;
            }
            break;
        case 2:                                                       // 0x55b9a4
            *hold = (int16_t)(*hold - 1);
            if (*hold == 0) {
                sprite->byte04++;
            }
            break;
        case 3:                                                       // 0x55b9d0
            s = computeSine(TWO_PI_F * (float)(uint16_t)*phase / 32768.0f);   // 0x55ba20
            *alpha = (int32_t)(255.0f * s);                           // 0x55ba38
            if (*alpha > 0) {
                *phase = (*phase + 0x400) & 0xffff;                   // 0x55ba68
            } else {
                *alpha = 0;                                           // 0x55ba54
                *phase = 0;
                sprite->byte04 = 1;
            }
            break;
        default:                                                      // 0x55b8c0
            break;
    }
    sprite->color = ((uint32_t)*alpha << 24) | 0x00ffffff;            // 0x55ba7c
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055baa0
 * @address 0x0055baa0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Clears the scenario highlight state: sprites 152 and 153 lose their byte04 sequence
 *              step and visibility, and sprites 128-135 are reset the same way.
 * @windows_compatibility high
 * @author caprado
 */
void clearScenarioHighlights(CharSelectWork* cs) {
    int32_t i;
    cs->sprite[152].byte04 = 0;                                       // 0x55baa0
    cs->sprite[153].byte04 = 0;
    cs->sprite[152].visible = 0;
    cs->sprite[153].visible = 0;
    for (i = 0; i < 8; i++) {                                         // 0x55bab4
        cs->sprite[128 + i].byte04 = 0;
        cs->sprite[128 + i].visible = 0;
    }
}
