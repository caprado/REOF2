#ifndef DEMO_SELECT_LAYOUT_H
#define DEMO_SELECT_LAYOUT_H

#include <stdint.h>
#include "demo_state.h"

/* Character select sprite layout (demo.bin 0x5518f0, 0x551fc0, 0x55a1b0..0x55baa0). These fill and
 * animate CharSelectWork.sprite[] from the tables in demo_select_tables.c; the state machines in
 * demo_select.c call them. Implemented in demo_select_sprites.c (character list) and
 * demo_select_panels.c (scenario list and dialogs). */

/* demo_select_sprites.c */
void copySelectSprite(SelectSprite* dst, const SelectSpriteDef* src, uint32_t color);   // func_005518f0
void setupSelectCursorSprite(CharSelectWork* cs, int32_t which);                        // func_00551fc0
void layoutCharacterList(CharSelectWork* cs);                                          // func_0055a1b0
void startCharacterListScroll(CharSelectWork* cs, int32_t dir);                        // func_0055a310
void animateCharacterListScroll(CharSelectWork* cs, int32_t dir);                      // func_0055a570
void setupListArrowSprite(SelectSprite* sprite, int32_t index);                        // func_0055a8a0
void hideListArrows(CharSelectWork* cs);                                               // func_0055aad0
void resetCharacterList(CharSelectWork* cs);                                           // func_0055aaf0
void showCharacterDetail(CharSelectWork* cs);                                          // func_0055abe0
void hideDetailMarker(CharSelectWork* cs);                                             // func_0055ada0
void showDetailMarker(CharSelectWork* cs);                                             // func_0055adb0

/* demo_select_panels.c */
void hideScenarioPanel(CharSelectWork* cs);                                            // func_0055adc0
void showScenarioDetail(CharSelectWork* cs);                                           // func_0055adf0
void hideScenarioMarker(CharSelectWork* cs);                                           // func_0055af40
void showScenarioMarker(CharSelectWork* cs);                                           // func_0055af50
void setupScenarioRowSprite(SelectSprite* sprite, int32_t index);                      // func_0055af60
void layoutScenarioList(DemoMenuWork* work, CharSelectWork* cs);                       // func_0055b260
void startScenarioListScroll(DemoMenuWork* work, CharSelectWork* cs);                  // func_0055b3b0
void animateScenarioListScroll(DemoMenuWork* work, CharSelectWork* cs);                // func_0055b570
void layoutScenarioCursor(DemoMenuWork* work, CharSelectWork* cs);                     // func_0055b7c0
void setupScenarioSprite(SelectSprite* sprite, int32_t index);                         // func_0055b870
void clearScenarioHighlights(CharSelectWork* cs);                                      // func_0055baa0

#endif
