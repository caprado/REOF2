#ifndef DEMO_STATE_H
#define DEMO_STATE_H

#include <stdint.h>
#include <stddef.h>

/*
 * demo.bin (BIN/1.DAT, slot 1, code at 0x543040): title screen and main menu overlay.
 * The overlay keeps all of its mutable state in a 0x228-byte work block whose pointer lives at
 * gp-0x6080 (0x0024b070); initDemoOverlay points it at the 96 KB work buffer 0x313814
 * (g_game.workBuffer1). Offsets are the ones the overlay code uses and must stay exact: the
 * validation harness watches them on both machines (tools/trace_watch.json).
 */
typedef struct DemoMenuWork {
    int8_t   mode;              // +0x00  0 movie sequences (demo_loader.c), 1 title menu (demo_title.c), 2 sub-menu
    int8_t   state;             // +0x01  state within the mode
    int8_t   step;              // +0x02  step within the state (movie sequences, menu panel animation)
    int8_t   pad03;             // +0x03  cleared by the sequence setters
    uint8_t  byte04;            // +0x04  cleared by initDemoOverlay
    uint8_t  pad05;
    uint8_t  byte06;            // +0x06  1 while the title menu is active, 0 inside a sub-menu
    uint8_t  pad07;
    int16_t  timer;             // +0x08  frame countdown / idle counter
    int16_t  timer0a;           // +0x0a  cleared by the sequence setters
    uint8_t  cursor;            // +0x0c  highlighted main-menu item
    uint8_t  pad0d[3];
    int32_t  texture[16];       // +0x10  demo_com.tex sub-texture handles (func_001d9170)
    uint16_t padHeld;           // +0x50  0x3136e8 low half
    uint16_t padPressed;        // +0x52  0x3136e0 low half (buttons pressed this frame)
    uint16_t padAny;            // +0x54  0x3136f8 low half | padPressed
    uint16_t padHeldAll;        // +0x56  0x3136e8 bits 16-19 | padHeld
    uint16_t padPressedAll;     // +0x58  0x3136e0 bits 16-19 | padPressed
    uint16_t padRepeatAll;      // +0x5a  0x3136f8 bits 16-19 | padPressedAll | padAny
    int32_t  skipRequested;     // +0x5c  1 once START was pressed during a movie sequence
    int32_t  blinkPhase;        // +0x60  "PRESS START" blink phase (drawPressStartText)
    int32_t  selectedItem;      // +0x64  main-menu item chosen with the confirm button
    int32_t  menuChoice;        // +0x68  copied to 0x30809a for the next overlay
    int32_t  word6c;            // +0x6c
    int32_t  subMenuDone;       // +0x70  set by a sub-menu when it finishes (finishSubMenu runs)
    uint8_t  spriteVisible[10]; // +0x74  title menu panel sprites (0-2 artwork, 3 title, 4-9 items)
    uint8_t  pad7e[6];
    int32_t  spriteTexture[10]; // +0x84  texture handle per panel sprite
    uint8_t  padac[0x18];
    int32_t  spriteParam[10][5];// +0xc4  per sprite: {x | y<<16, w | h<<16, color RGBA, u0 | v0<<16, u1 | v1<<16}
    uint8_t  pad18c[0x78];
    int16_t  cursorShown;       // +0x204 item the panel currently highlights
    int16_t  blinkCount;        // +0x206 highlight blink counter after a selection
    uint8_t  pad208[4];
    int32_t  itemCount;         // +0x20c 5, or 6 when 0x3137b1 is set
    int32_t  demoIndex;         // +0x210 which attract demo plays next (0 / 1)
    uint8_t  pad214[0x11];
    int8_t   cheatStep;         // +0x225 button-sequence detector state (func_00550ad0)
    uint8_t  pad226[2];
} DemoMenuWork;                 // 0x228 bytes

_Static_assert(offsetof(DemoMenuWork, timer) == 0x08, "DemoMenuWork.timer");
_Static_assert(offsetof(DemoMenuWork, texture) == 0x10, "DemoMenuWork.texture");
_Static_assert(offsetof(DemoMenuWork, padHeld) == 0x50, "DemoMenuWork.padHeld");
_Static_assert(offsetof(DemoMenuWork, skipRequested) == 0x5c, "DemoMenuWork.skipRequested");
_Static_assert(offsetof(DemoMenuWork, subMenuDone) == 0x70, "DemoMenuWork.subMenuDone");
_Static_assert(offsetof(DemoMenuWork, spriteTexture) == 0x84, "DemoMenuWork.spriteTexture");
_Static_assert(offsetof(DemoMenuWork, spriteParam) == 0xc4, "DemoMenuWork.spriteParam");
_Static_assert(offsetof(DemoMenuWork, cursorShown) == 0x204, "DemoMenuWork.cursorShown");
_Static_assert(offsetof(DemoMenuWork, itemCount) == 0x20c, "DemoMenuWork.itemCount");
_Static_assert(offsetof(DemoMenuWork, cheatStep) == 0x225, "DemoMenuWork.cheatStep");
_Static_assert(sizeof(DemoMenuWork) == 0x228, "DemoMenuWork must be 0x228 bytes");

/*
 * Overlay globals plus the Windows render requests. The PS2 draw routines build GS packets on the
 * game tick; the port records what they would draw and renderFrame() (src/main_windows.c) draws
 * it on the next display frame. The requests are cleared at the start of every overlay tick.
 */
typedef struct DemoOverlayState {
    DemoMenuWork* work;         // gp-0x6080 (0x0024b070)
    uint8_t pressStartAlpha;    // alpha drawPressStartText produced this tick (0 = not drawn)
    uint8_t captionVisible;     // drawDemonstrationCaption ran this tick
} DemoOverlayState;

extern DemoOverlayState g_demoOv;

/* Panel sprite tables from the overlay data section (0x568960 / 0x568970), 16 rows. */
extern const uint8_t s_demoSpriteTextureIndex[16];
extern const int32_t s_demoSpriteParam[16][5];

#endif
