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

/* NETWORK PLAY sub-menu: hands off to netwk.bin, which is not loaded on Windows yet. */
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

/* SINGLE PLAY sub-menu draws (panel 0x5507b0, items 0x54f480): renderFrame draws the two items as text. */
void demo_func_0054f480(DemoMenuWork* work) { (void)work; }


/* Load-game screen (memory card browser, 13 states). Chunk 2c. */
void demo_func_0055bc70(DemoMenuWork* work) { (void)work; reportUnported("LOAD GAME screen", 0x55bc70); }


/* Draw callbacks of the character select screens (0x553420 list, 0x554870 scenario list, 0x557110 /
 * 0x557dc0 dialogs), registered through the draw-callback list by demo_select.c. They only animate
 * sprite visibility / word7a74 on the PS2; drawing is not wired on Windows yet. */
void demo_func_00553420(void) {}
void demo_func_00554870(void) {}
void demo_func_00557110(void) {}
void demo_func_00557dc0(void) {}
