#ifndef GAME_ITEMS_H
#define GAME_ITEMS_H

#include <stdint.h>

/* game.bin item pool (0x397b40: 256 records of 0x3c bytes, slot 0 unused) and the room item files. */
void     initRoomItems(void);                                            // func_00565a20
uint8_t* allocateItem(uint8_t kind, uint16_t id, uint16_t type);         // func_005658d0
uint8_t* createScriptItem(uint16_t playerIdx, uint16_t type, uint16_t count);   // func_005668e0
uint8_t* findItemById(int16_t id);                                       // func_00566750
void     retireItemById(int16_t id);                                     // func_00566860
int32_t  lookupItemAttribute(int16_t type);                              // func_00588bf0
uint32_t testItemFlags(int32_t slot, uint32_t mask);                     // func_00588d30

#endif
