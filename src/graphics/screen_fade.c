#include "screen_fade.h"
#include "../game/game_data.h"
#include <string.h>

/*
 * Two per-frame overlay controllers registered as frame entries 10 and 11 by
 * func_001bc6d0 during boot. Entry +8 is the lifecycle byte (0 = first call).
 */

/**
 * @category graphics/render
 * @status complete
 * @original func_001bb230
 * @address 0x001bb230
 * @description Sets the bar overlay geometry (0x308020 block): width 0x280, height a0,
 *              y = 0x1c0 - a1, bottom 0x1c0, clears the position/colour words.
 * @windows_compatibility high
 * @author caprado
 */
void initBarOverlay(int16_t height, int16_t bottomInset) {
    BarOverlay* b = &g_game.barOverlay;
    b->f12_height = height;
    b->f0e = 0;
    b->f0c = 0;
    b->f1e_bottom = 0x1c0;
    b->f1a_y = (int16_t)(0x1c0 - bottomInset);
    b->f10_width = 0x280;
    b->f1c_right = 0x280;
    b->f18_x = 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001bb0a0
 * @address 0x001bb0a0
 * @description Frame entry 10 callback. First call: entry +8 = 1, clears the 0x24-byte
 *              bar block at 0x308020 and calls initBarOverlay(0x40, 0x40). Then each frame
 *              runs the bar's state byte: 1 = fade in (alpha = (duration-timer)*255/duration),
 *              2 = fade out (alpha = timer*255/duration, state 0 when the timer expires).
 *              The alpha replaces the top byte of colour +0x14 and is copied to +0x20.
 * @windows_compatibility high
 * @author caprado
 */
void barOverlayEntry(void* entry) {
    uint8_t* e = (uint8_t*)entry;
    BarOverlay* b = &g_game.barOverlay;
    int32_t ratio;

    if (e[8] == 0) {
        e[8] = e[8] + 1;
        memset(b, 0, 0x24);
        initBarOverlay(0x40, 0x40);
        return;
    }

    switch (b->f00_state) {
        case 1:
            if (b->f04_timer > 0) {
                b->f04_timer = b->f04_timer - 1;
            }
            ratio = (b->f08_duration - b->f04_timer);
            ratio = (ratio << 8) - ratio;             // * 255
            ratio = ratio / b->f08_duration;
            b->f14_color = (b->f14_color & 0x00ffffff) | ((uint32_t)(ratio & 0xff) << 24);
            b->f20_outColor = b->f14_color;
            break;

        case 2:
            if (b->f04_timer > 0) {
                b->f04_timer = b->f04_timer - 1;
            }
            if (b->f04_timer == 0) {
                b->f00_state = 0;
                break;
            }
            ratio = (b->f04_timer << 8) - b->f04_timer;   // * 255
            ratio = ratio / b->f08_duration;
            b->f14_color = (b->f14_color & 0x00ffffff) | ((uint32_t)(ratio & 0xff) << 24);
            b->f20_outColor = b->f14_color;
            break;

        default:
            break;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001babf0
 * @address 0x001babf0
 * @description Frame entry 11 callback. First call: entry +8 = 1, clears the 0x20-byte block
 *              at 0x308050 and sets its rectangle to 0,0 / 0x280 x 0x1e0. Then each frame runs
 *              the state byte: 1 = alpha += step until >= 1.0 (then alpha = 1.0, state 0x63,
 *              +4 = 0x63); 2 = alpha += step until < 0 (then alpha = 0, +4 = 0x63, state 0);
 *              other non-zero states return to 0 once +4 is 0.
 * @windows_compatibility high
 * @author caprado
 */
void screenFadeEntry(void* entry) {
    uint8_t* e = (uint8_t*)entry;
    ScreenFade* f = &g_game.screenFade;
    float next;

    if (e[8] == 0) {
        e[8] = 1;
        memset(f, 0, 0x20);
        f->f14_x = 0;
        f->f18_width = 0x280;
        f->f1a_height = 0x1e0;
        f->f16_y = 0;
        return;
    }

    switch (f->f00_state) {
        case 1:
            next = f->f0c_alpha + f->f10_step;
            f->f0c_alpha = next;
            if (next <= 1.0f) {
                break;
            }
            f->f0c_alpha = 1.0f;
            f->f00_state = 0x63;
            f->f04 = 0x63;
            break;

        case 2:
            next = f->f0c_alpha + f->f10_step;
            f->f0c_alpha = next;
            if (!(next < 0.0f)) {
                break;
            }
            f->f0c_alpha = 0.0f;
            f->f04 = 0x63;
            f->f00_state = 0;
            break;

        case 0:
            break;

        default:
            if (f->f04 == 0) {
                f->f00_state = 0;
            }
            break;
    }
}
