#include "demo_select.h"
#include "demo_select_layout.h"
#include "demo_select_tables.h"
#include "../submain/submain_select.h"
#include "../../game/game_data.h"

/* Save / profile block 0x311d30 (g_game.gameStateBuffer): offsets used below. */
#define SAVE_BITS_311D40     0x10
#define SAVE_OPTIONS_311D53  0x23
#define SAVE_FLAGS_311D55    0x25
#define SAVE_IDBITS_311D58   0x28
#define SAVE_ROWS_311D80     0x50
#define SAVE_POINTS_311E20   0xf0
#define SAVE_RECORDS_311E48  0x118
#define SAVE_CHARS_312758    0xa28
#define SAVE_PROFILE_STRIDE  0x964

/**
 * @category game/ui
 * @status complete
 * @original func_00551690
 * @address 0x00551690
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Bit `characterId` of the 32-bit words at 0x312758 + profile * 0x964 (the character
 *              unlock bits of a save profile; profile 1 is the live one, 0x3130bc = 0x1f by default).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isCharacterUnlocked(int32_t profile, int32_t characterId) {
    const uint32_t* bits = (const uint32_t*)(g_game.gameStateBuffer + SAVE_CHARS_312758 + profile * SAVE_PROFILE_STRIDE);
    int32_t word = characterId >> 5;
    int32_t bit = characterId & 0x1f;
    if (characterId < 0 && bit != 0) {                            // 0x5516b0
        bit = bit - 0x20;
    }
    return (int32_t)(bits[word] & (1u << (bit & 0x1f)));
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551700
 * @address 0x00551700
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Bit `entry` (0-63) of the 64-bit row at 0x311d80 + characterId * 8.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isCharacterEntryUnlocked(int32_t characterId, int32_t entry) {
    const uint32_t* row = (const uint32_t*)(g_game.gameStateBuffer + SAVE_ROWS_311D80 + characterId * 8);
    return (int32_t)(row[entry >> 5] & (1u << (entry & 0x1f)));
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551740
 * @address 0x00551740
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Halfword at 0x311e48 + profile * 0x964 + characterId * 0x90 + a2 * 8 + a3 * 2.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getCharacterRecord(int32_t profile, int32_t id, int32_t a2, int32_t a3) {
    const uint8_t* p = g_game.gameStateBuffer + SAVE_RECORDS_311E48 + profile * SAVE_PROFILE_STRIDE + id * 0x90 + a2 * 8 + a3 * 2;
    return *(const uint16_t*)p;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551780
 * @address 0x00551780
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Halfword at 0x311e20 + profile * 0x964 + characterId * 0x90 + slot * 2.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getCharacterPoints(int32_t profile, int32_t id, int32_t slot) {
    const uint8_t* p = g_game.gameStateBuffer + SAVE_POINTS_311E20 + profile * SAVE_PROFILE_STRIDE + id * 0x90 + slot * 2;
    return *(const uint16_t*)p;
}

/**
 * @category game/ui
 * @status complete
 * @original func_005517c0
 * @address 0x005517c0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Bit `id` of the 32-bit words at 0x311d58 (signed division semantics for negative ids).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isIdListEntryUnlocked(int32_t id) {
    const uint32_t* bits = (const uint32_t*)(g_game.gameStateBuffer + SAVE_IDBITS_311D58);
    int32_t word = (id >= 0) ? (id >> 5) : ((id + 0x1f) >> 5);
    int32_t bit = id & 0x1f;
    if (id < 0 && bit != 0) {
        bit = bit - 0x20;
    }
    return (int32_t)(bits[word] & (1u << (bit & 0x1f)));
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551810
 * @address 0x00551810
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description 0x311d53 & 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getSaveOptionBit0(void) {
    return g_game.gameStateBuffer[SAVE_OPTIONS_311D53] & 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551820
 * @address 0x00551820
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description 0x311d53 & 8.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getSaveOptionBit3(void) {
    return g_game.gameStateBuffer[SAVE_OPTIONS_311D53] & 8;
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551830
 * @address 0x00551830
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description 0x311d53 & 4.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getSaveOptionBit2(void) {
    return g_game.gameStateBuffer[SAVE_OPTIONS_311D53] & 4;
}

/**
 * @category game/ui
 * @status complete
 * @original func_005516e0
 * @address 0x005516e0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Bit `bit` of the byte 0x311d55 (difficulty unlock flags).
 * @windows_compatibility high
 * @author caprado
 */
