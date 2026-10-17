#ifndef ARRAY_H
#define ARRAY_H

#include <stdint.h>

/* Draw-callback list (original 0x2aa890, count at gp-0x63b4, max 8 entries).
 * Storage is g_game.callbackArray / g_game.callbackCount; dispatched once per
 * tick by dispatchCallbackArray() in src/game/game_state_manager.c. */
void clearPointerArray(void);                       // func_001af240
void addToPointerArray(void (*callback)(void));     // func_001af280
void removeFromPointerArray(void (*callback)(void)); // func_001af2f0
int32_t getPointerArrayCount(void);
void (*getPointerArrayEntry(int32_t index))(void);

#endif
