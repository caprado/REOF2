#include "pad_blocks.h"
#include "pad_input.h"
#include "game_data.h"
#include <string.h>

#define PI_F            3.1415927410125732f   // gp-0x7fc8
#define UNITS_PER_DEG_F 182.04444885253906f   // gp-0x7fc4 (65536 / 360)

/* 0x21c160: square / cross / circle remap per button layout (0x3137cc), 3 words per layout. */
static const uint32_t s_menuButtonRemap[4][3] = {
    { 0x100, 0x010, 0x020 },
    { 0x010, 0x100, 0x020 },
    { 0x100, 0x020, 0x010 },
    { 0x010, 0x020, 0x100 },
};

/**
 * @category utility/math
 * @status complete
 * @original func_00191ca0
 * @address 0x00191ca0
 * @description Radians to 1/65536-turn units: degrees = 180 * x / pi, negative angles + 360,
 *              times 182.044 and truncated (unsigned conversion idiom above 2^31).
 * @windows_compatibility high
 * @author caprado
 */
uint16_t angleToUnits(float radians) {
    float deg = 180.0f * radians / PI_F;
    float units;
    int32_t v;
    if (deg < 0.0f) {
        deg += 360.0f;
    }
    units = UNITS_PER_DEG_F * deg;
    if (units >= 2147483648.0f) {
        v = (int32_t)((int64_t)(units - 2147483648.0f) | 0x80000000);
    } else {
        v = (int32_t)units;
    }
    return (uint16_t)v;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a1740
 * @address 0x001a1740
 * @description Scales a stick axis: 0 stays 0; the sign is kept, values below the dead zone become
 *              0, others shrink by (deadzone - 1) and are multiplied by `scale`.
 * @windows_compatibility high
 * @author caprado
 */
int16_t scaleAnalogAxis(int16_t value, int16_t deadzone, float scale) {
    int32_t sign = 1;
    int32_t v = value;
    if (v == 0) {
        return 0;
    }
    if (v < 0) {
        v = -v;
        sign = -1;
    }
    if (v < deadzone) {
        v = 0;
    }
    if (v != 0) {
        v = (int32_t)(scale * (float)(v - (deadzone - 1)));
    }
    return (int16_t)(v * sign);
}

/**
 * @category system/irq
 * @status complete
 * @original func_001a15f0
 * @address 0x001a15f0
 * @description Copies one stick (which 0 left, 1 right) of a pad entity into `out` and rescales it
 *              with the port's analog configuration: dead zone a (left) or c (right, replaces b),
 *              scale = 127 / (127 - (deadzone - 1)); the magnitude shrinks by (deadzone - 1) and
 *              both axes go through scaleAnalogAxis.
 * @windows_compatibility high
 * @author caprado
 */
void computeBlockAnalog(int32_t port, int32_t which, PadAnalog* out) {
    const PadEntity* e = &g_game.padEntity[port];                    // gp-0x642c
    int16_t a, b, c, deadzone;
    float scale;
    *out = which ? e->right : e->left;                               // 0x1a1638..0x1a164c (3 words)
    getPadAnalogConfig(port, &a, &b, &c);                            // 0x1a1650 jal 0x1a5ad0
    if (which != 0) {
        b = c;                                                       // 0x1a1660
    }
    deadzone = b;
    scale = 127.0f / (127.0f - (float)(deadzone - 1));               // 0x1a166c..0x1a168c
    if (out->magnitude != 0) {                                       // 0x1a1698
        float m = scale * (float)(out->magnitude - (deadzone - 1));
        if (m >= 2147483648.0f) {
            out->magnitude = (int16_t)(int32_t)((int64_t)(m - 2147483648.0f) | 0x80000000);
        } else {
            out->magnitude = (int16_t)(int32_t)m;
        }
    }
    out->x = scaleAnalogAxis(out->x, deadzone, scale);               // 0x1a1704
    out->y = scaleAnalogAxis(out->y, deadzone, scale);               // 0x1a1718
}

/* 0x1b049c / 0x1b04cc: the clear applied to a pad block when its entity is not connected. */
static void clearPadBlock(PadBlock* b) {
    b->held = 0;
    b->pressed = 0;
    b->released = 0;
    b->leftMag = 0;
    b->rightMag = 0;
    b->leftAngle = 0;
    b->rightAngle = 0;
    b->leftX = 0;
    b->leftY = 0;
    b->rightX = 0;
    b->rightY = 0;
}

/* 0x1b0510..0x1b05ac and 0x1b05d4..0x1b066c: entity -> pad block copy. */
static void copyEntityToBlock(PadBlock* b, const PadEntity* e) {
    b->prev3 = b->prev2;
    b->prev2 = b->prev1;
    b->prev1 = b->held;
    b->held = e->held;
    b->pressed = e->pressed;
    b->released = e->released;
    b->leftX = e->left.x;
    b->leftY = e->left.y;
    b->rightX = e->right.x;
    b->rightY = e->right.y;
    b->leftMag = e->left.magnitude;
    b->rightMag = e->right.magnitude;
    b->leftAngle = (int16_t)(angleToUnits(e->left.angle) - 0x4000);
    b->rightAngle = (int16_t)(angleToUnits(e->right.angle) - 0x4000);
}

/**
 * @category system/irq
 * @status complete
 * @original func_001b0430
 * @address 0x001b0430
 * @description For every pad entity (gp-0x6350 count): an entity whose status is not 1 clears its
 *              main (0x3136e0) and alternate (0x313620) pad blocks; then both blocks take the
 *              entity's held / pressed / released words (history shifted), stick values and stick
 *              angles (gp-0x6430 for the main block, gp-0x642c for the alternate one, the same
 *              array), and both sticks are rescaled with computeBlockAnalog (results unused).
 * @windows_compatibility high
 * @author caprado
 */
void updatePadBlocks(void) {
    int32_t i;
    for (i = 0; i < g_game.entityCount; i++) {
        const PadEntity* e = &g_game.padEntity[i];
        PadAnalog scratchLeft, scratchRight;
        if (e->status != 1) {                                        // 0x1b0474
            clearPadBlock(&g_game.padBlock[i]);
            clearPadBlock(&g_game.padBlockAlt[i]);
        }
        copyEntityToBlock(&g_game.padBlock[i], e);                   // 0x1b0510
        computeBlockAnalog(i, 0, &scratchLeft);                      // 0x1b05b0 jal 0x1a15f0
        computeBlockAnalog(i, 1, &scratchRight);                     // 0x1b05c0
        copyEntityToBlock(&g_game.padBlockAlt[i], e);                // 0x1b05d4 (gp-0x642c)
    }
}

/**
 * @category system/irq
 * @status complete
 * @original func_001b06a0
 * @address 0x001b06a0
 * @description Auto-repeat word of a pad block: a newly pressed direction (bits 0-3 / 16-19)
 *              restarts the 12-frame delay and repeats at once; a held direction repeats every 2
 *              frames once the delay ran out; no direction resets the delay. The other pressed
 *              buttons (0x8ff0) are always included.
 * @windows_compatibility high
 * @author caprado
 */
void updatePadRepeat(PadBlock* block) {
    block->repeat = 0;
    if (block->pressed & 0x000f000f) {
        block->repeatTimer = 0xc;
        block->repeat = block->pressed;
    } else if (block->held & 0x000f000f) {
        block->repeatTimer = block->repeatTimer - 1;
        if (block->repeatTimer < 0) {
            block->repeatTimer = 2;
            block->repeat = block->held;
        }
    } else {
        block->repeatTimer = 0xc;
    }
    block->repeat |= block->pressed & 0x8ff0;
}

/**
 * @category system/irq
 * @status complete
 * @original func_001b0ae0
 * @address 0x001b0ae0
 * @description Merged pad block 0x3135f0 from port 0: held history shifted and held = block 0
 *              held, pressed / released recomputed from the previous held word, stick values
 *              copied, auto-repeat, the left-stick direction nibble folded into the d-pad bits of
 *              pressed / held / repeat, then the menu input word 0x491360: pressed with square,
 *              cross and circle remapped by the button layout 0x3137cc (table 0x21c160).
 * @windows_compatibility high
 * @author caprado
 */
void updateMergedPad(void) {
    PadBlock* m = &g_game.padMerged;
    const PadBlock* b0 = &g_game.padBlock[0];
    const uint32_t* remap = s_menuButtonRemap[g_game.systemStateBuffer[0x2c] & 3];   // 0x3137cc
    uint32_t pressed, menu;

    m->prev3 = m->prev2;                                             // 0x1b0b24 (0x313604)
    m->prev2 = m->prev1;
    m->prev1 = m->held;
    m->held = b0->held;                                              // 0x1b0b3c (0x3135f8 <- 0x3136e8)
    m->leftX = b0->leftX;                                            // 0x313614 <- 0x313704
    m->leftY = b0->leftY;                                            // 0x313616 <- 0x313706
    m->pressed = m->held & ~m->prev1;                                // 0x1b0b9c (0x3135f0)
    m->released = m->prev1 & ~m->held;                               // 0x1b0ba4 (0x3135f4)
    m->rightX = b0->rightX;                                          // 0x31361c <- 0x31370c
    m->rightY = b0->rightY;                                          // 0x31361e <- 0x31370e
    m->leftMag = b0->leftMag;                                        // 0x313610 <- 0x313700
    m->rightMag = b0->rightMag;                                      // 0x313618 <- 0x313708
    m->leftAngle = b0->leftAngle;                                    // 0x313612 <- 0x313702
    m->rightAngle = b0->rightAngle;                                  // 0x31361a <- 0x31370a
    updatePadRepeat(m);                                              // 0x1b0bdc jal 0x1b06a0
    m->pressed |= (m->pressed & 0x000f0000) >> 16;                   // 0x1b0c3c
    m->held |= (m->held & 0x000f0000) >> 16;                         // 0x1b0c44
    m->repeat |= (m->repeat & 0x000f0000) >> 16;                     // 0x1b0c74
    pressed = m->pressed;
    menu = 0;
    if (pressed & 0x100) {
        menu |= remap[0];
    }
    if (pressed & 0x10) {
        menu |= remap[1];
    }
    if (pressed & 0x20) {
        menu |= remap[2];
    }
    g_game.gm.menuInputWord = (pressed & ~0x130u) | menu;              // 0x1b0cc4 (0x491360)
}

/**
 * @category system/irq
 * @status complete
 * @original func_001ba8f0
 * @address 0x001ba8f0
 * @description Per-frame input update: pad blocks from the entities, auto-repeat for the four
 *              main blocks (0x3136e0 / 0x313710 / 0x313740 / 0x313770), then the merged block.
 * @windows_compatibility high
 * @author caprado
 */
void updateInputState(void) {
    updatePadBlocks();                                               // 0x1ba8f8 jal 0x1b0430
    updatePadRepeat(&g_game.padBlock[0]);
    updatePadRepeat(&g_game.padBlock[1]);
    updatePadRepeat(&g_game.padBlock[2]);
    updatePadRepeat(&g_game.padBlock[3]);
    updateMergedPad();                                               // 0x1ba930 jal 0x1b0ae0
}