int32_t hasDifficultyFlag(int32_t bit) {
    return g_game.gameStateBuffer[SAVE_FLAGS_311D55] & (1 << bit);
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552120
 * @address 0x00552120
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Bit `index` (0-127) of the 32-bit words at 0x311d40 (unlocked scenario table rows).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isScenarioUnlocked(int32_t index) {
    const uint32_t* bits = (const uint32_t*)(g_game.gameStateBuffer + SAVE_BITS_311D40);
    int32_t word = index >> 5;
    int32_t bit = index & 0x1f;
    if (index < 0 && bit != 0) {
        bit = bit - 0x20;
    }
    return (int32_t)(bits[word] & (1u << (bit & 0x1f)));
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552060
 * @address 0x00552060
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Sum of rowCount[0..7] (entries per scenario kind row).
 * @windows_compatibility high
 * @author caprado
 */
int32_t countUnlockedRows(CharSelectWork* cs) {
    int32_t total = 0;
    int32_t i;
    for (i = 0; i < 8; i++) {
        total = total + cs->rowCount[i];
    }
    return total;
}

/**
 * @category game/ui
 * @status complete
 * @original func_005520a0
 * @address 0x005520a0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Appends `id` to grid2[row] (32 entries, -1 = free) unless it is already there, and
 *              bumps rowCount[row].
 * @windows_compatibility high
 * @author caprado
 */
void appendGridEntry(CharSelectWork* cs, int32_t row, int32_t id) {
    int32_t i;
    for (i = 0; i < 32; i++) {                                     // 0x5520bc
        int32_t v = cs->grid2[row][i];
        if (v == id) {
            return;
        }
        if (v == -1) {
            cs->grid2[row][i] = id;
            cs->rowCount[row] = cs->rowCount[row] + 1;
            return;
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552160
 * @address 0x00552160
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Rebuilds the unlocked scenario grid: grid2 = -1, rowCount = 0, word7598 = 0; then,
 *              unless state 10 runs without 0x311d53 bit 2, every table row whose 0x311d40 bit is
 *              set is listed in unlockedIds and appended to the grid2 row of its kind byte.
 * @windows_compatibility high
 * @author caprado
 */
void buildScenarioGrid(CharSelectWork* cs) {
    int32_t row, i;
    for (row = 0; row < 8; row++) {                                // 0x55217c
        for (i = 0; i < 32; i++) {
            cs->grid2[row][i] = -1;
        }
        cs->rowCount[row] = 0;
    }
    cs->word7598 = 0;
    if (cs->state == 0xa && cs->word759c == 0) {                   // 0x5521cc
        return;
    }
    for (i = 0; i < 0x80; i++) {                                   // 0x5521e8
        if (isScenarioUnlocked(i) != 0) {
            /* rows past the 94-entry table are never flagged by a valid save; the PS2 would read
             * the bytes after the table */
            int32_t kind = (i < (int32_t)(sizeof(s_scenarioTable) / sizeof(s_scenarioTable[0]))) ? s_scenarioTable[i].kind : 0;
            cs->unlockedIds[cs->word7598] = i;                     // 0x552218
            cs->word7598 = cs->word7598 + 1;
            appendGridEntry(cs, kind, i);
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552250
 * @address 0x00552250
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Rebuilds the character grid: grid = -1, colCount = 1; then, unless state 10 runs
 *              without 0x311d53 bit 2, grid[row][0] = 0 and grid[row][k] lists the columns 1-7
 *              whose bit is set in the byte 0x311d38 + row.
 * @windows_compatibility high
 * @author caprado
 */
void buildCharacterGrid(CharSelectWork* cs) {
    int32_t row, col;
    for (row = 0; row < 8; row++) {                                // 0x552260
        for (col = 0; col < 8; col++) {
            cs->grid[row][col] = -1;
        }
        cs->colCount[row] = 1;
    }
    if (cs->state == 0xa && cs->word759c == 0) {                   // 0x5522a8
        return;
    }
    for (row = 0; row < 8; row++) {                                // 0x5522cc
        uint8_t bits = g_game.gameStateBuffer[8 + row];            // 0x311d38
        int32_t k = 1;
        cs->grid[row][0] = 0;
        for (col = 1; col < 8; col++) {
            if (bits & (1 << (col - 1))) {
                cs->grid[row][k] = col;
                k++;
            }
        }
        cs->colCount[row] = k;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00552340
 * @address 0x00552340
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Builds list[1..11] from the 0x311d58 bits: ids 160 + (c-1)*20 .. +19 per list c,
 *              then ids 0..159 (eight groups of 20) that appear in the 0x56b870 id list of lists
 *              1..5, counting into listCount; finally the scrollbar sizes listHalf1/listHalf2 for
 *              lists 1..5 (0 below 13 entries, else 2400 / count and (200 - h1) / (count - 12)).
 * @windows_compatibility high
 * @author caprado
 */
void buildScenarioIdLists(CharSelectWork* cs) {
    int32_t c, g, id, k;
    cs->list[0][0] = -1;                                           // 0x552620
    for (c = 0; c < 0x10; c++) {                                   // 0x55235c
        cs->listCount[c] = 0;
    }
    for (c = 1; c < 0xc; c++) {                                    // 0x552384
        int32_t first = (c - 1) * 20 + 0xa0;
        int32_t* out = &cs->list[c][0];
        for (id = first; id < first + 0x14; id++) {
            if (isIdListEntryUnlocked(id) != 0) {
                *out++ = id;
                cs->listCount[c] = cs->listCount[c] + 1;
            }
        }
    }
    for (c = 1; c < 6; c++) {                                      // 0x552418
        const int32_t* ids = s_selectIdLists[c];
        int32_t* out = &cs->list[c][cs->listCount[c]];
        for (g = 0; g < 8; g++) {
            int32_t first = g * 20;
            for (id = first; id < first + 0x14; id++) {
                if (isIdListEntryUnlocked(id) != 0) {
                    for (k = 0; ids[k] != -1; k++) {              // 0x5524b8
                        if (ids[k] == id) {
                            *out++ = id;
                            cs->listCount[c] = cs->listCount[c] + 1;
                            break;
                        }
                    }
                }
            }
        }
    }
    for (c = 1; c < 6; c++) {                                      // 0x552514
        int32_t count = cs->listCount[c];
        if (count < 0xd) {
            cs->listHalf2[c] = 0;                                  // 0x552568
            cs->listHalf1[c] = 0;
        } else {
            int16_t h1 = (int16_t)(int32_t)(200.0f * (12.0f / (float)count));   // 0x55257c cvt.w.s
            int16_t h2;
            cs->listHalf1[c] = h1;
            h2 = (int16_t)((200 - h1) / (count - 0xc));
            cs->listHalf2[c] = h2;
            cs->listHalf1[c] = (int16_t)(h1 + (int16_t)(200 - (h1 + h2 * (count - 0xc))));
        }
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00551980
 * @address 0x00551980
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Character select data init (state 6 of the shell): clears the selection block
 *              0x308070 (+3, +8..+0xf, +0x10..+0x17, +0x20, +0x21; +4 = 1, +5 = 0), copies the
 *              0x311d53 option bits, builds the grids and id lists, seeds the sprite slots 35-99
 *              (0x568d74), 128-221 (0x5692a0), 222-225 (0x569ac0), 234 (0x569a98) and 256-282
 *              (0x569b90), lists the characters of profile 1 (id, info, points, unlocked entries,
 *              scrollbar sizes, completion, record flags) and finally the portrait sprites.
 * @windows_compatibility high
 * @author caprado
 */
void initCharacterSelectData(void) {
    uint8_t* sel = g_game.selectBlock;                             // 0x308070
    CharSelectWork* cs = g_demoOv.select;                          // gp-0x6070
    SelectSprite* sp;
    int32_t i, k, id, listed;

    sel[3] = 0;                                                    // 0x5519b4
    for (i = 0; i < 4; i++) {                                      // 0x5519b8
        sel[8 + i] = 0;
        *(uint16_t*)&sel[0x10 + i * 2] = 0;
        sel[0xc + i] = 0;                                          // delay slot
    }
    sel[4] = 1;
    sel[5] = 0;
    sel[0x20] = 0;
    cs->word759c = (getSaveOptionBit2() != 0) ? 1 : 0;            // 0x5519ec
    sel[0x21] = 0;                                                 // delay slot of the call
    cs->flagAcec = (getSaveOptionBit0() != 0) ? 1 : 0;            // 0x551a0c
    cs->flagAcf0 = (getSaveOptionBit3() != 0) ? 1 : 0;            // 0x551a38
    buildScenarioGrid(cs);                                         // 0x551a64
    buildCharacterGrid(cs);
    buildScenarioIdLists(cs);

    sp = &cs->sprite[35];                                          // 0x551a80 (+0x1370)
    for (i = 0xc, k = 0; i < 0x80; i++, k++) {
        if (k >= (int32_t)(sizeof(s_selectListDef) / sizeof(s_selectListDef[0])) || s_selectListDef[k].texture == 0xff) {
            break;
        }
        sp->enabled = 1;
        copySelectSprite(sp, &s_selectListDef[k], 0xffffffffu);
        sp++;
    }
    sp = &cs->sprite[128];                                         // 0x551ac8 (+0x2d98)
    for (k = 0; k < 0x5e; k++) {
        if (s_selectScenarioDef[k].texture == 0xff) {
            break;
        }
        sp->enabled = 1;
        copySelectSprite(sp, &s_selectScenarioDef[k], 0xffffffffu);
        sp++;
    }
    for (k = 0; k < 4; k++) {                                      // 0x551b1c, continues at the next sprite
        const SelectSpriteDef* def = (k < 2) ? &s_selectCursorDef[k] : (const SelectSpriteDef*)&s_selectRaw569ae8[(k - 2) * 20];
        if (def->texture == 0xff) {
            break;
        }
        sp->enabled = 1;
        copySelectSprite(sp, def, 0xffffffffu);
        sp++;
    }
    if (s_selectExtraDef[0].texture != 0xff) {                     // 0x551b5c
        cs->sprite[234].enabled = 1;
        copySelectSprite(&cs->sprite[234], &s_selectExtraDef[0], 0xffffffffu);
    }
    sp = &cs->sprite[256];                                         // 0x551b7c (+0x5198)
    for (k = 0; k < 0x1b; k++) {
        if (s_selectDialogDef[k].texture == 0xff) {
            break;
        }
        sp->enabled = 1;
        copySelectSprite(sp, &s_selectDialogDef[k], 0xffffffffu);
        sp++;
    }

    for (i = 0; i < 0x23; i++) {                                   // 0x551bc8
        cs->charId[i] = -1;
        cs->charPoints[i] = 0;
        cs->charInfo[i] = -1;
    }
    listed = 0;
    for (id = 0; id < 0xc; id++) {                                 // 0x551bf4
        if (isCharacterUnlocked(1, id) != 0) {
            int32_t points = 0;
            int32_t unlocked = 0;
            int32_t max;
            cs->charId[listed] = id;
            cs->charInfo[listed] = lookupCharacterInfo(id);         // 0x551c18
            cs->charMax[id] = 0;
            cs->charPoints[listed] = 0;
            for (k = 0; k < 4; k++) {                              // 0x551c4c
                points = points + getCharacterPoints(1, id, k);
            }
            if (points >= 0x2710) {
                points = 0x270f;
            }
            cs->charPoints[listed] = points;
            cs->charMax[id] = 0;
            for (k = 0; k < 0x40; k++) {                           // 0x551c94
                if (isCharacterEntryUnlocked(id, k) != 0) {
                    cs->unlock[id][unlocked] = (uint8_t)k;
                    unlocked++;
                    cs->charMax[id] = cs->charMax[id] + 1;
                }
            }
            max = cs->charMax[cs->charId[listed]];                 // 0x551ce0
            if (max < 0xd) {
                cs->charHalf2[cs->charId[listed]] = 0;             // 0x551d2c
                cs->charHalf1[cs->charId[listed]] = 0;
            } else {
                int32_t cid = cs->charId[listed];
                int16_t h1 = (int16_t)(int32_t)(200.0f * (12.0f / (float)max));   // 0x551d6c cvt.w.s
                int16_t h2;
                cs->charHalf1[cid] = h1;                           // 0x551d78
                h2 = (int16_t)((200 - h1) / (max - 0xc));
                cs->charHalf2[cid] = h2;                           // 0x551dcc
                cs->charHalf1[cid] = (int16_t)(h1 + (int16_t)(200 - (h1 + h2 * (max - 0xc))));   // 0x551e24
            }
            listed++;
        }
        cs->charRank[id] = getCharacterCompletion(id) & 0xff;      // 0x551e30
        for (k = 0; k < 8; k++) {                                  // 0x551e68
            uint8_t any = 0;
            if (getCharacterRecord(1, id, k, 0) != 0 || getCharacterRecord(1, id, k, 1) != 0 ||
                getCharacterRecord(1, id, k, 2) != 0 || getCharacterRecord(1, id, k, 3) != 0) {
                any = 1;
            }
            cs->bytes8604[id][k] = any;
        }
    }
    cs->count = listed;                                            // 0x551f00
    cs->cursor = 0;
    k = 0;
    for (i = 0; i < 0x23; i++) {                                   // 0x551f14
        int32_t cid = cs->charId[i];
        if (cid == -1 || cid >= 0xc) {
            continue;
        }
        cs->sprite[k].enabled = 1;                                 // 0x551f58
        copySelectSprite(&cs->sprite[k], &s_selectPortraitDef[cid], (k == 0) ? 0xffffffffu : 0xff808080u);
        k++;
        cs->slotFlag[i] = 1;                                       // 0x551f88
    }
}
