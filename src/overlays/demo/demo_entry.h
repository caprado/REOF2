#ifndef DEMO_ENTRY_H
#define DEMO_ENTRY_H

#include <stdint.h>
#include "demo_state.h"

/* Frame entry 4 callback of demo.bin (registered by loadCompanyLogos, func_001b7940). */
void demoEntryCallback(void* entry);          // func_00543080
void destroyDemoOverlay(void);                // func_00543c10 (entry 4 destructor)
void enterSubMenuDirect(DemoMenuWork* work);  // func_00543bb0

#endif
