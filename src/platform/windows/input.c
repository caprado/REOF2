#include "input.h"
#include "input_script.h"
#include "../../game/pad_state.h"
#include <windows.h>
#include <string.h>

/* Pad data bytes of the current tick, as the pad library hands them to readPadFrame:
 * [0..1] button halfword (active-low, hi byte then lo byte), [2] right X, [3] right Y,
 * [4] left X, [5] left Y, [6..17] pressures. */
static uint8_t s_virtualPad[18];

void initInput(void) {
    memset(s_virtualPad, 0, sizeof(s_virtualPad));
    s_virtualPad[0] = 0xff;
    s_virtualPad[1] = 0xff;
    s_virtualPad[2] = 0x80;
    s_virtualPad[3] = 0x80;
    s_virtualPad[4] = 0x80;
    s_virtualPad[5] = 0x80;
    inputScriptInit();
}

void updateInput(void) {
    uint16_t raw = 0;      // active-high libpad layout
    HWND foreground = GetForegroundWindow();
    HWND ourWindow = FindWindowA("REOF2Window", NULL);

    if (foreground == ourWindow && !inputScriptActive()) {         // scripted runs take no keyboard input
        if (GetAsyncKeyState(VK_UP) & 0x8000)     raw |= PAD_RAW_UP;
        if (GetAsyncKeyState(VK_DOWN) & 0x8000)   raw |= PAD_RAW_DOWN;
        if (GetAsyncKeyState(VK_LEFT) & 0x8000)   raw |= PAD_RAW_LEFT;
        if (GetAsyncKeyState(VK_RIGHT) & 0x8000)  raw |= PAD_RAW_RIGHT;
        if (GetAsyncKeyState('Z') & 0x8000)       raw |= PAD_RAW_CIRCLE;
        if (GetAsyncKeyState(VK_SPACE) & 0x8000)  raw |= PAD_RAW_CIRCLE;
        if (GetAsyncKeyState('X') & 0x8000)       raw |= PAD_RAW_CROSS;
        if (GetAsyncKeyState('C') & 0x8000)       raw |= PAD_RAW_SQUARE;
        if (GetAsyncKeyState('V') & 0x8000)       raw |= PAD_RAW_TRIANGLE;
        if (GetAsyncKeyState(VK_RETURN) & 0x8000) raw |= PAD_RAW_START;
        if (GetAsyncKeyState(VK_BACK) & 0x8000)   raw |= PAD_RAW_SELECT;
        if (GetAsyncKeyState('Q') & 0x8000)       raw |= PAD_RAW_L1;
        if (GetAsyncKeyState('E') & 0x8000)       raw |= PAD_RAW_R1;
        if (GetAsyncKeyState('A') & 0x8000)       raw |= PAD_RAW_L2;
        if (GetAsyncKeyState('D') & 0x8000)       raw |= PAD_RAW_R2;
    }

    raw |= inputScriptTick();                                 // validation harness presses (0 without a script)

    s_virtualPad[0] = (uint8_t)(~raw >> 8);
    s_virtualPad[1] = (uint8_t)(~raw & 0xff);
    s_virtualPad[2] = 0x80;
    s_virtualPad[3] = 0x80;
    s_virtualPad[4] = 0x80;
    s_virtualPad[5] = 0x80;
    memset(&s_virtualPad[6], 0, 12);
}

const uint8_t* getVirtualPadData(void) {
    return s_virtualPad;
}

int isKeyDown(int vkey) {
    return (GetAsyncKeyState(vkey) & 0x8000) ? 1 : 0;
}
