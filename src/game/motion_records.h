#ifndef MOTION_RECORDS_H
#define MOTION_RECORDS_H

#include <stdint.h>

/*
 * Motion records (0x1f48 bytes, the entity pool records of g_pools.entityPool499c30): +0 group count,
 * +1 variants per motion id (one per animation track), +2 kind (1 = indexed through +0xfa4),
 * +4 u16[0x7d0] keyframe set handles by slot, +0xfa4 u16[0x7d0] slot base by group * 100 + id
 * (0x8000 = set from the low half), +0x1f44 / +0x1f46 slots used from the bottom / top.
 * Records: 0x4c0de0 = pool[20] (player slot 0), 0x4bee90 = pool[19] and 0x4bcf40 = pool[18] (the
 * "sp" player motion file), 0x4ad500 + character * 0x1f48 = pool[10 + character], 0x499c30 = pool[0].
 */
#define MOTION_RECORD_SIZE 0x1f48

uint8_t* motionRecordPointer(uint32_t ps2Address);         /* port: PS2 record address -> pool pointer (0 outside the pool) */

void freeMotionRecordSlots(uint8_t* record, int32_t from, int32_t count);   // func_001b1870
void clearMotionRecord(uint8_t* record);                                    // func_001b18f0
void resetMotionRecordHalf(uint8_t* record, uint8_t top);                   // func_001b1960
void resetSpMotionRecords(uint8_t top);                                     // func_001b1a20
void releaseSpMotionSetsLow(void);                                          // func_001b1ae0
void releaseSpMotionSetsHigh(void);                                         // func_001b1b10
void clearMotionLoadWord(void);                                             // func_001b29f0

#endif
