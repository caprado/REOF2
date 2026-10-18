#ifndef GAME_PLAYER_H
#define GAME_PLAYER_H

#include <stdint.h>

/*
 * Player records (g_pools.players, 0x1100 bytes each, PS2 0x47bd30). Pointer fields inside the
 * record (+0x14 / +0x18 vtables, +0x34 model entry, +0x514.. entity records, +0x1a8.. tables) keep
 * the 32-bit PS2 addresses the game stores; playerModelEntry() maps +0x34 back to the port's array.
 */
void     loadPlayerModel(int32_t index, uint8_t* player);          // func_005bfc40
void     initPlayerObject(uint8_t* player, int32_t character);     // func_0063f420
uint8_t* playerModelEntry(const uint8_t* player);                  // +0x34 -> g_pools.region484530 entry

#define PS2_MODEL_ENTRY_BASE   0x00484530u     /* region484530, 0x1468 bytes per player index */
#define PS2_ENTITY_RECORD_BASE 0x004ad500u     /* entityPool499c30 record 10, 0x1f48 bytes per character */

#endif
