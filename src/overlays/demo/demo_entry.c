#include "demo_entry.h"
#include "demo_loader.h"
#include "demo_title.h"
#include "demo_stubs.h"
#include "demo_single.h"
#include "../../game/game_data.h"
#include "../../game/game_state_manager.h"       // setFrameEntryDestructor
#include "../../game/resource_queue.h"           // handOffToGame / handOffToNetwork
#include "../../game/install_check.h"            // loadNetworkOverlay
#include "../../graphics/game_font.h"            // loadFontIndex
#include "../../audio/sound_bank.h"              // loadStartSoundBank
#include "../../core/utility/array.h"            // clearPointerArray
#include "../../system/debug_flags.h"
#include "../../platform/windows/splash.h"
#include <string.h>

DemoOverlayState g_demoOv;

/* ELF functions not ported yet (stubs in src/stubs.c) */
extern void func_001d9170(int32_t* textureHandles);   // loads pit_tex\demo_com.tex, fills the handle list
extern void func_001d9260(void);                       // releases the demo textures (0x1d3ae0(1, 0xf), 0x18db10)

/**
 * @category game/ui
 * @status complete
 * @original func_005430d0
 * @address 0x005430d0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description First tick of entry 4: loads the network overlay (mode 1) and the "start" sound
 *              bank, binds the work block to the 96 KB work buffer and clears it, item count 5 or
 *              6 (0x3137b1), 0x3137a0 = 0. 0x3137d3 set -> title menu directly. Bumps the entry
 *              lifecycle byte to 1, installs the destructor, loads the title textures and acts on
 *              the return code 0x313879 (1: font 6 + title menu, 3: sub-menu, 0/2: nothing).
 * @windows_compatibility high
 * @author caprado
 */
