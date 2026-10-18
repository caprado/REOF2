#ifndef DEMO_SELECT_H
#define DEMO_SELECT_H

#include <stdint.h>
#include "demo_state.h"

/* Character select screens (states 8-13 and 15 of updateCharacterSelect, demo.bin 0x552cf0..0x559050)
 * and the save-data readers / list builders behind them. */

/* demo_select_data.c */
int32_t isCharacterUnlocked(int32_t profile, int32_t characterId);          // func_00551690  0x312758 + profile*0x964 bits
int32_t isCharacterEntryUnlocked(int32_t characterId, int32_t entry);       // func_00551700  0x311d80 + id*8 bits
int32_t getCharacterRecord(int32_t profile, int32_t id, int32_t a2, int32_t a3);   // func_00551740  u16 at 0x311e48
int32_t getCharacterPoints(int32_t profile, int32_t id, int32_t slot);      // func_00551780  u16 at 0x311e20
int32_t isIdListEntryUnlocked(int32_t id);                                  // func_005517c0  0x311d58 bits
int32_t getSaveOptionBit0(void);                                            // func_00551810  0x311d53 & 1
int32_t getSaveOptionBit3(void);                                            // func_00551820  0x311d53 & 8
int32_t getSaveOptionBit2(void);                                            // func_00551830  0x311d53 & 4
int32_t hasDifficultyFlag(int32_t bit);                                     // func_005516e0  0x311d55 bit
int32_t isScenarioUnlocked(int32_t index);                                  // func_00552120  0x311d40 bits
int32_t countUnlockedRows(CharSelectWork* cs);                              // func_00552060
void    appendGridEntry(CharSelectWork* cs, int32_t row, int32_t id);       // func_005520a0
void    buildScenarioGrid(CharSelectWork* cs);                              // func_00552160
void    buildCharacterGrid(CharSelectWork* cs);                             // func_00552250
void    buildScenarioIdLists(CharSelectWork* cs);                           // func_00552340
void    initCharacterSelectData(void);                                      // func_00551980 (a0 is overwritten before use)

/* demo_select.c */
void    gotoCharacterList(CharSelectWork* cs);                              // func_00552b50  state 8
void    gotoScenarioList(CharSelectWork* cs);                               // func_00552b70  state 9
void    gotoScenarioPick(CharSelectWork* cs);                               // func_00552b90  state 10
void    gotoDifficultyDialog(CharSelectWork* cs);                           // func_00552bb0  state 11
void    gotoDialog90(CharSelectWork* cs);                                   // func_00552bd0  state 12
void    gotoDialog91(CharSelectWork* cs);                                   // func_00552bf0  state 13
void    gotoScenarioSlots(CharSelectWork* cs);                              // func_00552c60  state 15
int32_t gridEntry(CharSelectWork* cs, int32_t row, int32_t col);            // func_005553d0
int32_t findScenarioRow(int32_t idPlusOne);                                 // func_005553f0 (a0 unused)
void    removeGridEntry(CharSelectWork* cs, int32_t row, int32_t value);    // func_00558fb0 (a2 unused, a3 = value)
void    prepareScenarioList(CharSelectWork* cs, int32_t mode);              // func_00556020
int32_t advanceScenarioRow(DemoMenuWork* work, CharSelectWork* cs);         // func_00555e70
int32_t advanceSlotRow(DemoMenuWork* work, CharSelectWork* cs);             // func_00558eb0
void    updateCharacterListScreen(DemoMenuWork* work, CharSelectWork* cs);  // func_00552cf0  state 8
void    updateScenarioListScreen(DemoMenuWork* work, CharSelectWork* cs);   // func_00553c30  state 9
void    updateScenarioPickScreen(DemoMenuWork* work, CharSelectWork* cs);   // func_005562c0  state 10
void    updateDifficultyDialog(DemoMenuWork* work, CharSelectWork* cs);     // func_005577a0  state 11
void    updateSelectDialog90(DemoMenuWork* work, CharSelectWork* cs);       // func_00558430  state 12
void    updateSelectDialog91(DemoMenuWork* work, CharSelectWork* cs);       // func_00558970  state 13
void    updateScenarioSlotScreen(DemoMenuWork* work, CharSelectWork* cs);   // func_00559050  state 15

#endif
