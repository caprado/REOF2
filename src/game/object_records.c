#include "object_records.h"
#include "game_data.h"
#include "game_pools.h"
#include <string.h>

#define OBJECT_STORAGE_PS2 0x004cf4b0u

/**
 * @category game/entity
 * @status complete
 * @original func_001b0fc0
 * @address 0x001b0fc0
 * @description Pops an object record from the free pointer stack (gp-0x6120 / gp-0x611c): the slot is
 *              cleared, the top advances; 0 when the stack is empty.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* popObjectRecord(void) {
    uint8_t* record;
    if (g_game.freePtrCount == 0) {
        return NULL;
    }
    record = (uint8_t*)*g_game.freePtrTop;
    *g_game.freePtrTop = NULL;
    g_game.freePtrTop = g_game.freePtrTop + 1;
    g_game.freePtrCount = g_game.freePtrCount - 1;
    return record;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1000
 * @address 0x001b1000
 * @description 1 when the record pointer is somewhere in the 0x480-entry pointer stack 0x4c3090.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isObjectRecordOnStack(const uint8_t* record) {
    int32_t i;
    for (i = 0; i < 0x480; i++) {
        if (g_pools.ptrStack4c3090[i] == (void*)record) {
            return 1;
        }
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1040
 * @address 0x001b1040
 * @description Returns a record to the free pointer stack unless it is already there: the count
 *              grows, the top moves down, the record is cleared and stored.
 * @windows_compatibility high
 * @author caprado
 */
void pushObjectRecord(uint8_t* record) {
    if (isObjectRecordOnStack(record) == 1) {
        return;
    }
    g_game.freePtrCount = g_game.freePtrCount + 1;
    g_game.freePtrTop = g_game.freePtrTop - 1;
    memset(record, 0, 0x190);
    *g_game.freePtrTop = record;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0e30
 * @address 0x001b0e30
 * @description Stores a skeleton heap handle in the first free (-1) entry of the 0x40-entry table 0x53fcb0.
 * @windows_compatibility high
 * @author caprado
 */
void registerSkeletonHandle(uint32_t handle) {
    int32_t i;
    for (i = 0; i < 0x40; i++) {
        if (g_pools.table53fcb0[i] == -1) {
            g_pools.table53fcb0[i] = (int32_t)handle;
            return;
        }
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0e80
 * @address 0x001b0e80
 * @description Clears every 0x53fcb0 entry holding the handle back to -1.
 * @windows_compatibility high
 * @author caprado
 */
void unregisterSkeletonHandle(uint32_t handle) {
    int32_t i;
    for (i = 0; i < 0x40; i++) {
        if (g_pools.table53fcb0[i] == (int32_t)handle) {
            g_pools.table53fcb0[i] = -1;
        }
    }
}

uint32_t objectRecordAddress(const uint8_t* record) {
    if (record >= g_pools.region4cf4b0 && record < g_pools.region4cf4b0 + sizeof(g_pools.region4cf4b0)) {
        return OBJECT_STORAGE_PS2 + (uint32_t)(record - g_pools.region4cf4b0);
    }
    return 0;
}

uint8_t* objectRecordFromAddress(uint32_t address) {
    if (address >= OBJECT_STORAGE_PS2 && address < OBJECT_STORAGE_PS2 + sizeof(g_pools.region4cf4b0)) {
        return g_pools.region4cf4b0 + (address - OBJECT_STORAGE_PS2);
    }
    return NULL;
}
