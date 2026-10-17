#include "sort_table.h"
#include "../game/game_data.h"
#include <string.h>
#include <stddef.h>

/*
 * Render sort table: 256 entries of 0x20 bytes at 0x3082b0, a stack of free entry
 * indices (u16) below it at 0x3080b0..0x3082b0, and a 0xa0-slot pointer pool at
 * 0x30a2b0. On the PS2 the index stack grows downward from 0x3082b0; here the
 * stack is an array with a top index (g_game.sortFreeTop counts pushed entries).
 */

/**
 * @category utility/math
 * @status complete
 * @original func_001a57e0
 * @address 0x001a57e0
 * @description Links `count` pointer slots into a singly linked free list: slot[i] = &slot[i+1],
 *              last slot = NULL.
 * @windows_compatibility high
 * @author caprado
 */
void initPointerPool(int32_t count, void** pool) {
    int32_t i;
    for (i = 0; i < count - 1; i++) {
        pool[i] = &pool[i + 1];
    }
    pool[i] = NULL;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001b2010
 * @address 0x001b2010
 * @description Initialises the sort table: links the 0xa0-slot pointer pool, sets the
 *              sort flag (gp-0x6364) to 1, then pushes indices 0xff..0 onto the free
 *              index stack (gp-0x6370 = stack pointer, gp-0x6368 = count = 0x100).
 *              Called at the start of every dispatchCallbackArray (func_001af3a0).
 * @windows_compatibility high
 * @author caprado
 */
void initSortTable(void) {
    int32_t i;
    uint16_t value = 0xff;

    initPointerPool(0xa0, g_game.sortPool);
    g_game.sortFlag = 1;
    g_game.sortFreeTop = 0;
    for (i = 0; i < 0x100; i++) {
        g_game.sortFreeStack[g_game.sortFreeTop] = value;
        g_game.sortFreeTop++;
        value--;
    }
    g_game.sortFreeCount = 0x100;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001b2080
 * @address 0x001b2080
 * @description Clears the sort entries (the original clears 0x20 bytes at 0x3082b0 in a
 *              256-iteration loop with a constant address, i.e. one entry), rebuilds the
 *              free index stack 0xff..0 and resets gp-0x636c = 0, gp-0x6368 = 0x100.
 * @windows_compatibility high
 * @author caprado
 */
void resetSortTable(void) {
    int32_t i;
    uint16_t value = 0xff;

    for (i = 0; i < 0x100; i++) {
        memset(g_game.sortEntries[0], 0, 0x20);
    }
    g_game.sortFreeTop = 0;
    for (i = 0; i < 0x100; i++) {
        g_game.sortFreeStack[g_game.sortFreeTop] = value;
        g_game.sortFreeTop++;
        value--;
    }
    g_game.sort636c = 0;
    g_game.sortFreeCount = 0x100;
}
