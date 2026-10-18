#include "boot_init.h"
#include "game_data.h"
#include "game_state_manager.h"
#include "../graphics/render_state_manager.h"
#include "../graphics/sort_table.h"
#include "../graphics/screen_fade.h"
#include "../graphics/game_font.h"
#include "../audio/sound_bank.h"
#include "../core/utility/array.h"
#include "../graphics/pit_textures.h"
#include <string.h>

// Not yet ported (GS texture uploads): pit_tex\demo_com.tex and pit_tex\init.tex loaders
extern void func_001d8e00(void);
// Not yet ported: text render draw callback registered by initTextSystem
extern void func_001b3fa0(void);

/* Background colour table at 0x21bf70, 3 bytes (r, g, b) per index. The ELF callers
 * use indices 0 and 1; 16 entries are carried over verbatim. */
static const uint8_t s_backgroundColorTable[48] = {
    0x00, 0x00, 0x00, 0xc0, 0x00, 0x00, 0x00, 0xc0, 0x00, 0x00, 0x00, 0xc0,
    0xc0, 0xc0, 0x00, 0x00, 0xc0, 0xc0, 0xc0, 0x00, 0xc0, 0xc0, 0xc0, 0xc0,
    0x40, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x40, 0x00, 0x40, 0x20,
    0x40, 0x40, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

/**
 * @category graphics/render
 * @status complete
 * @original func_001aeef0
 * @address 0x001aeef0
 * @description Selects the background colour: copies r/g/b from the table at 0x21bf70
 *              (3 bytes per index) into 0x31348c..e and sets render state 0x14 to
 *              0xff000000 | r<<16 | g<<8 | b.
 * @windows_compatibility high
 * @author caprado
 */
void setBackgroundColorIndex(int32_t index) {
    const uint8_t* entry = &s_backgroundColorTable[index * 3];
    uint32_t color;

    g_game.backgroundColor[0] = entry[0];
    g_game.backgroundColor[1] = entry[1];
    g_game.backgroundColor[2] = entry[2];
    color = 0xff000000u | ((uint32_t)g_game.backgroundColor[0] << 16);
    color = color | ((uint32_t)g_game.backgroundColor[1] << 8);
    color = color | (uint32_t)g_game.backgroundColor[2];
    applyRenderState(0x14, color);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001ae950
 * @address 0x001ae950
 * @description Sets the default render states. With a0 == 0 the full set is applied
 *              (0xe, 1, 0x15, 0x12, 0xf, 0x10 = 1000.0f, 0x11 = 10000.0f, 0xc, 0x66, 0x62,
 *              2, 0); always sets 0x3137f0..f3 = 4, 5, 0, 0xff and states 0x5e = 0x32,
 *              0x63 = 0x10000. func_001aefc0, called first, is an empty function.
 * @windows_compatibility high
 * @author caprado
 */
void initRenderDefaults(int32_t skipFullSet) {
    const uint32_t f1000 = 0x447a0000u;     // 1000.0f
    const uint32_t f10000 = 0x461c4000u;    // (float)0x2710 = 10000.0f

    if (skipFullSet == 0) {
        applyRenderState(0xe, 0);
        applyRenderState(1, 0x200);
        applyRenderState(0x15, 2);
        applyRenderState(0x12, 0);
        applyRenderState(0xf, 0x80ffffffu);
        applyRenderState(0x10, f1000);
        applyRenderState(0x11, f10000);
        applyRenderState(0xc, 0);
        applyRenderState(0x66, 0);
        applyRenderState(0x62, 0);
        applyRenderState(2, 0);
        applyRenderState(0, 0);
    }
    g_game.systemStateBuffer[0x52] = 0;      // 0x3137f2
    g_game.systemStateBuffer[0x50] = 4;      // 0x3137f0
    g_game.systemStateBuffer[0x51] = 5;      // 0x3137f1
    g_game.systemStateBuffer[0x53] = 0xff;   // 0x3137f3
    applyRenderState(0x5e, 0x32);
    applyRenderState(0x63, 0x10000);
}

/**
 * @category game/ui
 * @status complete
 * @original func_001b44c0
 * @address 0x001b44c0
 * @description Clears the text buffer at 0x306c00 (0x1190 bytes) and registers the text
 *              render callback (0x1b3fa0) in the draw-callback list.
 * @windows_compatibility high
 * @author caprado
 */
void initTextSystem(void) {
    memset(g_game.textBuffer, 0, 0x1190);
    addToPointerArray(func_001b3fa0);
}

/**
 * @category game/ui
 * @status complete
 * @original func_001b3830
 * @address 0x001b3830
 * @description Loads font 6 (DATA\ROM\FONT\D20LE04.BIN) and initialises the text system.
 * @windows_compatibility high
 * @author caprado
 */
void loadTextFont(void) {
    loadFontIndex(6);
    initTextSystem();
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001dac50
 * @address 0x001dac50
 * @description Loads the "common" sound bank into category 0.
 * @windows_compatibility high
 * @author caprado
 */
void loadCommonSoundBank(void) {
    loadSoundBankByName("common", 0);
}

/**
 * @category core/init
 * @status complete
 * @original func_001bc6d0
 * @address 0x001bc6d0
 * @description Common system init run from boot state 0 (and the state-11 retry):
 *              sort table init/reset, background colour 0, render defaults, frame entries
 *              10 (bar overlay) and 11 (screen fade), "common" sound bank, 0x3137a0 = 0,
 *              demo_com.tex, then the text font.
 * @windows_compatibility high
 * @author caprado
 */
void initCommonSystems(void) {
    initSortTable();
    resetSortTable();
    setBackgroundColorIndex(0);
    initRenderDefaults(0);
    initializeFrameEntry((uintptr_t)barOverlayEntry, 0xa);
    initializeFrameEntry((uintptr_t)screenFadeEntry, 0xb);
    loadCommonSoundBank();
    g_game.systemStateBuffer[0] = 0;         // 0x3137a0
    func_001d8e00();
    loadTextFont();
}

/**
 * @category core/init
 * @status complete
 * @original func_001bbf40
 * @address 0x001bbf40
 * @description Boot graphics init: initCommonSystems then the pit_tex\init.tex upload.
 * @windows_compatibility high
 * @author caprado
 */
void initBootGraphics(void) {
    initCommonSystems();
    loadInitTextures();
}
