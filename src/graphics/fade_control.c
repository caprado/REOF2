#include "fade_control.h"
#include "../game/game_data.h"
#include <string.h>
#include <stddef.h>

/**
 * @category graphics/render
 * @status complete
 * @original func_001bb710
 * @address 0x001bb710
 * @description Clears both fade control buffers. Called during secondary init.
 * @windows_compatibility high
 * @author caprado
 */
void clearFadeBuffers(void) {
    memset(g_game.fadeBuffer2, 0, 0x18);
    memset(g_game.fadeBuffer1, 0, 0x20);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001bbab0 (tail-calls func_001bbb80)
 * @address 0x001bbab0
 * @description Resets the fade state: clears fadeBuffer2 state byte (+0), mode (+4),
 *              direction (+6), duration (+0x12) and config pointer (+0x14), then clears
 *              fadeBuffer1 (func_001bbb80 = memset 0x307fc0, 0, 0x20).
 * @windows_compatibility high
 * @author caprado
 */
void resetFadeState(void) {
    uint8_t* buf = g_game.fadeBuffer2;
    buf[0] = 0;
    *(int16_t*)(buf + 4) = 0;
    *(int16_t*)(buf + 6) = 0;
    *(int16_t*)(buf + 0x12) = 0;
    *(const void**)(buf + 0x14) = NULL;
    memset(g_game.fadeBuffer1, 0, 0x20);
}
