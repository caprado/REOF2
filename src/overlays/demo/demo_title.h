#ifndef DEMO_TITLE_H
#define DEMO_TITLE_H

#include <stdint.h>
#include "demo_state.h"

/* Title menu (work->mode == 1): fade in, menu panel reveal, item selection, hand-off. */
void updateTitleMenu(DemoMenuWork* work);    // func_00543420
void resetTitleMenu(DemoMenuWork* work);     // func_005433d0
void updateMenuPanel(DemoMenuWork* work);    // func_00550300

#endif
