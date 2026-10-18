#ifndef GAME_EVENT_TABLES_H
#define GAME_EVENT_TABLES_H

#include <stdint.h>

/* Read-only tables of game.bin used by the event interpreter and the item system
 * (generated into game_event_tables.c from BIN/2.DAT). */
extern const uint16_t s_eventParamTable[12][16];       // 0x7253b0
extern const int32_t  s_eventSkipOpcodes[38];          // 0x725310, -1 terminated
extern const uint8_t  s_eventRecordFlags[432][4];      // 0x74cce0 + op*8 + 4
extern const uint32_t s_eventHandlerOnline[432];       // 0x725540
extern const uint32_t s_eventHandlerSingle[432];       // 0x74cce0 + op*8
extern const uint8_t  s_playerEventChannel[6][4];      // 0x74ccc8
extern const uint16_t s_startWeaponTable[0xa0][2];     // 0x730410

#endif
