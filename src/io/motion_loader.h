#ifndef MOTION_LOADER_H
#define MOTION_LOADER_H

#include <stdint.h>

/*
 * Motion files (ELF 0x1d8490, 0x1d8780, 0x1d8810, 0x1d88c0, 0x1d8a50): {u32 group count, u32 variants,
 * table A at +8, table B at +0xa8} where a table is 20 {u32 id count, u32 offset} entries, the offset
 * leading to one u32 chunk offset per id and variant (-1 = none). Each chunk becomes a keyframe set
 * (src/graphics/keyframe_build.c) registered in a motion record (src/game/motion_records.c).
 */
void registerKeyframeSets(uint8_t* file, uint8_t* record, const uint8_t* table, int32_t size, uint8_t fromTop);   // func_001d8490
void registerMotionTable(uint8_t* file, uint8_t* record, int32_t size, uint8_t fromTop);   // func_001d8780
void parseSpMotionFile(uint8_t* file, int32_t size, uint8_t fromTop);                      // func_001d8810
void loadPlayerMotionSet(void);                                                            // func_001d88c0
void loadRoomNpcMotionTable(int32_t room);                                                 // func_001d8a50
void loadCharacterMotionSet(int32_t character);                                            // func_001d89c0

#endif
