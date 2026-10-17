#include "pad_input.h"
#include "game_data.h"
#include "../platform/windows/input.h"
#include <math.h>
#include <string.h>

/* Not ported yet: vibration actuator command (func_001a6b40(port, a1, a2)). */
extern void func_001a6b40(int32_t port, int32_t a1, int32_t a2);

/* Default button configurations (ELF .data). Entry i = raw libpad mask of game button i. */
static const PadConfigEntry s_configDualShock[16] = {          // 0x217620 (pad class 1 and 2)
    { 0x1000, 1 }, { 0x4000, 1 }, { 0x8000, 1 }, { 0x2000, 1 },   // UP DOWN LEFT RIGHT
    { 0x0040, 2 }, { 0x0020, 2 }, { 0x0002, 3 }, { 0x0001, 3 },   // CROSS CIRCLE R2 L2
    { 0x0080, 2 }, { 0x0010, 2 }, { 0x0008, 3 }, { 0x0004, 3 },   // SQUARE TRIANGLE R1 L1
    { 0x0200, 0 }, { 0x0400, 0 }, { 0x0100, 0 }, { 0x0800, 0 },   // L3 R3 SELECT START
};
static const PadConfigEntry s_configDigital[16] = {            // 0x2176a0 (pad class 0)
    { 0x0400, 0 }, { 0x1000, 0 }, { 0x2000, 0 }, { 0x0800, 0 },
    { 0x0010, 0 }, { 0x0008, 0 }, { 0x8000, 0 }, { 0x4000, 0 },
    { 0x0020, 0 }, { 0x0004, 0 }, { 0x0002, 0 }, { 0x0001, 0 },
    { 0x0000, 0 }, { 0x0000, 0 }, { 0x0100, 0 }, { 0x0200, 0 },
};
/* 0x217720: resolves opposite d-pad directions (UP+DOWN, LEFT+RIGHT) to none. */
static const uint8_t s_directionFix[16] = { 0, 1, 2, 0, 4, 5, 6, 4, 8, 9, 10, 8, 0, 1, 2, 0 };
/* 0x217730: stick angle (22.5 degree steps) to direction nibble. */
static const uint8_t s_directionByAngle[16] = { 8, 9, 9, 1, 1, 5, 5, 4, 4, 6, 6, 2, 2, 10, 10, 8 };
/* 0x22a2d0: game button bit per configuration entry. */
static const uint32_t s_buttonBit[24] = {
    0x1, 0x2, 0x4, 0x8, 0x10, 0x20, 0x40, 0x80, 0x100, 0x200, 0x400, 0x800,
    0x1000, 0x2000, 0x4000, 0x8000, 0x10000, 0x20000, 0x40000, 0x80000, 0x100000, 0x200000, 0x400000, 0x800000
};
/* 0x22a2c8: analog table row installed by setupPadSystem. */
static const int16_t s_analogTableDefault[4] = { 1, 0, 0, 0 };

#define TWO_PI_F        6.2831854820251465f   // gp-0x7f3c
#define PI_F            3.1415927410125732f   // gp-0x7fc8
#define ANALOG_SCALE_F  1.4600000381469727f   // gp-0x7f08

/* ------------------------------------------------------------------------------------------
 * Pad library (ELF 0x17ff90..0x1896f0, a handle-based wrapper over libpad / the IOP). On
 * Windows the keyboard is a DualShock2 that is always plugged into port 0; the data it
 * reports comes from src/platform/windows/input.c.
 * ------------------------------------------------------------------------------------------ */
static int32_t padLibInit(void) {                                         // 0x188828 / 0x17ff90
    return 1;
}

static int32_t padLibOpen(const int32_t* params, uint32_t libBuffer) {    // 0x180038(params, buffer)
    (void)libBuffer;
    return params[1] + 1;                                                 // handle = port + 1
}

static int32_t padLibGetState(int32_t handle) {                           // 0x180340
    (void)handle;
    return 1;                                                             // connected and stable
}

