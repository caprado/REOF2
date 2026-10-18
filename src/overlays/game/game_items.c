#include "game_items.h"
#include "game_event_tables.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../io/rom_file.h"
#include <stdio.h>
#include <string.h>

/*
 * Item record (0x3c bytes): +0 active, +1 kind, +2 slot, +3 fresh, +4 id (u16), +6 type (u16),
 * +8/+0xc/+0x10 position, +0x14/+0x16, +0x18 flags, +0x1c/+0x20 model handles, +0x24 count,
 * +0x26, +0x28 owner (player + 1), +0x2b attribute index, +0x2c/+0x2d, +0x2e, +0x30.. rotation.
 */
#define ITEM_RECORD(slot) (g_pools.itemPool397b40[(slot)])

/**
 * @category game/state
 * @status complete
 * @original func_005657c0
 * @address 0x005657c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the item pool and counters, the item definition tables (0x75cc90 to 0xff,
 *              0x75c880 rows to {0x32, 0, 0, 0}) and the session block item fields (+0x12d6,
 *              +0x1318.., +0x1320 = 0xffff).
 * @windows_compatibility high
 * @author caprado
 */
static void clearItemPool(void) {
    int32_t i;
    memset(g_pools.itemPool397b40, 0, sizeof(g_pools.itemPool397b40));
    g_game.itemCount24b0b8 = 0;
    memset(g_pools.itemTable75dd60, 0, sizeof(g_pools.itemTable75dd60));
    g_game.itemDefCount24b1c0 = 0;
    memset(g_pools.itemTable75dd20, 0, sizeof(g_pools.itemTable75dd20));
    memset(g_pools.itemDefs75d100, 0, sizeof(g_pools.itemDefs75d100));
    memset(g_pools.itemTable75cef0, 0, sizeof(g_pools.itemTable75cef0));
    memset(g_pools.itemAttr75cc90, 0xff, sizeof(g_pools.itemAttr75cc90));
    for (i = 0; i < 0x81; i++) {                                   /* 0x565858 */
        g_pools.itemTable75c880[i][0] = 0x32;
        g_pools.itemTable75c880[i][2] = 0;
        g_pools.itemTable75c880[i][1] = 0;
        g_pools.itemTable75c880[i][3] = 0;
    }
    memset(&g_pools.sessionBlock[0x12d6], 0, 0x20);                /* 0x491146 */
    for (i = 3; i >= 0; i--) {                                     /* 0x56589c */
        *(uint16_t*)&g_pools.sessionBlock[0x1318 + i * 2] = 0;
    }
    *(uint16_t*)&g_pools.sessionBlock[0x1320] = 0xffff;            /* 0x491190 */
}

/**
 * @category game/state
 * @status complete
 * @original func_00588bf0
 * @address 0x00588bf0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Attribute index of an item type from the 0x75cc90 table: types of 10000 and above
 *              map to (type % 100) + 500; out-of-range types give 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t lookupItemAttribute(int16_t type) {
    int16_t v = type;
    if (v >= 0x2710) {
        v = (int16_t)(v % 100 + 0x1f4);
    }
    if (v < 0 || v >= 0x258) {
        return 0;
    }
    return g_pools.itemAttr75cc90[v];
}

/**
 * @category game/state
 * @status complete
 * @original func_00588d30
 * @address 0x00588d30
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Flags word of an item slot's definition (0x75d100 row of its attribute index)
 *              masked with <mask>; 0 for an inactive slot or no attribute (0xff).
 * @windows_compatibility high
 * @author caprado
 */
uint32_t testItemFlags(int32_t slot, uint32_t mask) {
    const uint8_t* record = ITEM_RECORD(slot & 0xff);
    uint8_t attribute;
    if (record[0] == 0) {
        return 0;
    }
    attribute = record[0x2b];
    if (attribute == 0xff) {
        return 0;
    }
    return *(const uint32_t*)g_pools.itemDefs75d100[attribute] & mask;
}

