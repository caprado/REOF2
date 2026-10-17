#ifndef DEMO_SINGLE_H
#define DEMO_SINGLE_H

#include <stdint.h>
#include "demo_state.h"

/* SINGLE PLAY sub-menu (work->mode == 2, selectedItem == 0) and the character select shell. */
void updateSingleSubMenu(DemoMenuWork* work);     // func_00550d50
void updateNewGameEntry(DemoMenuWork* work);      // func_00550c20
void updateLoadGameEntry(DemoMenuWork* work);     // func_00550c90
void drawSingleSubMenu(void);                     // func_00550d00 (draw-callback list)
void updateSingleSubMenuPanel(DemoMenuWork* work); // func_005507b0
void initCharacterSelect(DemoMenuWork* work);     // func_00551840
void initLoadGameScreen(DemoMenuWork* work);      // func_0055bae0
void updateCharacterSelect(DemoMenuWork* work);   // func_00552660
void finishCharacterSelect(DemoMenuWork* work);   // func_00552c10
void cancelCharacterSelect(DemoMenuWork* work);   // func_00552c80
void releaseCharacterSelect(DemoMenuWork* work);  // func_00552630

#endif
