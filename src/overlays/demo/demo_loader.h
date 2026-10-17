#ifndef DEMO_LOADER_H
#define DEMO_LOADER_H

#include <stdint.h>
#include "demo_state.h"

/* Movie sequences (work->mode == 0): state 0 opening, 1 title movie, 2 attract demo, 3 logo. */
void updateMovieSequences(DemoMenuWork* work);        // func_00543350
void updateOpeningSequence(DemoMenuWork* work);       // func_0054fe60
void updateTitleSequence(DemoMenuWork* work);         // func_0054f750
void updateDemoSequence(DemoMenuWork* work);          // func_0054fb00
void updateLogoSequence(DemoMenuWork* work);          // func_0054f650

void startTitleMovieIfRetail(void);                   // func_0054faa0
void startTitleLoopMovieIfRetail(void);               // func_0054fad0
void stopMovieAndWait(DemoMenuWork* work);            // func_0054fa50
int32_t requestSkipOnStart(DemoMenuWork* work);       // func_0054f250
void drawPressStartText(DemoMenuWork* work);          // func_0054f2a0
void drawDemonstrationCaption(void);                  // func_0054f3d0 (draw-callback list)
void demoEmptyDrawCallback(void);                     // func_00550c10

void setSequenceOpening(DemoMenuWork* work);          // func_0054f230
void setSequenceTitle(DemoMenuWork* work);            // func_0054f1e0
void setSequenceDemo(DemoMenuWork* work);             // func_0054f210
void setSequenceLogo(DemoMenuWork* work);             // func_0054f1c0
void enterTitleMenuMode(DemoMenuWork* work);          // func_0054f270

#endif
