#include "demo_select_layout.h"
#include "demo_select_tables.h"
#include "../../utility/float_trig.h"            // computeSine (func_00191f40)

/*
 * Character list scroll state lives in CharSelectWork +0x268 .. +0x6c8 as eight arrays of 35
 * (one per list slot), not yet named in demo_state.h: curX +0x268 (float), dstX +0x2f4 (float),
 * phase +0x380 (int32), phaseStep +0x40c (int32), stepX +0x498, stepH +0x524, stepW +0x5b0,
 * stepY +0x63c (float). The arrow sprites also keep three fields inside SelectSprite.pad05:
 * hold +0x08 (int16), alpha +0x10 (int32), phase +0x14 (int32).
 */

/**
 * @category game/ui
 * @status complete
 * @original func_005518f0
 * @address 0x005518f0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Fills a select sprite from a 20-byte table entry: texture / b1 / b2 / b3, the x y w h
 *              rectangle and the u0 v0 u1 v1 texture rectangle, copies the rectangle into the draw
 *              rectangle and stores the colour.
 * @windows_compatibility high
 * @author caprado
 */
void copySelectSprite(SelectSprite* dst, const SelectSpriteDef* src, uint32_t color) {
    dst->texture = src->texture;                                  // 0x5518f0
    dst->word34 = src->b1;
    dst->half38 = src->b2;
    dst->half3a = src->b3;
    dst->x = src->x;                                              // 0x551910
    dst->y = src->y;
    dst->w = src->w;
    dst->h = src->h;
    dst->u0 = src->u0;                                            // 0x551930
    dst->v0 = src->v0;
    dst->u1 = src->u1;
    dst->v1 = src->v1;
    dst->drawX = dst->x;                                          // 0x551950
    dst->drawY = dst->y;
    dst->drawW = dst->w;
    dst->drawH = dst->h;
    dst->color = color;                                           // 0x551974
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551fc0
 * @address 0x00551fc0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Loads the cursor sprite (sprite 223) from one of three table entries: which 0 ->
 *              0x569ad4, 1 -> 0x569b30, 2 -> 0x569b44 (anything else does nothing). The copy is
 *              skipped when the entry has texture 0xff or when sprite 223 is not enabled.
 * @windows_compatibility high
 * @author caprado
 */
void setupSelectCursorSprite(CharSelectWork* cs, int32_t which) {
    const SelectSpriteDef* def;
    switch (which) {
        case 0:  def = &s_selectCursorDef[1];  break;             // 0x551fec (0x569ad4)
        case 1:  def = &s_selectCursorDef2[0]; break;             // 0x551ffc (0x569b30)
        case 2:  def = &s_selectCursorDef2[1]; break;             // 0x552008 (0x569b44)
        default: return;                                          // 0x552018
    }
    if (def->texture == 0xff) return;                             // 0x552028
    if (cs->sprite[223].enabled != 1) return;                     // 0x552040
    copySelectSprite(&cs->sprite[223], def, 0xffffffff);          // 0x552048
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055a1b0
 * @address 0x0055a1b0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Places the 35 character list sprites starting at the cursor slot: each enabled sprite
 *              takes the next x / y / w / h from the list layout tables, is hidden when it lies
 *              completely left of the screen or at x >= 640, and is white for the cursor slot and grey
 *              (0xff808080) otherwise. Disabled slots do not advance the slot or the table index. The
 *              slot before the cursor is then made visible and grey again if it still overlaps the
 *              screen and is enabled.
 * @windows_compatibility high
 * @author caprado
 */
void layoutCharacterList(CharSelectWork* cs) {
    int32_t slot = cs->cursor;                                    // 0x55a1b0
    int32_t k = 0;
    int32_t i;
    SelectSprite* sp;

    for (i = 0; i < 35; i++) {                                    // 0x55a1f0
        sp = &cs->sprite[slot];
        if (sp->enabled == 0) continue;                           // 0x55a204
        sp->visible = 1;
        sp->drawX = s_selectListX[k];                             // 0x55a210
        sp->drawY = s_selectListY[k];
        sp->drawW = s_selectListW[k];
        sp->drawH = s_selectListH[k];
        k++;
        if (sp->drawX < 0) {                                      // 0x55a240
            if (sp->drawX + sp->drawW <= 0) sp->visible = 0;      // 0x55a25c
        } else if (sp->drawX >= 0x280) {                          // 0x55a260
            sp->visible = 0;
        }
        sp->color = (slot == cs->cursor) ? 0xffffffff : 0xff808080;   // 0x55a274
        slot++;                                                   // 0x55a288
        if (slot == 35) slot = 0;
    }
    slot = cs->cursor - 1;                                        // 0x55a2ac
    if (slot < 0) return;
    sp = &cs->sprite[slot];
    if (sp->drawX + sp->drawW <= 0) return;                       // 0x55a2d4
    if (sp->enabled != 1) return;                                 // 0x55a2e4
    sp->visible = 1;                                              // 0x55a2ec
    sp->color = 0xff808080;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055a310
 * @address 0x0055a310
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Starts a list scroll: slotB becomes slotA rotated by one (dir 1 forward, else
 *              backward, wrapping at 35), then for every slot the current and target x are taken from
 *              the x table, the phase is cleared, the x step is (target - current) / 8 (negated form
 *              of the same value when dir != 1), the phase step is 0x1000, the y step is the y table
 *              difference / 8, the h and w steps are the table differences / 4, and the sprite colour
 *              keeps its alpha with 0x808080 grey.
 * @windows_compatibility high
 * @author caprado
 */
void startCharacterListScroll(CharSelectWork* cs, int32_t dir) {
    float*   curX      = cs->listCurX;
    float*   dstX      = cs->listDstX;
    int32_t* phase     = cs->listPhase;
    int32_t* phaseStep = cs->listPhaseStep;
    float*   stepX     = cs->listStepX;
    float*   stepH     = cs->listStepH;
    float*   stepW     = cs->listStepW;
    float*   stepY     = cs->listStepY;
    int32_t i, v;

    if (dir == 1) {                                               // 0x55a31c
        for (i = 0; i < 35; i++) {                                // 0x55a32c
            v = cs->slotA[i] + 1;
            if (v == 35) v = 0;
            cs->slotB[i] = v;
        }
    } else {
        for (i = 0; i < 35; i++) {                                // 0x55a368
            v = cs->slotA[i] - 1;
            if (v < 0) v += 35;
            cs->slotB[i] = v;
        }
    }
    for (i = 0; i < 35; i++) {                                    // 0x55a3e4
        curX[i] = (float)s_selectListX[cs->slotA[i]];
        dstX[i] = (float)s_selectListX[cs->slotB[i]];
        phase[i] = 0;                                             // 0x55a438 (delay slot, both directions)
        if (dir == 1) {
            stepX[i] = (dstX[i] - curX[i]) / 8.0f;                // 0x55a448
        } else {
            stepX[i] = -1.0f * ((curX[i] - dstX[i]) / 8.0f);      // 0x55a46c
        }
        phaseStep[i] = 0x1000;                                    // 0x55a47c
        stepY[i] = (float)(s_selectListY[cs->slotB[i]] - s_selectListY[cs->slotA[i]]) / 8.0f;   // 0x55a4c8
        stepH[i] = (float)(s_selectListH[cs->slotB[i]] - s_selectListH[cs->slotA[i]]) / 4.0f;   // 0x55a500
        stepW[i] = (float)(s_selectListW[cs->slotB[i]] - s_selectListW[cs->slotA[i]]) / 4.0f;   // 0x55a538
        cs->sprite[i].color = (cs->sprite[i].color & 0xff000000) | 0x00808080;              // 0x55a550
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055a570
 * @address 0x0055a570
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description One frame of the list scroll. For each enabled sprite (the sprite pointer only
 *              advances past enabled sprites) with current x in (-300, 800): hides it when the target
 *              x is not below 800, advances the phase, adds the x step and clamps at the target
 *              (zeroing the x and phase steps, and painting sprite i white when the target is the
 *              first x table entry), then truncates x into drawX, adds the w and h steps clamped at
 *              the target slot's table width / height, and sets drawY = 272 - drawH. Finally every
 *              processed sprite is hidden when it is fully left of the screen or at x >= 640. The a1
 *              argument is overwritten before use.
 * @windows_compatibility high
 * @author caprado
 */
void animateCharacterListScroll(CharSelectWork* cs, int32_t dir) {
    float*   curX      = cs->listCurX;
    float*   dstX      = cs->listDstX;
    int32_t* phase     = cs->listPhase;
    int32_t* phaseStep = cs->listPhaseStep;
    float*   stepX     = cs->listStepX;
    float*   stepH     = cs->listStepH;
    float*   stepW     = cs->listStepW;
    SelectSprite* sp = &cs->sprite[0];
    int32_t i;
    (void)dir;                                                    // 0x55a584 a1 reloaded with the w table

    for (i = 0; i < 35; i++) {                                    // 0x55a5a8
        if (sp->enabled == 0) continue;                           // 0x55a5ac (sprite pointer not advanced)
        sp->visible = 1;
        if (curX[i] < 800.0f && !(curX[i] <= -300.0f)) {          // 0x55a5c0 / 0x55a5cc
            if (!(dstX[i] < 800.0f)) sp->visible = 0;             // 0x55a5dc
            phase[i] = (phase[i] + phaseStep[i]) & 0x7fff;        // 0x55a5ec
            curX[i] = curX[i] + stepX[i];                         // 0x55a604
            if (!(stepX[i] < 0.0f)) {                             // 0x55a618
                if (!(curX[i] < dstX[i])) {                       // 0x55a62c
                    curX[i] = dstX[i];
                    stepX[i] = 0.0f;
                    phaseStep[i] = 0;
                    if (curX[i] == (float)s_selectListX[0]) cs->sprite[i].color = 0xffffffff;   // 0x55a65c
                }
            } else {
                if (curX[i] <= dstX[i]) {                         // 0x55a684
                    curX[i] = dstX[i];
                    stepX[i] = 0.0f;
                    phaseStep[i] = 0;
                    if (curX[i] == (float)s_selectListX[0]) cs->sprite[i].color = 0xffffffff;   // 0x55a6b4
                }
            }
            sp->drawX = (int16_t)(int32_t)curX[i];                // 0x55a6d4
            sp->drawW = (int16_t)(int32_t)((float)sp->drawW + stepW[i]);   // 0x55a6f8
            if (!(stepW[i] < 0.0f)) {                             // 0x55a710
                if (!(sp->drawW < s_selectListW[cs->slotB[i]])) { // 0x55a730
                    stepW[i] = 0.0f;
                    sp->drawW = s_selectListW[cs->slotB[i]];
                }
            } else {
                if (!(s_selectListW[cs->slotB[i]] < sp->drawW)) { // 0x55a76c
                    stepW[i] = 0.0f;
                    sp->drawW = s_selectListW[cs->slotB[i]];
                }
            }
            sp->drawH = (int16_t)(int32_t)((float)sp->drawH + stepH[i]);   // 0x55a7a4
            if (!(stepH[i] < 0.0f)) {                             // 0x55a7bc
                if (!(sp->drawH < s_selectListH[cs->slotB[i]])) { // 0x55a7dc
                    stepH[i] = 0.0f;
                    sp->drawH = s_selectListH[cs->slotB[i]];
                }
            } else {
                if (!(s_selectListH[cs->slotB[i]] < sp->drawH)) { // 0x55a818
                    stepH[i] = 0.0f;
                    sp->drawH = s_selectListH[cs->slotB[i]];
                }
            }
            sp->drawY = (int16_t)(0x110 - sp->drawH);             // 0x55a840
        }
        if (sp->drawX < 0) {                                      // 0x55a84c
            if (sp->drawX + sp->drawW <= 0) sp->visible = 0;      // 0x55a868
        } else if (sp->drawX >= 0x280) {                          // 0x55a86c
            sp->visible = 0;
        }
        sp++;                                                     // 0x55a878
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055a8a0
 * @address 0x0055a8a0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Fades the list arrow sprites 36 / 37 (only runs for index 0x24 / 0x25). byte04 is the
 *              stage: 0 shows the sprite and clears alpha and phase; 1 sets alpha = 255 * sin(2 pi *
 *              phase / 65536), advancing the phase by 0x400 until alpha reaches 255, then holds 16
 *              frames at phase 0x4000; 2 counts the hold down; 3 fades back the same way until alpha
 *              is 0 and returns to stage 1. The colour is alpha << 24 | 0xffffff.
 * @windows_compatibility high
 * @author caprado
 */
void setupListArrowSprite(SelectSprite* sprite, int32_t index) {
    int16_t* hold  = &sprite->hold08;
    int32_t* alpha = &sprite->alpha10;
    int32_t* phase = &sprite->fadePhase14;
    int32_t value;

    if (index != 0x24 && index != 0x25) return;                   // 0x55a8b0 / 0x55a8bc
    switch (sprite->byte04) {
        case 0:                                                   // 0x55a8f8
            sprite->visible = 1;
            *alpha = 0;
            *phase = 0;
            sprite->byte04 = (uint8_t)(sprite->byte04 + 1);
            break;
        case 1:                                                   // 0x55a914
            value = (int32_t)(255.0f * computeSine((6.2831855f * (float)(uint16_t)*phase) / 65536.0f));
            *alpha = value;                                       // 0x55a988
            if (value < 0xff) {                                   // 0x55a990
                *phase = (*phase + 0x400) & 0xffff;               // 0x55a9c0
            } else {
                *alpha = 0xff;                                    // 0x55a9a0
                *hold = 0x10;
                *phase = 0x4000;
                sprite->byte04 = (uint8_t)(sprite->byte04 + 1);
            }
            break;
        case 2:                                                   // 0x55a9d4
            *hold = (int16_t)(*hold - 1);
            if (*hold == 0) sprite->byte04 = (uint8_t)(sprite->byte04 + 1);
            break;
        case 3:                                                   // 0x55aa00
            value = (int32_t)(255.0f * computeSine((6.2831855f * (float)(uint16_t)*phase) / 65536.0f));
            *alpha = value;                                       // 0x55aa74
            if (value > 0) {                                      // 0x55aa7c
                *phase = (*phase + 0x400) & 0xffff;               // 0x55aa98
            } else {
                *alpha = 0;                                       // 0x55aa84
                *phase = 0;
                sprite->byte04 = 1;
            }
            break;
        default:                                                  // 0x55a8f0
            break;
    }
    sprite->color = ((uint32_t)*alpha << 24) | 0x00ffffff;       // 0x55aab4
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055aad0
 * @address 0x0055aad0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Resets the arrow stage and hides the two list arrow sprites 36 and 37.
 * @windows_compatibility high
 * @author caprado
 */
void hideListArrows(CharSelectWork* cs) {
    cs->sprite[36].byte04 = 0;                                    // 0x55aad0
    cs->sprite[37].byte04 = 0;
    cs->sprite[36].visible = 0;
    cs->sprite[37].visible = 0;                                   // 0x55aae0
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055aaf0
 * @address 0x0055aaf0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Rebuilds the list screen visibility: lays out the character list, shows sprites 36..
 *              36+count-1, hides the rest up to 36+34, shows 36+35..94, hides 62..99, shows 35..61,
 *              then hides the arrows 36 and 37.
 * @windows_compatibility high
 * @author caprado
 */
void resetCharacterList(CharSelectWork* cs) {
    int32_t i;

    layoutCharacterList(cs);                                      // 0x55aaf8
    for (i = 0; i < cs->count; i++) cs->sprite[36 + i].visible = 1;   // 0x55ab10
    for (; i < 35; i++) cs->sprite[36 + i].visible = 0;           // 0x55ab34
    for (; i < 0x3b; i++) cs->sprite[36 + i].visible = 1;         // 0x55ab58
    for (i = 62; i < 99; i++) cs->sprite[i].visible = 0;          // 0x55ab7c
    cs->sprite[99].visible = 0;                                   // 0x55ab98
    for (i = 35; i < 62; i++) cs->sprite[i].visible = 1;          // 0x55aba8
    cs->sprite[36].visible = 0;                                   // 0x55abc4
    cs->sprite[37].visible = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055abe0
 * @address 0x0055abe0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Switches to the character detail view: hides sprites 35..61, 0..12 and 36..58, then
 *              for sprites 62..98 loads sprite 63 from list entry 0x568fa4 (white, enabled) and shows
 *              them all, except that for character ids >= 6 sprite 62 stays hidden and sprite 63 is
 *              moved 80 pixels left. Sprite 99 is loaded from 0x569274 (white, enabled, visible, also
 *              moved 80 left for ids >= 6), sprites 83..87 are hidden, sprite 67 gets the character's
 *              charHalf1 as its draw height and the detail page (+0x8574) is reset.
 * @windows_compatibility high
 * @author caprado
 */
void showCharacterDetail(CharSelectWork* cs) {
    int32_t i;
    SelectSprite* sp;

    for (i = 35; i < 62; i++) cs->sprite[i].visible = 0;          // 0x55abfc
    for (i = 0; i < 13; i++) cs->sprite[i].visible = 0;           // 0x55ac20
    for (i = 36; i < 59; i++) cs->sprite[i].visible = 0;          // 0x55ac44
    sp = &cs->sprite[62];
    for (i = 62; i < 99; i++, sp++) {                             // 0x55ac68
        if (i == 63) {
            copySelectSprite(sp, &s_selectListDef[28], 0xffffffff);   // 0x55ac74 (0x568fa4)
            sp->enabled = 1;
        }
        if (cs->charId[cs->cursor] < 6) {                         // 0x55ac94
            sp->visible = 1;                                      // 0x55ace0
        } else if (i == 62) {                                     // 0x55aca4
            sp->visible = 0;
        } else if (i == 63) {                                     // 0x55acb4
            sp->visible = 1;
            sp->drawX = (int16_t)(sp->drawX - 0x50);
        } else {
            sp->visible = 1;                                      // 0x55acdc
        }
    }
    copySelectSprite(&cs->sprite[99], &s_selectListDef[64], 0xffffffff);   // 0x55acfc (0x569274)
    cs->sprite[99].enabled = 1;                                   // 0x55ad08
    cs->sprite[99].visible = 1;
    if (!(cs->charId[cs->cursor] < 6)) {                          // 0x55ad24
        cs->sprite[99].drawX = (int16_t)(cs->sprite[99].drawX - 0x50);
    }
    for (i = 83; i < 88; i++) cs->sprite[i].visible = 0;          // 0x55ad3c
    cs->sprite[67].drawH = cs->charHalf1[cs->charId[cs->cursor]]; // 0x55ad78
    cs->word8574 = 0;                                             // 0x55ad88
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055ada0
 * @address 0x0055ada0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Hides the detail marker sprite 89.
 * @windows_compatibility high
 * @author caprado
 */
void hideDetailMarker(CharSelectWork* cs) {
    cs->sprite[89].visible = 0;                                   // 0x55ada4
}

/**
 * @category game/ui
 * @status complete
 * @original func_0055adb0
 * @address 0x0055adb0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Shows the detail marker sprite 89.
 * @windows_compatibility high
 * @author caprado
 */
void showDetailMarker(CharSelectWork* cs) {
    cs->sprite[89].visible = 1;                                   // 0x55adb8
}
