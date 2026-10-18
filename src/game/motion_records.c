#include "motion_records.h"
#include "game_data.h"
#include "game_pools.h"
#include "../graphics/keyframe.h"
#include <string.h>

#define POOL_BASE 0x00499c30u

/* The PS2 addresses the game stores for its motion records all fall into the entity pool. */
uint8_t* motionRecordPointer(uint32_t ps2Address) {
    if (ps2Address >= POOL_BASE && ps2Address < POOL_BASE + sizeof(g_pools.entityPool499c30)) {
        return &g_pools.entityPool499c30[0][0] + (ps2Address - POOL_BASE);
    }
    return NULL;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1870
 * @address 0x001b1870
 * @description Frees the keyframe sets of the record's handle slots [from, from + count) and clears
 *              them.
 * @windows_compatibility high
 * @author caprado
 */
void freeMotionRecordSlots(uint8_t* record, int32_t from, int32_t count) {
    int32_t i;
    for (i = from; i < from + count; i++) {
        uint16_t* slot = (uint16_t*)(record + 4 + i * 2);
        if (*slot != 0) {
            freeKeyframeSet(*slot);
            *slot = 0;
        }
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b18f0
 * @address 0x001b18f0
 * @description Clears a motion record: every handle slot is freed, the slot-base table (+0xfa4,
 *              0xfa0 bytes) and the use counts +0x1f44 / +0x1f46 are zeroed, as are bytes 0 and 1.
 * @windows_compatibility high
 * @author caprado
 */
void clearMotionRecord(uint8_t* record) {
    freeMotionRecordSlots(record, 0, 0x7d0);
    memset(record + 0xfa4, 0, 0xfa0);
    *(uint16_t*)(record + 0x1f46) = 0;
    *(uint16_t*)(record + 0x1f44) = 0;
    record[1] = 0;
    record[0] = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1960
 * @address 0x001b1960
 * @description Releases one half of a motion record: top = 0 clears the 0x8000-flagged slot bases and
 *              frees the +0x1f44 slots from 5; top = 1 clears the unflagged bases and frees the
 *              +0x1f46 slots below 0x7d0.
 * @windows_compatibility high
 * @author caprado
 */
void resetMotionRecordHalf(uint8_t* record, uint8_t top) {
    uint16_t* bases = (uint16_t*)(record + 0xfa4);
    int32_t i;
    if (top != 1) {
        for (i = 0; i < 0x7d0; i++) {
            if (bases[i] & 0x8000) {
                bases[i] = 0;
            }
        }
        freeMotionRecordSlots(record, 5, *(uint16_t*)(record + 0x1f44));
    } else {
        for (i = 0; i < 0x7d0; i++) {
            if (!(bases[i] & 0x8000)) {
                bases[i] = 0;
            }
        }
        freeMotionRecordSlots(record, 0x7d0 - *(uint16_t*)(record + 0x1f46), *(uint16_t*)(record + 0x1f46));
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1a20
 * @address 0x001b1a20
 * @description Releases one half of the two "sp" motion records 0x4bee90 and 0x4bcf40.
 * @windows_compatibility high
 * @author caprado
 */
void resetSpMotionRecords(uint8_t top) {
    resetMotionRecordHalf(g_pools.entityPool499c30[19], top);          /* 0x4bee90 */
    resetMotionRecordHalf(g_pools.entityPool499c30[18], top);          /* 0x4bcf40 */
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1ae0
 * @address 0x001b1ae0
 * @description Releases the low half of the "sp" motion records and clears the loaded flag 0x4912df.
 * @windows_compatibility high
 * @author caprado
 */
void releaseSpMotionSetsLow(void) {
    resetSpMotionRecords(0);
    g_game.gm.b4912df = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1b10
 * @address 0x001b1b10
 * @description Releases the high half of the "sp" motion records.
 * @windows_compatibility high
 * @author caprado
 */
void releaseSpMotionSetsHigh(void) {
    resetSpMotionRecords(1);
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b29f0
 * @address 0x001b29f0
 * @description Clears the word 0x490c1c.
 * @windows_compatibility high
 * @author caprado
 */
void clearMotionLoadWord(void) {
    g_game.word490c1c = 0;
}