static int32_t padLibGetInfo(int32_t handle, uint8_t out[4]) {            // 0x180270: mode info bytes
    (void)handle;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0x10;                                                        // bit in 0xfff00000 -> DualShock2 class
    return 0;
}

static int32_t padLibPressMode(int32_t handle, uint8_t* out) {            // 0x1896f0
    (void)handle;
    *out = 1;                                                             // analog / pressure mode available
    return 0;
}

static int32_t padLibRead(int32_t handle, uint8_t out[18]) {              // 0x180198: button bytes, sticks, pressures
    (void)handle;
    memcpy(out, getVirtualPadData(), 18);
    return 18;
}

static int32_t padLibSetActuator(int32_t handle, int32_t a1, const uint8_t* mode, int32_t a3, const uint16_t* data) {   // 0x189770
    (void)handle; (void)a1; (void)mode; (void)a3; (void)data;   // no rumble on Windows
    return 0;
}

/* ------------------------------------------------------------------------------------------ */

/**
 * @category system/irq
 * @status complete
 * @original func_001a14c0
 * @address 0x001a14c0
 * @description Clears `bytes` bytes at `buffer`: whole words first, then the remaining bytes.
 * @windows_compatibility high
 * @author caprado
 */
void clearPadWords(void* buffer, int32_t bytes) {
    uint8_t* p = (uint8_t*)buffer;
    int32_t words = bytes >> 2;
    int32_t rest = bytes & 3;
    int32_t i;
    for (i = 0; i < words; i++) {
        ((uint32_t*)p)[i] = 0;
    }
    p += words * 4;
    for (i = 0; i < rest; i++) {
        p[i] = 0;
    }
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5be0
 * @address 0x001a5be0
 * @description Clears the pad result block of port 0 (0x2a0f40, 0x24 bytes), the raw buffer
 *              (0x2a0f00), the previous raw buffer (0x2a0ee0) and the template (0x2a0ec0).
 * @windows_compatibility high
 * @author caprado
 */
void clearPadBuffers(void) {
    clearPadWords(&g_game.padResult[0], 0x24);
    clearPadWords(&g_game.padRaw[0], 0x20);
    clearPadWords(&g_game.padRawPrev[0], 0x20);
    clearPadWords(&g_game.padRawTemplate, 0x20);
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a6250
 * @address 0x001a6250
 * @description Opens a pad port through the library: params {2, port, slot, 0}; on success the
 *              status entry gets the handle, connected = 1, phase = 0, port and slot.
 * @windows_compatibility high
 * @author caprado
 */
void openPadPort(int32_t port, int32_t slot, PadStatus* status) {
    int32_t params[4] = { 2, port, slot, 0 };
    int32_t handle = padLibOpen(params, status->libBuffer);
    if ((int8_t)(handle & 0xff) < 0) {
        return;
    }
    status->handle = (uint8_t)handle;
    status->connected = 1;
    status->phase = 0;
    status->port = (uint8_t)port;
    status->slot = (uint8_t)slot;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5890
 * @address 0x001a5890
 * @description Pad system init: library init (fails -> 0), clear buffers, idle template (no data,
 *              all buttons released) copied to the previous-frame buffer, port table entry 0
 *              reset with its DMA buffer, ports opened (open mode -1: port 0 only, otherwise one
 *              entry per configured port), analog configuration row 0 from the defaults, the
 *              port/slot bytes mirrored into entry 1, input flags cleared. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t initPadSystem(void) {
    PadStatus* table = g_game.padStatus;
    int32_t i;

    if (!padLibInit()) {
        return 0;
    }
    clearPadBuffers();
    g_game.padRawTemplate.noData = 0xff;
    g_game.padRawTemplate.buttons = 0xffff;
    g_game.padRawPrev[0] = g_game.padRawTemplate;                    // 0x1a5910: 32-byte copy
    table[0].connected = 0;
    table[0].phase = 0;
    table[0].port = 0;
    table[0].slot = 0;
    table[0].analogOk = 0;
    table[0].libBuffer = 0x002a0d40;
    if (g_game.padOpenMode == -1) {
        openPadPort(0, 0, &table[0]);                                 // 0x1a593c
    } else if (g_game.padDefaultAnalogConfig[0] == 0 && g_game.padDefaultAnalogConfig[1] == 0 &&
               g_game.padDefaultAnalogConfig[2] == 0 && g_game.padDefaultAnalogConfig[3] == 0) {
        for (i = 0; i < g_game.padPortCount; i++) {                   // 0x1a595c
            openPadPort(g_game.padOpenMode, i, &table[i]);
        }
        if (i <= 0) {
            openPadPort(1, 0, &table[0]);                             // 0x1a59b4
        }
    } else {
        openPadPort(g_game.padOpenMode, 0, &table[0]);                // 0x1a59c4
        for (i = 0; i < g_game.padPortCount; i++) {                   // 0x1a59d4
            openPadPort(g_game.padOpenMode, i, &table[i + 1]);
        }
    }
    memcpy(g_game.padAnalogConfig[0], g_game.padDefaultAnalogConfig, 8);   // 0x1a5a34 sd -0x6400($gp)
    table[1].byte4 = table[0].port;                                   // 0x1a5a3c (0x2a0f44)
    table[1].analogOk = table[0].slot;                                // 0x1a5a44 (0x2a0f45)
    g_game.padInputFlagCur = 0;
    g_game.padInputFlagPrev = 0;
    return 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a1590
 * @address 0x001a1590
 * @description Clears the first pad entity (0x2a0480, 0x78 bytes).
 * @windows_compatibility high
 * @author caprado
 */
void clearPadEntities(void) {
    clearPadWords(&g_game.padEntity[0], 0x78);
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5aa0
 * @address 0x001a5aa0
 * @description Stores the three analog configuration halfwords of a port (gp-0x6400 + port*8).
 * @windows_compatibility high
 * @author caprado
 */
void setPadAnalogConfig(int32_t port, int16_t a, int16_t b, int16_t c) {
    g_game.padAnalogConfig[port][0] = a;
    g_game.padAnalogConfig[port][1] = b;
    g_game.padAnalogConfig[port][2] = c;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5ad0
 * @address 0x001a5ad0
 * @description Reads the three analog configuration halfwords of a port.
 * @windows_compatibility high
 * @author caprado
 */
void getPadAnalogConfig(int32_t port, int16_t* a, int16_t* b, int16_t* c) {
    *a = g_game.padAnalogConfig[port][0];
    *b = g_game.padAnalogConfig[port][1];
    *c = g_game.padAnalogConfig[port][2];
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a15a0
 * @address 0x001a15a0
 * @description Copies four halfwords into the analog table row of a port (gp-0x6438 + port*8)
 *              and installs the first three as that port's analog configuration.
 * @windows_compatibility high
 * @author caprado
 */
void setPadAnalogTable(const int16_t* source, int32_t port) {
    int16_t* row = g_game.padAnalogTable[port];
    row[0] = source[0];
    row[1] = source[1];
    row[2] = source[2];
    row[3] = source[3];
    setPadAnalogConfig(port, row[0], row[1], row[2]);
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a1530
 * @address 0x001a1530
 * @description Pad start-up: initPadSystem, clear the entity, point gp-0x6430 and gp-0x642c at the
 *              entity array (0x2a0480) and install the analog table of port 0 from 0x22a2c8.
 *              Returns initPadSystem's result.
 * @windows_compatibility high
 * @author caprado
 */
int32_t setupPadSystem(void) {
    int32_t result = initPadSystem();
    clearPadEntities();
    setPadAnalogTable(s_analogTableDefault, 0);
    return result;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a6310
 * @address 0x001a6310
 * @description Per-frame pad read for one port. Starts from the previous frame's raw buffer, then
 *              by library state: 2/3 -> reconnecting (connected = 2, template data, result type and
 *              mode 0); 0 -> connected = 1 with the same reset; 1 -> on the first frame (phase 0)
 *              query mode info and pressure mode, classify the pad (digital / DualShock / DualShock2),
 *              install its default button configuration, result type 1 and mode 0 / 0x60 / 0x73,
 *              analogOk from the pressure info; later frames read the pad: buttons halfword, sticks
 *              (class 1) or sticks plus pressures (class 2), actuator countdown. Result status =
 *              connected.
 * @windows_compatibility high
 * @author caprado
 */
void readPadFrame(int32_t port) {
    PadStatus* st = &g_game.padStatus[port];
    PadRaw* raw = &g_game.padRaw[port];
    PadResult* res = &g_game.padResult[port];
    int32_t state;

    *raw = g_game.padRawPrev[port];                                   // 0x1a635c: 16 halfword pairs
    state = padLibGetState(st->handle);
    if (state == 3 || state == 2) {                                   // 0x1a64b4
        st->connected = 2;
        st->phase = 0;
        st->byte4 = 0;
        st->analogOk = 0;
        st->modeInfo = 0;
        st->modeFlags = 0;
        *raw = g_game.padRawTemplate;
        res->type = 0;
        res->mode = 0;
        res->status = st->connected;
        return;
    }
    if (state == 0) {                                                 // 0x1a63e4
        st->connected = 1;
        st->phase = 0;
        st->byte4 = 0;
        st->analogOk = 0;
        st->modeInfo = 0;
        st->modeFlags = 0;
        *raw = g_game.padRawTemplate;
        res->type = 0;
        res->mode = 0;
        res->status = st->connected;
        return;
    }
    if (state != 1) {                                                 // 0x1a63c8 -> 0x1a64b4
        st->connected = 2;
        st->phase = 0;
        st->byte4 = 0;
        st->analogOk = 0;
        st->modeInfo = 0;
        st->modeFlags = 0;
        *raw = g_game.padRawTemplate;
        res->type = 0;
        res->mode = 0;
        res->status = st->connected;
        return;
    }
    if (st->phase == 0) {                                             // 0x1a6588
        uint8_t info[4];
        uint8_t pressInfo = 0;
        *raw = g_game.padRawTemplate;
        if (padLibGetInfo(st->handle, info) < 0) {
            return;                                                   // 0x1a65d4 -> epilogue without a status update
        }
        st->modeInfo = (uint32_t)info[0] | ((uint32_t)info[1] << 8) | ((uint32_t)info[2] << 16) | ((uint32_t)info[3] << 24);
        if (padLibPressMode(st->handle, &pressInfo) >= 0) {
            st->modeFlags = pressInfo;
        }
        if ((st->modeInfo & 0xffff0000u) == 0) {
            st->padClass = 0;
        } else if (st->modeInfo & 0xfff00000u) {
            st->padClass = 2;
        } else {
            st->padClass = 1;
        }
        switch (st->padClass) {
            case 0:                                                   // 0x1a66c8
                res->type = 1;
                res->mode = 0;
                memcpy(g_game.padConfig[port], s_configDigital, sizeof(s_configDigital));
                break;
            case 1:                                                   // 0x1a673c
                res->type = 1;
                res->mode = 0x60;
                memcpy(g_game.padConfig[port], s_configDualShock, sizeof(s_configDualShock));
                break;
            case 2:                                                   // 0x1a67b4
                res->type = 1;
                res->mode = 0x73;
                memcpy(g_game.padConfig[port], s_configDualShock, sizeof(s_configDualShock));
                break;
            default:
                break;
        }
        st->analogOk = (st->modeFlags & 3) ? 1 : 0;                   // 0x1a6834
        st->phase = (uint8_t)(st->phase + 1);
    } else {                                                          // 0x1a6878
        uint8_t data[18];
        if (padLibRead(st->handle, data) < 0) {
            return;
        }
        st->connected = 1;
        raw->noData = 0;
        raw->byte1 = 0;
        raw->buttons = (uint16_t)(((uint16_t)data[0] << 8) | data[1]);
        switch (st->padClass) {
            case 1:                                                   // 0x1a68f8: sticks
                raw->rightX = data[2];
                raw->rightY = data[3];
                raw->leftX = data[4];
                raw->leftY = data[5];
                break;
            case 2:                                                   // 0x1a694c: sticks and pressures
                memcpy(&raw->rightX, &data[2], 16);
                break;
            case 0:
                break;
            default:                                                  // 0x1a6a90: template data
                *raw = g_game.padRawTemplate;
                break;
        }
        if (st->actuatorTimer != 0) {                                 // 0x1a6ac4
            st->actuatorTimer = st->actuatorTimer - 1;
            if (st->actuatorTimer == 0) {
                func_001a6b40(port, 0, 0);
            }
        }
    }
    res->status = st->connected;                                      // 0x1a6b08
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5c40
 * @address 0x001a5c40
 * @description Converts a stick byte (0..255, 128 centre) to a signed value: a dead zone of
 *              88..167 maps to 0, outside it (value - 168) or (value - 87) is scaled by 1.46.
 * @windows_compatibility high
 * @author caprado
 */
int16_t analogByteToSigned(int32_t value) {
    float f;
    if (value < 0) {
        f = (float)((value >> 1) | (value & 1)) * 2.0f;              // 0x1a5c54: unsigned conversion idiom
    } else {
        f = (float)value;
    }
    if (f < 128.0f) {
        if (f > 87.0f) {
            f = 87.0f;
        }
        f = f - 87.0f;
    } else {
        f = f - 168.0f;
        if (f < 0.0f) {
            f = 0.0f;
        }
    }
    return (int16_t)(int32_t)(f * ANALOG_SCALE_F);
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a6030
 * @address 0x001a6030
 * @description Computes the angle (atan2(-y, x), 0..2pi), the angle index (degrees) and the
 *              magnitude (sqrt(x^2 + y^2), clamped to 127) of a stick; below the threshold the
 *              stick is zeroed.
 * @windows_compatibility high
 * @author caprado
 */
void computeAnalogVector(PadAnalog* analog, int16_t threshold) {
    int16_t x = analog->x;
    int16_t y = analog->y;
    float angle;
    if ((x | y) == 0) {
        angle = 0.0f;                                                 // 0x1a6060
    } else {
        angle = atan2f((float)(-y), (float)x);                        // 0x1a606c..0x1a608c
        if (angle < 0.0f) {
            angle += TWO_PI_F;
        }
    }
    analog->angle = angle;                                            // +8
    analog->angleIndex = (int16_t)(int32_t)(360.0f * (angle / TWO_PI_F));   // +6
    analog->magnitude = (int16_t)(int32_t)sqrtf((float)(x * x) + (float)(y * y));   // 0x1a60dc..0x1a6114
    if (analog->magnitude >= 0x80) {
        analog->magnitude = 0x7f;
    }
    if (analog->magnitude < threshold) {                              // 0x1a6138
        analog->x = 0;
        analog->y = 0;
        analog->angle = 0.0f;
        analog->angleIndex = 0;
        analog->magnitude = 0;
    }
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a6180
 * @address 0x001a6180
 * @description Direction nibble of a stick (UP 1, DOWN 2, LEFT 4, RIGHT 8 and diagonals) from the
 *              angle index in 22.5 degree steps (table 0x217730); 0 below magnitude 0x25.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t analogDirectionNibble(const PadAnalog* analog) {
    float f;
    int32_t index;
    if (analog->magnitude < 0x25) {
        return 0;
    }
    f = (float)analog->angleIndex / 22.5f;
    if (f >= 2147483648.0f) {
        index = (int32_t)((int64_t)(f - 2147483648.0f) | 0x80000000);
    } else {
        index = (int32_t)f;
    }
    return s_directionByAngle[index & 0xf];
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5cf0
 * @address 0x001a5cf0
 * @description Reads one port: 0 when the port is closed. readPadFrame, then no data -> clear the
 *              result buttons and sticks (returns 1). Type != 0 and even -> type 0x8000. Inverts
 *              the raw button halfword to active-high; for type 1/2/4/8/0x10/0x20 maps it through
 *              the port's button configuration into the game button word and converts the sticks
 *              (left when mode & 0x20, right when mode & 0x40); the raw buffer becomes the
 *              previous-frame buffer with its buttons inverted back. Other types clear the
 *              result. Returns 1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t readPadPort(int32_t port) {
    PadStatus* st = &g_game.padStatus[port];
    PadRaw* raw = &g_game.padRaw[port];
    PadResult* res = &g_game.padResult[port];
    uint32_t out;
    int32_t i;

    if (st->connected == 0) {
        return 0;
    }
    readPadFrame(port);                                               // 0x1a5d28 jal 0x1a6310
    if (raw->noData == 0xff) {                                        // 0x1a5d48
        res->buttons = 0;
        res->left.x = 0;
        res->left.y = 0;
        res->right.x = 0;
        res->right.y = 0;
        return 1;
    }
    if (res->type != 0 && (res->type & 1) == 0) {                     // 0x1a5dcc
        res->type = 0x8000;
    }
    raw->buttons = (uint16_t)~raw->buttons;                           // 0x1a5dfc
    switch (res->type) {
        case 0x20: case 0x10: case 8: case 4: case 2: case 1: {       // 0x1a5e54
            out = 0;
            for (i = 0; i < 16; i++) {
                if (raw->buttons & g_game.padConfig[port][i].rawMask) {
                    out |= s_buttonBit[i];
                }
            }
            res->buttons = out;                                       // 0x1a5ec8
            if (res->mode & 0x20) {                                   // 0x1a5ed0: left stick
                res->left.x = analogByteToSigned(raw->leftX);
                res->left.y = analogByteToSigned(raw->leftY);
            }
            if (res->mode & 0x40) {                                   // 0x1a5f24: right stick
                res->right.x = analogByteToSigned(raw->rightX);
                res->right.y = analogByteToSigned(raw->rightY);
            }
            g_game.padRawPrev[port] = *raw;                           // 0x1a5f88
            g_game.padRawPrev[port].buttons = (uint16_t)~g_game.padRawPrev[port].buttons;   // 0x1a5fb8
            return 1;
        }
        default:                                                      // 0x1a5fc4
            res->buttons = 0;
            res->left.x = 0;
            res->left.y = 0;
            res->right.x = 0;
            res->right.y = 0;
            return 1;
    }
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a5b10
 * @address 0x001a5b10
 * @description Port 0 result for this frame: when readPadPort reports data, analogOk is copied
 *              from the port table, the d-pad nibble is resolved (0x217720), both sticks get their
 *              vectors (thresholds from the analog configuration) and their direction nibbles are
 *              OR-ed into bits 16-19 / 20-23. The input flag is carried over.
 * @windows_compatibility high
 * @author caprado
 */
void updatePadResult(void) {
    if (readPadPort(0) != 0) {                                        // 0x1a5b20
        PadResult* res = &g_game.padResult[0];
        int16_t* cfg = g_game.padAnalogConfig[0];
        res->analogOk = g_game.padStatus[0].analogOk;                 // 0x1a5b48 (0x2a0f25 -> 0x2a0f46)
        res->buttons = (res->buttons & 0xfff0) | s_directionFix[res->buttons & 0xf];
        computeAnalogVector(&res->left, cfg[1]);                      // 0x1a5b6c
        computeAnalogVector(&res->right, cfg[2]);                     // 0x1a5b78
        res->buttons |= (uint32_t)analogDirectionNibble(&res->left) << 16;
        res->buttons |= (uint32_t)analogDirectionNibble(&res->right) << 20;
    }
    g_game.padInputFlagCur = g_game.padInputFlagPrev;                 // 0x1a5bb8
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a18c0
 * @address 0x001a18c0
 * @description Button edges: prevHeld = held, held = buttons, pressed = held & (held ^ prev),
 *              released = prev & (held ^ prev), changed = pressed | released.
 * @windows_compatibility high
 * @author caprado
 */
void updatePadEdges(PadEntity* entity, uint32_t buttons) {
    uint32_t changed;
    entity->prevHeld = entity->held;
    entity->held = buttons;
    changed = entity->prevHeld ^ entity->held;
    entity->pressed = entity->held & changed;
    entity->released = entity->prevHeld & changed;
    entity->changed = entity->pressed | entity->released;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a1910
 * @address 0x001a1910
 * @description Hold timers of the 24 game buttons: the first byte counts up to 255 while the
 *              button is held, both bytes clear when it is not.
 * @windows_compatibility high
 * @author caprado
 */
void updatePadHoldTimers(PadEntity* entity) {
    int32_t i;
    for (i = 0; i < 24; i++) {
        if (entity->held & s_buttonBit[i]) {
            if (entity->holdTimer[i][0] != 0xff) {
                entity->holdTimer[i][0] = (uint8_t)(entity->holdTimer[i][0] + 1);
            }
        } else {
            entity->holdTimer[i][0] = 0;
            entity->holdTimer[i][1] = 0;
        }
    }
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a17e0
 * @address 0x001a17e0
 * @description Per-frame pad entity update (entity 0 from result 0): updatePadResult, the update
 *              flag gp-0x643c is cleared and bumped when the result type is neither 0 nor 0x8000,
 *              status / mode / type / word 4 and both sticks are copied, then edges and hold
 *              timers from the result's button word and pressedCopy = pressed.
 * @windows_compatibility high
 * @author caprado
 */
void updatePadEntity(void) {
    PadEntity* e = &g_game.padEntity[0];
    PadResult* r = &g_game.padResult[0];
    uint32_t buttons;

    updatePadResult();                                                // 0x1a17e8 jal 0x1a5b10
    g_game.padUpdateFlag = 0;
    e->status = r->status;
    e->mode = r->mode;
    e->type = r->type;
    memcpy(&e->word04, &r->byte4, 4);                                 // 0x1a1820 lwc1/swc1 +4
    if (e->type != 0 && e->type != 0x8000) {
        g_game.padUpdateFlag = (uint8_t)(g_game.padUpdateFlag + 1);
    }
    e->left = r->left;                                                // 0x1a185c..0x1a1870
    e->right = r->right;                                              // 0x1a1874..0x1a1888
    buttons = r->buttons;                                             // 0x1a1890 (delay slot: result +8)
    updatePadEdges(e, buttons);                                       // 0x1a188c jal 0x1a18c0
    updatePadHoldTimers(e);                                           // 0x1a1894 jal 0x1a1910
    e->pressedCopy = e->pressed;                                      // 0x1a18a4
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a19a0
 * @address 0x001a19a0
 * @description 1 when the pad entity of a port has a non-zero status and a type other than 0
 *              and 0x8000.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isPadEntityActive(int32_t port) {
    PadEntity* e = &g_game.padEntity[port];
    if (e->status == 0) {
        return 0;
    }
    if (e->type == 0) {
        return 0;
    }
    return (e->type == 0x8000) ? 0 : 1;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001ba070
 * @address 0x001ba070
 * @description Sends an actuator pattern to a pad port when its mode info is known and it is
 *              connected: library call 0x189770(handle, 1, mode 3, 2, (pattern[1] << 1) | (pattern[0] & 1)).
 * @windows_compatibility high
 * @author caprado
 */
void sendPadActuator(int32_t port, const uint8_t* pattern) {
    PadStatus* st = &g_game.padStatus[port];
    uint8_t mode = 3;
    uint16_t data;
    if (st->modeFlags == 0) {
        return;
    }
    if (st->connected != 1) {
        return;
    }
    data = (uint16_t)(((uint16_t)pattern[1] << 1) | (pattern[0] & 1));
    padLibSetActuator(st->handle, 1, &mode, 2, &data);
}
