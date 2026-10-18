#include "player_pad.h"
#include "game_data.h"
#include "game_mode.h"             // isNetworkModeZero
#include "resource_queue.h"        // getNetworkMode

/* ELF 0x21c160: the pad bits that replace 0x100 / 0x10 / 0x20 of the raw word for each controller
 * layout 0x3137cc (six layouts, three words each). */
static const uint32_t s_layoutBits[6][3] = {
    { 0x100, 0x10, 0x20 }, { 0x10, 0x100, 0x20 }, { 0x100, 0x20, 0x10 },
    { 0x10, 0x20, 0x100 }, { 0x20, 0x100, 0x10 }, { 0x20, 0x10, 0x100 },
};

/**
 * @category game/entity
 * @status complete
 * @original func_001b08b0
 * @address 0x001b08b0
 * @description Per-player pad words. Network mode 1: only the local player (0x4912bd), pad 0; single
 *              play: pad 0 unless +0xbb4 is set; other modes: the pad of gp-0x63b0[player index]
 *              (-1 = none). The history +0xf90..+0xf9c shifts, the new word is the alternate pad
 *              block's held word (0x313628 + pad * 0x30) with bits 0x130 cleared and 0x100 / 0x10 /
 *              0x20 replaced by the layout's bits (0x21c160 by 0x3137cc); +0xf88 = pressed this frame
 *              (new & ~previous), +0xf8c = released; the eight stick halfwords of the block follow at
 *              +0xfa8.
 * @windows_compatibility high
 * @author caprado
 */
void remapPlayerPad(uint8_t* player) {
    int32_t pad = 0;
    uint32_t raw, word;
    const uint32_t* bits;
    const PadBlock* block;
    uint32_t* words = (uint32_t*)(player + 0xf88);
    int16_t* sticks = (int16_t*)(player + 0xfa8);

    if (getNetworkMode() == 1) {
        if (player[3] != g_game.gm.localPlayer) {
            return;
        }
    } else if (isNetworkModeZero() != 0) {
        if (player[0xbb4] != 0) {
            return;
        }
    } else {
        pad = g_game.padByPlayer[player[3]];
    }
    if (pad == -1) {
        return;
    }
    block = &g_game.padBlockAlt[pad];
    words[5] = words[4];                                               /* +0xf9c = +0xf98 */
    words[4] = words[3];                                               /* +0xf98 = +0xf94 */
    words[3] = words[2];                                               /* +0xf94 = +0xf90 */
    raw = block->held;                                                 /* 0x313628 + pad * 0x30 */
    bits = s_layoutBits[g_game.controllerLayout];
    word = 0;
    if (raw & 0x100) {
        word |= bits[0];
    }
    if (raw & 0x10) {
        word |= bits[1];
    }
    if (raw & 0x20) {
        word |= bits[2];
    }
    words[2] = (raw & ~0x130u) | word;                                 /* addiu -0x131 == ~0x130 */                                 /* +0xf90 */
    words[0] = words[2] & ~words[3];                                   /* +0xf88 pressed */
    words[1] = words[3] & ~words[2];                                   /* +0xf8c released */
    sticks[2] = block->leftX;                                          /* +0xfac */
    sticks[3] = block->leftY;                                          /* +0xfae */
    sticks[6] = block->rightX;                                         /* +0xfb4 */
    sticks[7] = block->rightY;                                         /* +0xfb6 */
    sticks[0] = block->leftMag;                                        /* +0xfa8 */
    sticks[4] = block->rightMag;                                       /* +0xfb0 */
    sticks[1] = block->leftAngle;                                      /* +0xfaa */
    sticks[5] = block->rightAngle;                                     /* +0xfb2 */
}
