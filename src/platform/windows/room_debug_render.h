#ifndef ROOM_DEBUG_RENDER_H
#define ROOM_DEBUG_RENDER_H

#include <stdint.h>
/*
 * Harness: draws the registered room / player mesh packets with an auto-framed orbit camera while
 * game.bin is in a room (REOF2_ROOM_VIEW=1) and saves the frame buffer to a BMP once
 * (REOF2_SCREENSHOT=<path>, REOF2_SCREENSHOT_FRAME=<tick>). Not part of the game's own render path.
 */
void renderRoomDebugView(void);
void rememberModelMotion(const uint8_t* entry, const uint8_t* motion);   /* copy of a model's AHI node block */

#endif
