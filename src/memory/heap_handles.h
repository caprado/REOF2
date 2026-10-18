#ifndef HEAP_HANDLES_H
#define HEAP_HANDLES_H

#include <stdint.h>

/* Handle-based blocks of the PS2 heap 0x2a0450 (func_001a0c10 allocator, func_001a0fd0 lookup,
 * func_001a1010 release, func_001a1090 compaction) over malloc. Handles are 1-based, 0 = none. */
uint32_t allocHeapHandle(uint32_t size);          // func_0018dab0
uint8_t* heapHandlePointer(uint32_t handle);      // func_0018db00
int32_t  freeHeapHandle(uint32_t handle);         // func_0018daf0

#endif
