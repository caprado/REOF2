#ifndef DEMO_STUBS_H
#define DEMO_STUBS_H

#include <stdint.h>
#include "demo_state.h"

/* demo.bin functions not ported yet (see demo_stubs.c). */
void    demo_func_005500e0(int32_t textureHandle, const int32_t* spriteParam);   // sprite draw
void    demo_func_00550180(DemoMenuWork* work, int32_t which);                   // logo / artwork draw
void    demo_func_00543940(DemoMenuWork* work, int32_t first, int32_t count);    // debug item list draw
int32_t demo_func_00550ad0(DemoMenuWork* work);                                  // button-sequence detector
void    demo_func_00550d50(DemoMenuWork* work);                                  // sub-menu: SINGLE PLAY
void    demo_func_00551060(DemoMenuWork* work);                                  // sub-menu: NETWORK PLAY
void    demo_func_00551370(DemoMenuWork* work);                                  // sub-menu: item 2
void    demo_func_00551680(DemoMenuWork* work);                                  // sub-menu: item 3
void    demo_func_00551670(DemoMenuWork* work);                                  // sub-menu: OPTIONS
void    demo_func_005603b0(DemoMenuWork* work);                                  // sub-menu: item 5

#endif
