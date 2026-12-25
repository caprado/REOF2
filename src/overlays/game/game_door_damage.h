#ifndef GAME_DOOR_DAMAGE_H
#define GAME_DOOR_DAMAGE_H

#include <stdint.h>

/*
 * Durability of the wall objects of a room: 0..15 are doors (door record, state bits), 16..31 breakable
 * walls. The hit volumes add the damage of a frame to WALL_DAMAGE, applyWallDamage takes it off
 * WALL_DURABILITY. DOOR_FLAGS kind 2 marks a broken door.
 */
uint8_t* findDoorNode(uint8_t slot);                                           // func_00550920
void     setDoorFlag(int32_t room, int32_t slot, uint8_t kind);                // func_005436a0
void     clearDoorFlag(int32_t room, int32_t slot, uint8_t kind);              // func_00543650
void     setDoorFlagAndNotify(int32_t room, int32_t slot, uint8_t kind);       // func_005436e0
void     damageWallObject(uint8_t room, uint8_t slot, int32_t damage);         // func_00543a60
void     applyWallDamage(void);                                                // func_0065fe20

#endif
