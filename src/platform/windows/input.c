#include "input.h"
#include "../../game/menu_state.h"
#include "../../game/game_data.h"
#include <windows.h>

/*
 * Button bits in the game's pad words (0x3136e0 pressed-this-frame, 0x3136e8 held, 0x3136f8
 * repeat). This is the layout the game code tests, not the raw libpad layout; the libpad -> game
 * remap (func_001a5890 / func_001a15f0 / func_001b0430) is ported in chunk 2a and replaces this
 * table. Verified from demo.bin's title code: UP/DOWN (cursor), 0x10 cancel, 0x20 confirm,
 * 0x8000 START (func_0054f250). The remaining bits are placeholders until the pad chain is ported.
 */
#define GAME_BTN_UP       0x0001
#define GAME_BTN_DOWN     0x0002
#define GAME_BTN_LEFT     0x0004   // unverified
#define GAME_BTN_RIGHT    0x0008   // unverified
#define GAME_BTN_CANCEL   0x0010   // triangle on the PS2 pad
#define GAME_BTN_CONFIRM  0x0020   // circle / cross
#define GAME_BTN_SELECT   0x0100   // unverified
#define GAME_BTN_L1       0x0200   // unverified
#define GAME_BTN_R1       0x0400   // unverified
#define GAME_BTN_L2       0x1000   // unverified
#define GAME_BTN_R2       0x2000   // unverified
#define GAME_BTN_START    0x8000

// Track previous frame state for edge detection
static uint32_t s_prevButtons = 0;
static uint32_t s_currentButtons = 0;

void initInput(void) {
    // Pad status table (0x2a0f20, 24-byte entries, written by the libpad updater func_001a5890):
    // byte 0 == 1 marks the controller on port 0 as connected. The Windows keyboard is always present.
    getSequenceTable()[0] = 1;
    s_prevButtons = 0;
    s_currentButtons = 0;
}

void updateInput(void) {
    uint32_t buttons = 0;
    uint32_t pressed;

    // Only capture input when our window is focused
    HWND foreground = GetForegroundWindow();
    HWND ourWindow = FindWindowA("REOF2Window", NULL);
    if (foreground != ourWindow) {
        // Window not focused — clear all input
        s_prevButtons = s_currentButtons;
        s_currentButtons = 0;
        g_game.controllerState = 0;
        g_game.padWord36e8 = 0;
        g_game.padWord36f8 = 0;
        return;
    }

    // D-pad: arrow keys
    if (GetAsyncKeyState(VK_UP) & 0x8000)    buttons |= GAME_BTN_UP;
    if (GetAsyncKeyState(VK_DOWN) & 0x8000)  buttons |= GAME_BTN_DOWN;
    if (GetAsyncKeyState(VK_LEFT) & 0x8000)  buttons |= GAME_BTN_LEFT;
    if (GetAsyncKeyState(VK_RIGHT) & 0x8000) buttons |= GAME_BTN_RIGHT;

    // Face buttons
    if (GetAsyncKeyState('Z') & 0x8000)      buttons |= GAME_BTN_CONFIRM;
    if (GetAsyncKeyState(VK_SPACE) & 0x8000) buttons |= GAME_BTN_CONFIRM;
    if (GetAsyncKeyState('X') & 0x8000)      buttons |= GAME_BTN_CANCEL;
    if (GetAsyncKeyState('C') & 0x8000)      buttons |= GAME_BTN_L1;
    if (GetAsyncKeyState('V') & 0x8000)      buttons |= GAME_BTN_R1;

    // Start / Select
    if (GetAsyncKeyState(VK_RETURN) & 0x8000) buttons |= GAME_BTN_START;
    if (GetAsyncKeyState(VK_BACK) & 0x8000)   buttons |= GAME_BTN_SELECT;

    // Shoulder buttons
    if (GetAsyncKeyState('Q') & 0x8000)      buttons |= GAME_BTN_L1;
    if (GetAsyncKeyState('E') & 0x8000)      buttons |= GAME_BTN_R1;
    if (GetAsyncKeyState('A') & 0x8000)      buttons |= GAME_BTN_L2;
    if (GetAsyncKeyState('D') & 0x8000)      buttons |= GAME_BTN_R2;

    s_prevButtons = s_currentButtons;
    s_currentButtons = buttons;
    pressed = buttons & ~s_prevButtons;

    // Pad block 0 as func_001b0430 fills it from the libpad entity:
    //   0x3136e0 = entity +0x10 (pressed this frame), 0x3136e8 = entity +0x08 (held),
    //   0x3136f8 = repeat word (not produced yet)
    g_game.controllerState = pressed;
    g_game.padWord36e8 = buttons;
    g_game.padWord36f8 = 0;

    // Also update entity data if it exists (for func_001b0720 etc.)
    //   +0x08: current frame buttons, +0x0C: previous frame buttons,
    //   +0x10: just pressed (rising edge), +0x14: just released (falling edge)
    if (g_game.entityDataPtr != NULL) {
        uint8_t* entity = (uint8_t*)g_game.entityDataPtr;
        uint32_t prev = *(uint32_t*)(entity + 0x08);
        *(uint32_t*)(entity + 0x0C) = prev;
        *(uint32_t*)(entity + 0x08) = buttons;
        *(uint32_t*)(entity + 0x10) = buttons & ~prev;
        *(uint32_t*)(entity + 0x14) = ~buttons & prev;
    }
}

int isKeyDown(int vkey) {
    return (GetAsyncKeyState(vkey) & 0x8000) ? 1 : 0;
}
