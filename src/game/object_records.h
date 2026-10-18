#ifndef OBJECT_RECORDS_H
#define OBJECT_RECORDS_H

#include <stdint.h>

/* 0x190-byte object records of 0x4cf4b0 handed out through the free pointer stack 0x4c3090
 * (gp-0x6120 top, gp-0x611c count; initObjectFreeList), and the skeleton handle table 0x53fcb0. */
uint8_t* popObjectRecord(void);                        // func_001b0fc0  NULL when the stack is empty
void     pushObjectRecord(uint8_t* record);            // func_001b1040
int32_t  isObjectRecordOnStack(const uint8_t* record); // func_001b1000
void     registerSkeletonHandle(uint32_t handle);      // func_001b0e30
void     unregisterSkeletonHandle(uint32_t handle);    // func_001b0e80
uint32_t objectRecordAddress(const uint8_t* record);   // port: PS2 address (0x4cf4b0 + offset), 0 = none
uint8_t* objectRecordFromAddress(uint32_t address);    // port: inverse, NULL outside the storage

#endif