static void initDemoOverlay(uint8_t* entry) {
    DemoMenuWork* work;

    loadNetworkOverlay(1);                                      // 0x5430e0 jal 0x1a9030
    loadStartSoundBank();                                       // 0x5430e8 jal 0x1dac60
    g_demoOv.work = (DemoMenuWork*)g_game.workBuffer1;          // 0x5430fc: gp-0x6080 = 0x313814
    work = g_demoOv.work;
    memset(work, 0, 0x228);                                     // 0x543104 jal 0x107c70
    work->itemCount = (g_game.systemStateBuffer[0x11] != 0) ? 6 : 5;   // 0x543110 lbu 0x3137b1
    work->byte04 = 0;
    work->mode = 0;
    work->state = 0;
    debugFeatureHook();                                         // 0x54314c jal 0x1b7aa0
    g_game.systemStateBuffer[0] = 0;                            // 0x543158 sb 0x3137a0
    if (g_game.systemStateBuffer[0x33] != 0) {                  // 0x543160 lbu 0x3137d3
        g_game.systemStateBuffer[0x33] = 0;
        work->mode = 1;
        resetTitleMenu(work);                                   // 0x543180 jal 0x5433d0
    }
    entry[8] = (uint8_t)(entry[8] + 1);                         // 0x5431a0 sb 8($s0)
    setFrameEntryDestructor(4, (uintptr_t)destroyDemoOverlay);  // 0x54319c jal 0x1b7890
    func_001d9170(work->texture);                               // 0x5431a8 (a0 = work + 0x10)
    work->menuChoice = 0;                                       // 0x5431bc
    switch (g_game.demoReturnCode) {                            // 0x5431c0 lbu 0x313879
        case 1:                                                 // 0x5431ec
            loadFontIndex(6);                                   // jal 0x1b45a0
            g_game.systemStateBuffer[0x2b] = 0;                 // sb 0x3137cb
            resetTitleMenu(work);
            g_game.demoReturnCode = 0;
            break;
        case 0:
        case 2:                                                 // 0x54320c
            g_game.demoReturnCode = 0;
            break;
        case 3:                                                 // 0x543214
            enterSubMenuDirect(work);                           // jal 0x543bb0
            break;
        default:
            break;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543b10
 * @address 0x00543b10
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Sub-menu finished: item 0 stores the choice at 0x30809a, releases the textures,
 *              clears the draw-callback list and gp-0x6348, 0x3137d2 = 0 and hands over to
 *              game.bin; item 1 does the same with 0x3137d2 = 1 towards netwk.bin; other items
 *              return to the title menu.
 * @windows_compatibility high
 * @author caprado
 */
static void finishSubMenu(DemoMenuWork* work) {
    switch (work->selectedItem) {
        case 0:                                                   // 0x543b38
            g_game.selectBlock[0x2a] = (uint8_t)work->menuChoice; // sb 0x30809a
            func_001d9260();
            clearPointerArray();                                  // 0x543b48 jal 0x1af240
            g_game.menuSeqWord6348 = 0;
            g_game.state37d2 = 0;                                 // delay slot of jal 0x1b7970
            handOffToGame();                                      // 0x543b58 jal 0x1b7970
            break;
        case 1:                                                   // 0x543b68
            func_001d9260();
            clearPointerArray();
            g_game.state37d2 = 1;
            g_game.menuSeqWord6348 = 0;                           // delay slot of jal 0x1b79d0
            handOffToNetwork();                                   // 0x543b84 jal 0x1b79d0
            break;
        default:                                                  // 0x543b94
            resetTitleMenu(work);
            break;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543a50
 * @address 0x00543a50
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Sub-menu dispatch (jump table 0x56b9b0) on the selected item: 0 SINGLE PLAY,
 *              1 NETWORK PLAY, 2, 3, 4 OPTIONS, 5. Runs finishSubMenu once subMenuDone is set.
 * @windows_compatibility high
 * @author caprado
 */
static void updateSubMenu(DemoMenuWork* work) {
    switch (work->selectedItem) {
        case 0: updateSingleSubMenu(work); break;                     // 0x550d50
        case 1: demo_func_00551060(work); break;
        case 2: demo_func_00551370(work); break;
        case 3: demo_func_00551680(work); break;
        case 4: demo_func_00551670(work); break;
        case 5: demo_func_005603b0(work); break;
        default: break;
    }
    if (work->subMenuDone != 0) {                                 // 0x543ae4
        finishSubMenu(work);
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543230
 * @address 0x00543230
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Per-tick update: copies the pad words 0x3136e8 / 0x3136e0 / 0x3136f8 into the
 *              work block (+0x50..+0x5a, low halves plus bits 16-19 OR-ed in) and dispatches on
 *              the mode: 0 movie sequences, 1 title menu, 2 sub-menu.
 * @windows_compatibility high
 * @author caprado
 */
static void updateDemoOverlay(void) {
    DemoMenuWork* work = g_demoOv.work;
    uint32_t held = g_game.padBlock[0].held;
    uint32_t pressed = g_game.padBlock[0].pressed;
    uint32_t repeat = g_game.padBlock[0].repeat;

    work->padHeld = (uint16_t)held;                                               // 0x543250
    work->padPressed = (uint16_t)pressed;                                         // 0x543260
    work->padAny = (uint16_t)((repeat & 0xffff) | work->padPressed);              // 0x543278
    work->padHeldAll = (uint16_t)(((held >> 16) & 0xf) | work->padHeld);          // 0x54329c
    work->padPressedAll = (uint16_t)(((pressed >> 16) & 0xf) | work->padPressed); // 0x5432c0
    work->padRepeatAll = (uint16_t)(((repeat >> 16) & 0xf) | work->padPressedAll | work->padAny);   // 0x5432e8

    g_demoOv.pressStartAlpha = 0;                                                 // Windows: new tick, drop last tick's draw requests
    g_demoOv.captionVisible = 0;
    g_demoOv.subMenuVisible = 0;

    switch (work->mode) {
        case 0: updateMovieSequences(work); break;                                // 0x543314 jal 0x543350
        case 1: updateTitleMenu(work); break;                                     // 0x543324 jal 0x543420
        case 2: updateSubMenu(work); break;                                       // 0x543334 jal 0x543a50
        default: break;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543080
 * @address 0x00543080
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Entry 4 callback: lifecycle byte (+8) 0 -> initDemoOverlay once, 1 -> per-tick
 *              update. Windows adds an optional splash pre-state (REOF2_SPLASH=1) in front.
 * @windows_compatibility high
 * @author caprado
 */
void demoEntryCallback(void* entry) {
    uint8_t* e = (uint8_t*)entry;
    if (splashIsActive()) {
        splashTick();
        return;
    }
    if (e[8] == 1) {                                              // 0x543090
        updateDemoOverlay();
    } else if (e[8] == 0) {                                       // 0x543098
        initDemoOverlay(e);
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543bb0
 * @address 0x00543bb0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Enters the sub-menu of item 0 directly (return code 3): mode 2 state 5,
 *              selectedItem = menuChoice = 0, clears the selection block 0x308070 (0x36 bytes)
 *              and stores the choice at 0x30809a.
 * @windows_compatibility high
 * @author caprado
 */
void enterSubMenuDirect(DemoMenuWork* work) {
    work->mode = 2;
    work->state = 5;
    work->selectedItem = 0;
    work->menuChoice = 0;
    memset(g_game.selectBlock, 0, 0x36);                          // 0x543be4 jal 0x107c70
    g_game.selectBlock[0x2a] = (uint8_t)work->menuChoice;         // 0x543bf4 sb 0x30809a
}

/**
 * @category game/ui
 * @status complete
 * @original func_00543c10
 * @address 0x00543c10
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Entry 4 destructor: releases the demo textures and clears the draw-callback list.
 * @windows_compatibility high
 * @author caprado
 */
void destroyDemoOverlay(void) {
    func_001d9260();
    clearPointerArray();                                          // 0x543c20 jal 0x1af240
}
