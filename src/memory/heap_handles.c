#include "heap_handles.h"
#include <stdlib.h>
#include <string.h>

#define HEAP_HANDLE_COUNT 1024

typedef struct HeapHandle {
    uint8_t* data;
    uint32_t size;
} HeapHandle;

static HeapHandle s_handles[HEAP_HANDLE_COUNT];

/**
 * @category memory/allocation
 * @status complete
 * @original func_0018dab0
 * @address 0x0018dab0
 * @description Allocates a block of the handle heap 0x2a0450 (func_001a09e0 -> func_001a0c10 best fit;
 *              on failure the PS2 syncs the GS (func_0018db10) and retries at the end of the heap
 *              through func_001a09f0). On Windows each handle is its own malloc block, so the retry
 *              path does not exist. Returns the 1-based handle, 0 when the table is full.
 * @windows_compatibility medium
 * @author caprado
 */
uint32_t allocHeapHandle(uint32_t size) {
    uint32_t i;
    for (i = 0; i < HEAP_HANDLE_COUNT; i++) {
        if (s_handles[i].data == NULL) {
            s_handles[i].data = (uint8_t*)calloc(size ? size : 1, 1);
            if (s_handles[i].data == NULL) {
                return 0;
            }
            s_handles[i].size = size;
            return i + 1;
        }
    }
    return 0;
}

/**
 * @category memory/allocation
 * @status complete
 * @original func_0018db00
 * @address 0x0018db00
 * @description Pointer of a heap handle (func_001a0a10 -> func_001a0fd0: entry handle - 1 of the
 *              heap's block table); 0 for handle 0 or one past the table.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* heapHandlePointer(uint32_t handle) {
    if (handle == 0 || handle > HEAP_HANDLE_COUNT) {
        return NULL;
    }
    return s_handles[handle - 1].data;
}

/**
 * @category memory/allocation
 * @status complete
 * @original func_0018daf0
 * @address 0x0018daf0
 * @description Releases a heap handle (func_001a0a20 -> func_001a1010): 1 when the block was in use,
 *              0 for a handle that is out of range or already free.
 * @windows_compatibility high
 * @author caprado
 */
int32_t freeHeapHandle(uint32_t handle) {
    if (handle == 0 || handle > HEAP_HANDLE_COUNT || s_handles[handle - 1].data == NULL) {
        return 0;
    }
    free(s_handles[handle - 1].data);
    s_handles[handle - 1].data = NULL;
    s_handles[handle - 1].size = 0;
    return 1;
}
