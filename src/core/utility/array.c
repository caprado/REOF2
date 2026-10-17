#include "array.h"
#include "../../game/game_data.h"
#include <stdint.h>
#include <stddef.h>

// The draw-callback list lives in GameData (g_game.callbackArray / g_game.callbackCount,
// original 0x2aa890 / gp-0x63b4) and is dispatched by dispatchCallbackArray() in
// src/game/game_state_manager.c. On the PS2 the list holds at most 8 entries.
#define CALLBACK_LIST_MAX 8

static int32_t s_arrayUnused = 0;   // Original: gp-0x63b8 (written by func_001af240, never read)

/**
 * @category utility/array
 * @status complete
 * @original func_001af240
 * @address 0x001af240
 * @description Clears the draw-callback list and resets its count to zero.
 *              Zeroes entries 0-7 and resets both count variables.
 * @windows_compatibility high
 * @author caprado
 */
void clearPointerArray(void) {
    g_game.callbackCount = 0;
    s_arrayUnused = 0;

    for (int32_t i = 7; i >= 0; i--) {
        g_game.callbackArray[i] = NULL;
    }
}

/**
 * @category utility/array
 * @status complete
 * @original func_001af280
 * @address 0x001af280
 * @description Adds a function to the draw-callback list. Ignored when the function
 *              is already registered or the list already holds 8 entries.
 *
 * Original ASM:
 *   lw $a2, -0x63b4($gp)        ; count
 *   loop: if list[i] == a0 return
 *   if count == 8 return
 *   sw $a0, list[count]; count++
 *
 * @windows_compatibility high
 * @author caprado
 */
void addToPointerArray(void (*callback)(void)) {
    int32_t count = g_game.callbackCount;

    for (int32_t i = 0; i < count; i++) {
        if (g_game.callbackArray[i] == callback) {
            return;
        }
    }
    if (count == CALLBACK_LIST_MAX) {
        return;
    }
    g_game.callbackArray[count] = callback;
    g_game.callbackCount = g_game.callbackCount + 1;
}

/**
 * @category utility/array
 * @status complete
 * @original func_001af2f0
 * @address 0x001af2f0
 * @description Removes a function from the draw-callback list. Searches for the
 *              matching entry, clears it, shifts the remaining entries down and
 *              decrements the count.
 * @windows_compatibility high
 * @author caprado
 */
void removeFromPointerArray(void (*callback)(void)) {
    int32_t count = g_game.callbackCount;
    int32_t i = 0;

    for (i = 0; i < count; i++) {
        if (g_game.callbackArray[i] == callback) {
            g_game.callbackArray[i] = NULL;
            break;
        }
    }

    if (i < count) {
        for (; i < count - 1; i++) {
            g_game.callbackArray[i] = g_game.callbackArray[i + 1];
        }
        g_game.callbackArray[i] = NULL;
        g_game.callbackCount = g_game.callbackCount - 1;
    }
}

int32_t getPointerArrayCount(void) {
    return g_game.callbackCount;
}

void (*getPointerArrayEntry(int32_t index))(void) {
    if (index < 0 || index >= CALLBACK_LIST_MAX) {
        return NULL;
    }
    return g_game.callbackArray[index];
}
