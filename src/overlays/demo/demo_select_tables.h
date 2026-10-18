#ifndef DEMO_SELECT_TABLES_H
#define DEMO_SELECT_TABLES_H

#include <stdint.h>
#include "demo_state.h"

/* Read-only tables of the character select, copied out of demo.bin and submain.bin
 * (generated: tools/scratch gen_select_tables; addresses in the comments). */
extern const SelectSpriteDef s_selectPortraitDef[13];    // 0x568c70
extern const SelectSpriteDef s_selectListDef[65];        // 0x568d74
extern const SelectSpriteDef s_selectScenarioDef[102];   // 0x5692a0
extern const SelectSpriteDef s_selectExtraDef[2];        // 0x569a98
extern const SelectSpriteDef s_selectCursorDef[2];       // 0x569ac0, 0x569ad4
extern const SelectSpriteDef s_selectCursorDef2[2];      // 0x569b30, 0x569b44
extern const SelectSpriteDef s_selectDialogDef[27];      // 0x569b90
extern const uint8_t  s_selectRaw569ae8[0x48];
extern const uint8_t  s_selectRaw569b58[0x38];
extern const int16_t  s_selectListX[40];                 // 0x569e30
extern const int16_t  s_selectListY[40];                 // 0x569e80
extern const int16_t  s_selectListW[40];                 // 0x569ed0
extern const int16_t  s_selectListH[40];                 // 0x569f20
extern const int32_t  s_selectIdLists[6][33];            // 0x56b870 pointers

typedef struct ScenarioRow {
    uint16_t id;
    uint8_t  kind;
    uint8_t  b3;
    uint16_t c;
    uint16_t d;
    float    f;
} ScenarioRow;                                           // 12 bytes
extern const uint8_t     s_characterInfoPairs[14][2];    // submain 0x35a060
extern const ScenarioRow s_scenarioTable[94];            // submain 0x35a080 (last row id 999)

#endif