/**
 * @category game/state
 * @status complete
 * @original func_005658d0
 * @address 0x005658d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Takes the first free item slot (1..255) unless 255 items exist: the record is
 *              cleared and gets +1 = kind, +4 = id, +2 = slot, +6 = type, +3 = 1 and its attribute
 *              index; the item count grows. Returns the record or NULL.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* allocateItem(uint8_t kind, uint16_t id, uint16_t type) {
    int32_t slot;
    if (g_game.itemCount24b0b8 >= 0xff) {
        return NULL;
    }
    for (slot = 1; slot < 0x100; slot++) {
        uint8_t* record = ITEM_RECORD(slot);
        if (record[0] != 0) {
            continue;
        }
        memset(record, 0, 0x3c);
        record[0] = 1;
        record[1] = kind;
        *(uint16_t*)&record[4] = id;
        record[2] = (uint8_t)slot;
        *(uint16_t*)&record[6] = type;
        record[3] = 1;
        record[0x2b] = (uint8_t)lookupItemAttribute(*(int16_t*)&record[6]);
        g_game.itemCount24b0b8++;
        return record;
    }
    return NULL;
}

/**
 * @category game/state
 * @status complete
 * @original func_005668e0
 * @address 0x005668e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Allocates an item given by a script (kind 0, id 0, the type) and marks it held:
 *              flags = 1, +3 = 0, count, owner = player index + 1. NULL when the pool is full.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* createScriptItem(uint16_t playerIdx, uint16_t type, uint16_t count) {
    uint8_t* record = allocateItem(0, 0, type);
    if (record == NULL) {
        return NULL;
    }
    *(uint32_t*)&record[0x18] = 1;
    record[3] = 0;
    *(uint16_t*)&record[0x24] = count;
    *(uint16_t*)&record[0x28] = (uint16_t)(playerIdx + 1);
    return record;
}

/**
 * @category game/state
 * @status complete
 * @original func_00566750
 * @address 0x00566750
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description First item record (any state) whose id is <id>; NULL for ids <= 0 or no match.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* findItemById(int16_t id) {
    int32_t slot;
    if (id <= 0) {
        return NULL;
    }
    for (slot = 0; slot < 0x100; slot++) {
        uint8_t* record = ITEM_RECORD(slot);
        if (*(uint16_t*)&record[4] == (uint16_t)id) {
            return record;
        }
    }
    return NULL;
}

/**
 * @category game/state
 * @status complete
 * @original func_00585e20
 * @address 0x00585e20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Releases the model (+0x1c, 0x564b20) and effect (+0x20, 0x5974f0) handles of an
 *              active item slot.
 * @windows_compatibility high
 * @author caprado
 */
