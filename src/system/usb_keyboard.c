#include "usb_keyboard.h"
#include "../game/game_data.h"

/*
 * libusbkb initialisation state machine run from boot state 6 (func_001dbdc0).
 * The six steps are dispatched through the table at 0x21fca0; each returns 1 while
 * busy and 0 when finished (success or failure), resetting the step to 0.
 *
 * The libusbkb calls (0x1dc230 init, 0x1dc4f0 open, 0x1dca18 status, 0x1dc830,
 * 0x1dc930, 0x1dc978, 0x1dc9c8, 0x1dd638) are not ported; src/stubs.c gives them
 * the results observed in PCSX2 with no keyboard attached: init succeeds, open fails,
 * so boot state 6 lasts three frames (steps 0, 1, 2) as on the real game.
 */
extern int32_t func_001dc230(int32_t* outFlag);
extern int32_t func_001dc4f0(void* device);
extern int32_t func_001dca18(int32_t a0, int32_t* outValue);
extern int32_t func_001dc830(int32_t a0, int32_t a1);
extern int32_t func_001dc930(int32_t a0, int32_t a1, int32_t a2);
extern int32_t func_001dc978(int32_t a0, int32_t a1);
extern int32_t func_001dc9c8(int32_t a0);
extern int32_t func_001dd638(int32_t a0, int32_t a1);

/**
 * @category system/irq
 * @status complete
 * @original func_001dbdf0
 * @address 0x001dbdf0
 * @description Step 0: advance to step 1, busy.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t usbKbStep0(int8_t* step) {
    *step = *step + 1;
    return 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001dbe10
 * @address 0x001dbe10
 * @description Step 1: if already initialised (gp-0x6220) stop; else run the library init.
 *              A failure or a zero flag stops (step 0, return 0); success clears gp-0x6214, sets
 *              gp-0x6220 = 1 and advances.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t usbKbStep1(int8_t* step) {
    int32_t flag;
    if (g_game.usbKbInitDone != 0) {
        *step = 0;
        return 0;
    }
    if (func_001dc230(&flag) != 0) {
        *step = 0;
        return 0;
    }
    if (flag == 0) {
        *step = 0;
        return 0;
    }
    g_game.usbKbLastResult = 0;
    g_game.usbKbInitDone = 1;
    *step = *step + 1;
    return 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001dbe90
 * @address 0x001dbe90
 * @description Step 2: open the device (0x1dc4f0 on 0x32fd70); failure stops. Otherwise
 *              poll status (0x1dca18): non-zero result or value keeps busy; with 0x32fd74 set advance,
 *              else stop.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t usbKbStep2(int8_t* step) {
    int32_t value;
    if (func_001dc4f0(g_game.usbKbDevice) != 0) {
        *step = 0;
        return 0;
    }
    g_game.usbKbLastResult = func_001dca18(0, &value);
    if (g_game.usbKbLastResult != 0) {
        return 1;
    }
    if (value != 0) {
        return 1;
    }
    if (*(int32_t*)(g_game.usbKbDevice + 4) == 0) {
        *step = 0;
        return 0;
    }
    *step = *step + 1;
    return 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001dc000
 * @address 0x001dc000
 * @description Step 3: 0x1dc830(0, 2) then poll status; advance when both report 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t usbKbStep3(int8_t* step) {
    int32_t value;
    if (func_001dc830(0, 2) != 0) {
        return 1;
    }
    g_game.usbKbLastResult = func_001dca18(0, &value);
    if (g_game.usbKbLastResult != 0) {
        return 1;
    }
    if (value != 0) {
        return 1;
    }
    *step = *step + 1;
    return 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001dbf30
 * @address 0x001dbf30
 * @description Step 4: requires 0x32fd78 != 0 (else stop); configures the device
 *              (0x1dc930/0x1dc978/0x1dc9c8/0x1dd638), sets gp-0x620c = 1, gp-0x6210 = 0 and advances
 *              when every call returned 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t usbKbStep4(int8_t* step) {
    int32_t r0, r1, r2, r3;
    if (g_game.usbKbDevice[8] == 0) {
        *step = 0;
        return 0;
    }
    r0 = func_001dc930(0, 0, 0);
    r1 = func_001dc978(0, 0);
    g_game.usbKb620c = 1;
    r2 = func_001dc9c8(0);
    r3 = func_001dd638(0, 0);
    g_game.usbKb6210 = 0;
    if (r0 == 0 && r1 == 0 && r2 == 0 && r3 == 0) {
        *step = *step + 1;
    }
    return 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001dc070
 * @address 0x001dc070
 * @description Step 5: done. Step 0, gp-0x6228 = 1, gp-0x621c = 1, return 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t usbKbStep5(int8_t* step) {
    *step = 0;
    g_game.usbKbReady = 1;
    g_game.usbKbEnabled = 1;
    return 0;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001dbdc0
 * @address 0x001dbdc0
 * @description Boot state 6: runs the libusbkb init step at gp-0x6224 through the table
 *              at 0x21fca0. Returns 1 while busy, 0 when finished.
 * @windows_compatibility high
 * @author caprado
 */
int32_t updateUsbKeyboardInit(void) {
    int8_t* step = &g_game.usbKbStep;
    switch (*step) {
        case 0: return usbKbStep0(step);
        case 1: return usbKbStep1(step);
        case 2: return usbKbStep2(step);
        case 3: return usbKbStep3(step);
        case 4: return usbKbStep4(step);
        case 5: return usbKbStep5(step);
        default: return 0;
    }
}
