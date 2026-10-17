#include "demo_stubs.h"
#include "../../game/options_screen.h"
#include <stdio.h>

/*
 * demo.bin (BIN/1.DAT, loads at 0x543040) — functions not ported yet.
 * Overlay functions are prefixed with the overlay name because several overlays share load
 * addresses. Pseudo-C: overlays/demo/extracted/func_XXXXXXXX.c
 */

/* Sprite draw (render-state setup + 0x1ab230). The title textures are not loaded on Windows yet;
 * renderFrame() draws the menu text from the work block instead. */
void demo_func_005500e0(int32_t textureHandle, const int32_t* spriteParam) {
    (void)textureHandle; (void)spriteParam;
}

/* Draws the logo (which == 0) or the title artwork (which == 1) through demo_func_005500e0. */
void demo_func_00550180(DemoMenuWork* work, int32_t which) {
    (void)work; (void)which;
}

/* Debug item list; only reached when isDebugFeatureEnabled(0x52) is set (never in retail). */
void demo_func_00543940(DemoMenuWork* work, int32_t first, int32_t count) {
    (void)work; (void)first; (void)count;
}

/* Button-sequence detector on the title screen (compares presses against 0x568c10). It is
 * disabled by its first check (0x311d34 < 0xc3501) on this build; reports "no sequence". */
int32_t demo_func_00550ad0(DemoMenuWork* work) {
    (void)work;
    return 0;
}

static void reportUnported(const char* name, uint32_t address) {
    static uint32_t s_reported = 0;
    if (s_reported != address) {
        s_reported = address;
        printf("[demo] sub-menu %s (0x%08x) is not ported yet\n", name, address);
        fflush(stdout);
    }
}

/* SINGLE PLAY and NETWORK PLAY sub-menus hand off to game.bin / netwk.bin, which are not loaded
 * on Windows yet; they stay open without drawing anything (chunk 2b). */
void demo_func_00550d50(DemoMenuWork* work) {
    (void)work;
    reportUnported("SINGLE PLAY", 0x550d50);
}

void demo_func_00551060(DemoMenuWork* work) {
    (void)work;
    reportUnported("NETWORK PLAY", 0x551060);
}

/* Items 2, 3 and 5 return to the title menu immediately (finishSubMenu's default branch). */
void demo_func_00551370(DemoMenuWork* work) {
    reportUnported("item 2", 0x551370);
    work->subMenuDone = 1;
}

void demo_func_00551680(DemoMenuWork* work) {
    reportUnported("item 3", 0x551680);
    work->subMenuDone = 1;
}

void demo_func_005603b0(DemoMenuWork* work) {
    reportUnported("item 5", 0x5603b0);
    work->subMenuDone = 1;
}

/* OPTIONS: Windows stand-in that drives the port's options screen (src/game/options_screen.c)
 * until 0x551670 is ported. Opens it on entry, returns to the title menu when it closes. */
void demo_func_00551670(DemoMenuWork* work) {
    static int32_t s_opened = 0;
    if (!s_opened) {
        initOptionsScreen();
        s_opened = 1;
        return;
    }
    if (isOptionsScreenActive()) {
        updateOptionsScreen();
        return;
    }
    s_opened = 0;
    work->subMenuDone = 1;
}