static void releaseItemModels(int32_t slot) {
    uint8_t* record = ITEM_RECORD(slot & 0xff);
    if (record[0] == 0) {
        return;
    }
    if (*(uint32_t*)&record[0x1c] != 0) {
        game_func_00564b20(*(uint32_t*)&record[0x1c]);
        *(uint32_t*)&record[0x1c] = 0;
    }
    if (*(uint32_t*)&record[0x20] != 0) {
        game_func_005974f0(*(uint32_t*)&record[0x20]);
        *(uint32_t*)&record[0x20] = 0;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_00566860
 * @address 0x00566860
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Retires the active, fresh (+3) item with the given id: flags lose bits 0 and
 *              0x200000 and its model handles are released.
 * @windows_compatibility high
 * @author caprado
 */
void retireItemById(int16_t id) {
    uint8_t* record = findItemById(id);
    if (record == NULL || record[0] == 0 || record[3] == 0) {
        return;
    }
    *(uint32_t*)&record[0x18] &= 0xffdffffe;
    if (*(uint32_t*)&record[0x1c] != 0 || *(uint32_t*)&record[0x20] != 0) {
        releaseItemModels(record[2]);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_00565cf0
 * @address 0x00565cf0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Single-play item placement: loads "item%03d%02d.tbl" (room, variant + 16; loose files
 *              under "data/rom/scene/item_set") into the secondary buffer and allocates one item per
 *              entry (magic 4, count, then {type u16, count u8, pad}): id = entry index + 1, flags
 *              0x800, count; type 0xa0 gets +0x26 = 600 (0x3137ac clear) or 300. Returns 1 when
 *              the file was parsed.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t loadSingleItemTable(int32_t roomId) {
    char path[0x50];
    uint8_t* buffer = (uint8_t*)g_game.secondaryBuffer;             /* 0x3137fc */
    int32_t variant = g_game.gm.b49135a + 0x10;
    uint32_t count;
    const uint8_t* entry;
    uint32_t i;

    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        sprintf(path, "%s/item%03d%02d.tbl", "data/rom/scene/item_set", roomId & 0xffff, variant);
        if (loadFileByPath(path, buffer, 1, 0) == 0) {
            return 0;
        }
    } else {
        sprintf(path, "item%03d%02d.tbl", roomId & 0xffff, variant);
        if (loadRoomFile(path, buffer) == 0) {
            return 0;
        }
    }
    if (*(uint32_t*)buffer != 4) {
        return 0;
    }
    count = *(uint32_t*)(buffer + 4);
    if (count == 0) {
        return 0;
    }
    entry = buffer + 8;
    for (i = 0; i < count; i++, entry += 4) {                      /* 0x565dc4 */
        uint16_t type = *(const uint16_t*)entry;
        uint8_t* record;
        if (type == 0xffff) {
            continue;
        }
        record = allocateItem(0, (uint16_t)(i + 1), 0);
        if (record == NULL) {
            return 1;
        }
        *(uint16_t*)&record[6] = type;
        *(uint16_t*)&record[0x24] = entry[2];
        *(uint32_t*)&record[0x18] = 0x800;
        if (*(uint16_t*)&record[6] == 0xa0) {
            *(uint16_t*)&record[0x26] = (g_game.timerShift == 0) ? 0x258 : 0x12c;   /* 0x3137ac */
        }
    }
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00565f70
 * @address 0x00565f70
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Item definition block (version 3): counts at +4/+8/+0xc, then up to four offsets to
 *              the 24-byte definitions (0x75d100), the 4-byte table (0x75cef0), the +0xc-count
 *              4-byte table (0x75dd20) and the +8-count halfword table (0x75dd60). The attribute
 *              index table 0x75cc90 maps each definition's type (+0x12; 10000+ -> % 100 + 500) to
 *              its row.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t parseItemDefinitions(const uint8_t* block) {
    const uint32_t* header = (const uint32_t*)block;
    int32_t count = (int32_t)header[1];
    int32_t count2 = (int32_t)header[2];
    int32_t count3 = (int32_t)header[3];
    const uint32_t* p = header + 4;
    uint32_t offset;
    int32_t i;

    if (header[0] != 3 || count == 0) {
        return 0;
    }
    g_game.itemDefCount24b1c0 = count;
    offset = *p++;
    if (offset != 0 && count > 0) {
        memcpy(g_pools.itemDefs75d100, block + offset, (size_t)count * 24);
    }
    offset = *p++;
    if (offset != 0 && count > 0) {
        memcpy(g_pools.itemTable75cef0, block + offset, (size_t)count * 4);
    }
    offset = *p++;
    if (offset != 0 && count3 > 0) {
        memcpy(g_pools.itemTable75dd20, block + offset, (size_t)count3 * 4);
    }
    offset = *p;
    if (offset != 0 && count2 > 0) {
        memcpy(g_pools.itemTable75dd60, block + offset, (size_t)count2 * 2);
    }
    for (i = 0; i < count; i++) {                                  /* 0x56607c */
        uint16_t raw = *(const uint16_t*)(g_pools.itemDefs75d100[i] + 0x12);
        int16_t type = (int16_t)raw;
        if (raw >= 0x2710) {
            type = (int16_t)(raw % 100 + 0x1f4);
        }
        if (type >= 0 && type < 0x258) {
            g_pools.itemAttr75cc90[type] = (int8_t)i;
        }
    }
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00566110
 * @address 0x00566110
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Item placement block (version 3, count, 0x24-byte records): the first active item
 *              whose id is the record's +2 takes kind +0, position +4.., +0x10/+0x12, +0x14/+0x15,
 *              +0x16, rotation +0x18.., flag bit 0 and a fresh attribute index.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t parseItemPlacements(const uint8_t* block) {
    const uint32_t* header = (const uint32_t*)block;
    uint32_t count = header[1];
    const uint8_t* r = block + 8;
    uint32_t n;
    int32_t slot;

    if (header[0] != 3 || count == 0) {
        return 0;
    }
    for (n = 0; n < count; n++, r += 0x24) {                       /* 0x566154 */
        for (slot = 0; slot < 0x100; slot++) {
            uint8_t* record = ITEM_RECORD(slot);
            if (record[0] == 0 || *(uint16_t*)&record[4] != *(const uint16_t*)(r + 2)) {
                continue;
            }
            record[1] = (uint8_t)*(const uint16_t*)(r + 0);
            *(float*)&record[8] = *(const float*)(r + 4);
            *(float*)&record[0xc] = *(const float*)(r + 8);
            *(float*)&record[0x10] = *(const float*)(r + 0xc);
            *(uint16_t*)&record[0x14] = *(const uint16_t*)(r + 0x10);
            *(uint16_t*)&record[0x16] = *(const uint16_t*)(r + 0x12);
            record[0x2c] = r[0x14];
            record[0x2d] = r[0x15];
            *(uint16_t*)&record[0x2e] = *(const uint16_t*)(r + 0x16);
            *(float*)&record[0x30] = *(const float*)(r + 0x18);
            *(float*)&record[0x34] = *(const float*)(r + 0x1c);
            *(float*)&record[0x38] = *(const float*)(r + 0x20);
            *(uint32_t*)&record[0x18] |= 1;
            record[0x2b] = (uint8_t)lookupItemAttribute(*(int16_t*)&record[6]);
            break;
        }
    }
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00566240
 * @address 0x00566240
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Third item block: a count followed by 8-byte rows copied to 0x75c880.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t parseItemBlock3(const uint8_t* block) {
    int32_t count = *(const int32_t*)block;
    if (count <= 0) {
        return 0;
    }
    memcpy(g_pools.itemTable75c880, block + 4, (size_t)count * 8);
    return 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00565e60
 * @address 0x00565e60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Loads "item%03d.dat" (loose: under "data/rom/scene/item_set") into the secondary
 *              buffer and parses its three blocks (offset/size pairs at the start, read through the
 *              0x313810 alias of the buffer): definitions, placements, the 0x75c880 table.
 * @windows_compatibility high
 * @author caprado
 */
static void loadItemData(int32_t roomId) {
    char path[0x50];
    uint8_t* buffer = (uint8_t*)g_game.secondaryBuffer;             /* 0x3137fc */
    const uint8_t* block;
    const uint32_t* dir;

    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        sprintf(path, "%s/item%03d.dat", "data/rom/scene/item_set", roomId & 0xffff);
        if (loadFileByPath(path, buffer, 1, 0) == 0) {
            return;
        }
    } else {
        sprintf(path, "item%03d.dat", roomId & 0xffff);
        if (loadRoomFile(path, buffer) == 0) {
            return;
        }
    }
    block = (const uint8_t*)g_game.renderBuffer;                   /* 0x313810 = the secondary buffer */
    dir = (const uint32_t*)block;
    if (dir[0] != 0 && dir[1] != 0) {
        parseItemDefinitions(block + dir[0]);
    }
    if (dir[2] != 0 && dir[3] != 0) {
        parseItemPlacements(block + dir[2]);
    }
    if (dir[4] != 0 && dir[5] != 0) {
        parseItemBlock3(block + dir[4]);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005c65b0
 * @address 0x005c65b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Free weapon slots of a player: 4 minus the slots used by the four +0xc94 entries
 *              (an item with definition flag 0x20000 takes two).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t countFreeWeaponSlots(const uint8_t* player) {
    int32_t used = 0;
    int32_t i;
    for (i = 0; i < 4; i++) {
        uint8_t slot = player[0xc94 + i];
        if (slot == 0) {
            continue;
        }
        used += (testItemFlags(slot, 0x20000) != 0) ? 2 : 1;
    }
    return 4 - used;
}

/**
 * @category game/state
 * @status complete
 * @original func_005c63c0
 * @address 0x005c63c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Puts item <slot> into the player's first free +0xc94 entry and refreshes the
 *              player's weapon state (0x5c5f40).
 * @windows_compatibility high
 * @author caprado
 */
static void equipStartWeapon(uint8_t* player, int32_t slot) {
    int32_t i;
    for (i = 0; i < 4; i++) {
        if (player[0xc94 + i] == 0) {
            player[0xc94 + i] = ITEM_RECORD(slot & 0xff)[2];
            break;
        }
    }
    game_func_005c5f40(player, slot & 0xff);
}

/**
 * @category game/state
 * @status complete
 * @original func_00566280
 * @address 0x00566280
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Starting weapons: for every active player the 0x730410 row is the character (+0xbb0
 *              & 7) or, with a scenario word (+0xbc8) below 0x99, that word + 7 (rows of 0x99 and
 *              above keep the previous row). Players with a free weapon slot get the row's item
 *              (count from the row; weapon 0xf in room 20 gets count 0) as a held item, equipped.
 * @windows_compatibility high
 * @author caprado
 */
static void giveStartWeapons(void) {
    uint32_t row = 0;
    int32_t p;
    for (p = 0; p < g_game.playerCount; p++) {
        uint8_t* player = g_pools.players[p];
        uint16_t scenario;
        uint16_t type, count;
        uint8_t* record;
        if (player[0] == 0) {
            continue;
        }
        scenario = *(uint16_t*)&player[0xbc8];
        if (scenario == 0) {
            row = player[0xbb0] & 7;
        } else if (scenario < 0x99) {
            row = (scenario + 7) & 0xffff;
        }
        if (countFreeWeaponSlots(player) == 0) {
            continue;
        }
        type = s_startWeaponTable[row][0];
        if (type == 0xffff) {
            continue;
        }
        count = s_startWeaponTable[row][1];
        if (count == 0) {
            continue;
        }
        if (g_game.state37ba == 0x14 && type == 0xf) {             /* 0x566324 */
            count = 0;
        }
        record = allocateItem(0, 0, type);
        if (record == NULL) {
            return;
        }
        *(uint32_t*)&record[0x18] = 1;
        record[3] = 0;
        *(uint16_t*)&record[0x24] = count;
        *(uint16_t*)&record[0x28] = (uint16_t)(p + 1);
        equipStartWeapon(player, record[2]);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_00565a20
 * @address 0x00565a20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room item init: clears the pool, loads the placement table (single play: the
 *              variant's .tbl, online 0x565b10) and the item data file; with game flag 0x491366 bit 0
 *              every placed item that is not type 0x20, has definition flags 1 and 0x6000 and no
 *              count gets count 1; then the starting weapons.
 * @windows_compatibility high
 * @author caprado
 */
void initRoomItems(void) {
    int32_t roomId = g_game.state37ba;
    clearItemPool();
    if (isNetworkModeZero() == 1) {
        loadSingleItemTable(roomId);
    } else {
        game_func_00565b10(roomId);
    }
    loadItemData(roomId);
    if (g_game.gm.b491366 & 1) {                                   /* 0x565a78 */
        int32_t slot;
        for (slot = 0; slot < 0x100; slot++) {
            uint8_t* record = ITEM_RECORD(slot);
            if (record[0] == 0 || *(uint16_t*)&record[6] == 0x20) {
                continue;
            }
            if (testItemFlags(slot, 1) == 0 || testItemFlags(slot, 0x6000) == 0) {
                continue;
            }
            if (*(int16_t*)&record[0x24] > 0) {
                continue;
            }
            *(uint16_t*)&record[0x24] = 1;
        }
    }
    giveStartWeapons();
}
