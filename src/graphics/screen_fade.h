#ifndef SCREEN_FADE_H
#define SCREEN_FADE_H

#include <stdint.h>

/* Bar overlay block, original 0x308020 (0x24 bytes). Field names carry their PS2 offset. */
typedef struct BarOverlay {
    uint8_t  f00_state;      // +0x00 (0x308020): 0 idle, 1 fade in, 2 fade out
    uint8_t  pad01[3];
    int32_t  f04_timer;      // +0x04 (0x308024)
    int32_t  f08_duration;   // +0x08 (0x308028)
    int16_t  f0c;            // +0x0c (0x30802c)
    int16_t  f0e;            // +0x0e (0x30802e)
    int16_t  f10_width;      // +0x10 (0x308030) = 0x280
    int16_t  f12_height;     // +0x12 (0x308032)
    uint32_t f14_color;      // +0x14 (0x308034) colour, alpha in the top byte
    int16_t  f18_x;          // +0x18 (0x308038)
    int16_t  f1a_y;          // +0x1a (0x30803a) = 0x1c0 - inset
    int16_t  f1c_right;      // +0x1c (0x30803c) = 0x280
    int16_t  f1e_bottom;     // +0x1e (0x30803e) = 0x1c0
    uint32_t f20_outColor;   // +0x20 (0x308040) colour handed to the draw code
} BarOverlay;

/* Full-screen fade block, original 0x308050 (0x20 bytes). */
typedef struct ScreenFade {
    uint8_t  f00_state;      // +0x00 (0x308050): 1 fade in, 2 fade out, 0x63 done
    uint8_t  pad01[3];
    int32_t  f04;            // +0x04 (0x308054): completion marker (0x63)
    uint32_t f08_color;      // +0x08 (0x308058) colour of the fade (startScreenFade)
    float    f0c_alpha;      // +0x0c (0x30805c)
    float    f10_step;       // +0x10 (0x308060)
    int16_t  f14_x;          // +0x14 (0x308064)
    int16_t  f16_y;          // +0x16 (0x308066)
    int16_t  f18_width;      // +0x18 (0x308068) = 0x280
    int16_t  f1a_height;     // +0x1a (0x30806a) = 0x1e0
    uint8_t  pad1c[4];
} ScreenFade;

void initBarOverlay(int16_t height, int16_t bottomInset);   // func_001bb230
void barOverlayEntry(void* entry);                          // func_001bb0a0 (frame entry 10)
void screenFadeEntry(void* entry);                          // func_001babf0 (frame entry 11)

#endif
