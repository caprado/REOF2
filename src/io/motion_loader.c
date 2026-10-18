#include "motion_loader.h"
#include "rom_file.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/motion_records.h"
#include "../graphics/keyframe.h"
#include "../graphics/keyframe_build.h"
#include <stdio.h>
#include <string.h>

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d8490
 * @address 0x001d8490
 * @description Registers the keyframe sets of a motion file table in a record (kind byte +2 = 1).
 *              Slots are handed out from 5 upwards (fromTop = 0, bases flagged 0x8000, count to
 *              +0x1f44) or from 0x7d0 downwards (fromTop = 1, count to +0x1f46). For each of the 20
 *              groups and each id in the group's chunk list: the base of group * 100 + id / variants
 *              is set when the variant 0 entry is met (an id whose base is already set is skipped
 *              there); a chunk starting with -1 refers to the handle in its second word, otherwise it
 *              is built in the scratch after the file (rounded to 64) into a new handle, an old
 *              handle in the slot is freed and the chunk is patched to the reference form. The slot
 *              base advances by the variant count after each id that had a chunk.
 * @windows_compatibility high
 * @author caprado
 */
void registerKeyframeSets(uint8_t* file, uint8_t* record, const uint8_t* table, int32_t size, uint8_t fromTop) {
    uint8_t* scratch = (uint8_t*)(((uintptr_t)g_game.secondaryBuffer + size + 0x3f) & ~(uintptr_t)0x3f);
    const uint8_t* tableEnd = file + *(const uint32_t*)(table + 4);
    int32_t slotBase = 5;
    uint32_t group;
    uint8_t hadChunk = 0;
    record[2] = 1;
    for (group = 0; group < 0x14; group++) {
        uint32_t count;
        const uint32_t* list;
        uint32_t i;
        if (!(table < tableEnd)) {
            break;
        }
        count = *(const uint32_t*)table;
        if (count == 0) {
            table += 8;
            continue;
        }
        list = (const uint32_t*)(file + *(const uint32_t*)(table + 4));
        for (i = 0; i < count; i++) {
            uint32_t variants = record[1];
            uint32_t variant = i % variants;
            uint32_t idIndex = group * 100 + i / variants;
            uint16_t* base = (uint16_t*)(record + 0xfa4 + idIndex * 2);
            uint32_t chunkOffset;
            uint32_t* chunk;
            int32_t slot;
            uint16_t* handleSlot;
            if (variant == 0) {
                hadChunk = 0;
            }
            chunkOffset = list[i];
            if (chunkOffset != 0xffffffffu) {
                hadChunk = 1;
                if (!(variant != 0 || *base == 0)) {
                    goto nextId;
                }
                chunk = (uint32_t*)(file + chunkOffset);
                slot = (fromTop != 0) ? (0x7d0 - slotBase) + (int32_t)variant : slotBase + (int32_t)variant;
                handleSlot = (uint16_t*)(record + 4 + slot * 2);
                if (chunk[0] == 0xffffffffu) {
                    *handleSlot = (uint16_t)chunk[1];
                } else {
                    KeyframeSetDesc desc;
                    uint32_t handle;
                    prepareKeyframeSet(&desc, scratch, (const uint8_t*)chunk);
                    handle = createKeyframeSetHandle(&desc);
                    if (*handleSlot != 0) {
                        freeKeyframeSet(*handleSlot);
                    }
                    *handleSlot = (uint16_t)handle;
                    chunk[0] = 0xffffffffu;
                    chunk[1] = handle;
                }
                if (fromTop == 0) {
                    *base = (uint16_t)(slotBase | 0x8000);
                } else {
                    *base = (uint16_t)(0x7d0 - slotBase);
                }
            }
nextId:
            if (variant == variants - 1 && hadChunk != 0) {
                slotBase += (int32_t)variants;
            }
        }
        table += 8;
    }
    if (fromTop == 0) {
        *(uint16_t*)(record + 0x1f44) = (uint16_t)(slotBase - 5);
    } else {
        *(uint16_t*)(record + 0x1f46) = (uint16_t)(slotBase - 5);
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d8780
 * @address 0x001d8780
 * @description Bytes 0 and 1 of the record are the file's group count and variant count; the table at
 *              +8 is registered (func_001d8490).
 * @windows_compatibility high
 * @author caprado
 */
void registerMotionTable(uint8_t* file, uint8_t* record, int32_t size, uint8_t fromTop) {
    record[0] = (uint8_t)*(const uint16_t*)file;
    record[1] = (uint8_t)*(const uint16_t*)(file + 4);
    registerKeyframeSets(file, record, file + 8, size, fromTop);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d8810
 * @address 0x001d8810
 * @description The "sp" player motion file: records 0x4bee90 (table A at +8) and 0x4bcf40 (table B at
 *              +0xa8) take the file's counts and its keyframe sets.
 * @windows_compatibility high
 * @author caprado
 */
void parseSpMotionFile(uint8_t* file, int32_t size, uint8_t fromTop) {
    uint32_t groups = *(const uint32_t*)file;
    uint32_t variants = *(const uint32_t*)(file + 4);
    uint8_t* recordA = g_pools.entityPool499c30[19];                 /* 0x4bee90 */
    uint8_t* recordB = g_pools.entityPool499c30[18];                 /* 0x4bcf40 */
    recordA[0] = (uint8_t)groups;
    recordA[1] = (uint8_t)variants;
    registerKeyframeSets(file, recordA, file + 8, size, fromTop);
    recordB[0] = (uint8_t)groups;
    recordB[1] = (uint8_t)variants;
    registerKeyframeSets(file, recordB, file + 0xa8, size, fromTop);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d88c0
 * @address 0x001d88c0
 * @description Loads the room's player motion file once (0x4912df): the low halves of the "sp" records
 *              are released, "data\rom\motion\player\sp_%03d.bin" (room 0x3137ba) is read into the
 *              secondary buffer and parsed (func_001d8810), then 0x490c1c is cleared.
 * @windows_compatibility high
 * @author caprado
 */
void loadPlayerMotionSet(void) {
    char path[0x40];
    int32_t size;
    if (g_game.gm.b4912df != 0) {
        return;
    }
    releaseSpMotionSetsLow();
    sprintf(path, "data/rom/motion/player/sp_%03d.bin", g_game.state37ba);
    size = loadFileByPath(path, g_game.secondaryBuffer, 0x20001, 0);
    parseSpMotionFile((uint8_t*)g_game.secondaryBuffer, size, 0);
    clearMotionLoadWord();
    g_game.gm.b4912df = 1;
}

/* ELF 0x247710: the rooms that have an NPC motion table, -1 terminated. */
static const int8_t s_npcTableRooms247710[] = { 0, 6, 10, 15, 26, 40, -1 };

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d8a50
 * @address 0x001d8a50
 * @description For rooms listed at 0x247710: "data\rom\motion\npc\rn%02d_tbl.bin" is read into the
 *              secondary buffer and registered in record 0x499c30 (func_001d8780).
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomNpcMotionTable(int32_t room) {
    char path[0x40];
    int32_t i = 0;
    int32_t size;
    room = room & 0xff;
    while (s_npcTableRooms247710[i] != -1 && s_npcTableRooms247710[i] != room) {
        i++;
    }
    if (s_npcTableRooms247710[i] == -1) {
        return;
    }
    sprintf(path, "data/rom/motion/npc/rn%02d_tbl.bin", room);
    size = loadFileByPath(path, g_game.secondaryBuffer, 0x20001, 0);
    registerMotionTable((uint8_t*)g_game.secondaryBuffer, g_pools.entityPool499c30[0], size, 0);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d89c0
 * @address 0x001d89c0
 * @description Loads a character's motion file once (record byte 1 still 0): the ELF 0x2476e0 path
 *              "data\rom\motion\player\pl%02d_pc_000.bin" is read into the secondary buffer and registered in
 *              the character's record 0x4ad500 + character * 0x1f48 (func_001d8780).
 * @windows_compatibility high
 * @author caprado
 */
void loadCharacterMotionSet(int32_t character) {
    char path[0x40];
    int32_t size;
    uint8_t* record = g_pools.entityPool499c30[10 + (character & 0xff)];   /* 0x4ad500 + character * 0x1f48 */
    if (record[1] != 0) {
        return;
    }
    sprintf(path, "data/rom/motion/player/pl%02d_pc_000.bin", character & 0xff);
    size = loadFileByPath(path, g_game.secondaryBuffer, 0x20001, 0);
    registerMotionTable((uint8_t*)g_game.secondaryBuffer, record, size, 0);
}
