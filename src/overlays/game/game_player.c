#include "game_player.h"
#include "game_player_tables.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../game/resource_queue.h"
#include "../../io/nbd_loader.h"
#include <string.h>

extern void func_001b10e0(uint8_t* entry);                       // model entry release
extern void func_001b1fd0(uint8_t* entry);                       // 0x3bf590 entry release
extern void func_001d3ae0(int32_t slot, int32_t count);          // texture slot release
extern void func_001b18f0(uint8_t* record);                      // entity record clear
extern void func_001d89c0(int32_t character);                    // per-character data load (0x2476e0)

uint8_t* playerModelEntry(const uint8_t* player) {
    return g_pools.region484530 + (*(const uint32_t*)&player[0x34] - PS2_MODEL_ENTRY_BASE);
}

/**
 * @category game/entity
 * @status complete
 * @original func_005bfb50
 * @address 0x005bfb50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Releases a player index's model entry (0x484530 + index*0x1468, func_001b10e0 when
 *              its first word is set), its 0x3bf590 entry and 8 texture slots from 0x1100 + index*8
 *              for the 0x1100 variant (else from 0x1000 + index*8); clears the player's +1 byte and
 *              the entry's first word.
 * @windows_compatibility high
 * @author caprado
 */
static void releasePlayerModel(int32_t index, uint8_t* player, int32_t variant) {
    uint8_t* entry = &g_pools.region484530[index * 0x1468];
    if (*(uint32_t*)entry != 0) {
        func_001b10e0(entry);
    }
    if (variant == 0x1100) {
        func_001b1fd0(&g_pools.region3bf590[index * 0x834]);
        func_001d3ae0(index * 8 + 0x1100, 8);
        player[1] = 0;
    } else {
        func_001d3ae0(index * 8 + 0x1000, 8);
        player[1] = 0;
    }
    *(uint32_t*)entry = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005bfc20
 * @address 0x005bfc20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the character's entity record (0x4ad500 + character*0x1f48, func_001b18f0).
 * @windows_compatibility high
 * @author caprado
 */
static void clearCharacterEntity(int32_t character) {
    func_001b18f0(&g_pools.entityPool499c30[0][0] + (PS2_ENTITY_RECORD_BASE - 0x499c30) + character * 0x1f48);
}

/**
 * @category game/entity
 * @status complete
 * @original func_005bfb20
 * @address 0x005bfb20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless game flag 0x4912c8 is set, loads the character's extra data (func_001d89c0).
 * @windows_compatibility high
 * @author caprado
 */
static void loadCharacterExtraData(uint8_t* player) {
    if (g_game.gm.b4912c8 == 0) {
        func_001d89c0(player[0xbb0]);
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_005bfc40
 * @address 0x005bfc40
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per-player model setup. The 0x755b40 table remembers the character and +0x549 variant
 *              loaded per index: a matching entry only re-inits the player object; otherwise the old
 *              model is released (unless the index was never used) and the character's NBD is loaded
 *              (loose files: 0x5bfac0, else func_001a9e60), the extra data too unless another index
 *              already has the same character, and the table entry is updated.
 * @windows_compatibility high
 * @author caprado
 */
void loadPlayerModel(int32_t index, uint8_t* player) {
    uint8_t* table = g_pools.bytes755b40;                         /* 0x755b40 */
    int32_t sameCharacterLoaded = 0;
    int32_t i;

    for (i = 0; i < 8; i++) {                                      /* 0x5bfc7c */
        if (table[4 + i * 2] == player[0xbb0]) {
            sameCharacterLoaded = 1;
            break;
        }
    }
    if (table[4 + index * 2] != 0xff) {
        if (table[4 + index * 2] == player[0xbb0] && table[5 + index * 2] == player[0x549]) {
            initPlayerObject(player, player[0xbb0]);               /* 0x5bfd18 */
            return;
        }
        releasePlayerModel(index, player, (table[5 + index * 2] == 1) ? 0x1100 : 0x1000);
        clearCharacterEntity(table[4 + index * 2]);
        syncGraphicsHardware();
    }
    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        game_func_005bfac0(index, player);
    } else {
        loadPlayerNbd(index, player);
    }
    if (sameCharacterLoaded == 0) {
        loadCharacterExtraData(player);
    }
    table[4 + index * 2] = player[0xbb0];
    table[5 + index * 2] = player[0x549];
    syncGraphicsHardware();
}

/**
 * @category game/entity
 * @status complete
 * @original func_006332c0
 * @address 0x006332c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Player condition byte +0xbb2 from the status flags (+0xbb8 bit 3 -> 3, bit 1 -> 2)
 *              or the health ratio (100 * +0x540 / +0x542 against the two 0x728770 limits, else 2);
 *              nothing for records with +2 of 2 or more. Returns 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t updatePlayerCondition(uint8_t* player) {
    uint32_t flags;
    float ratio;
    int32_t i;
    if (player[2] >= 2) {
        return 0;
    }
    flags = *(uint32_t*)&player[0xbb8];
    if (flags & 8) {
        player[0xbb2] = 3;
        return 0;
    }
    if (flags & 2) {
        player[0xbb2] = 2;
        return 0;
    }
    ratio = (100.0f * (float)*(int16_t*)&player[0x540]) / (float)*(int16_t*)&player[0x542];
    for (i = 0; i < 2; i++) {                                      /* 0x633358 */
        if (!(ratio < s_stanceLimit728770[i])) {
            player[0xbb2] = (uint8_t)i;
            return 0;
        }
    }
    player[0xbb2] = 2;
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006cc840
 * @address 0x006cc840
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Byte for +0x199 by record kind (+2): 0 -> 10, or the gp-0x6e70 byte of the character
 *              when +0xbb4 is set; 1 -> 0x5a; 2 -> the 0x740e40 (single play) / 0x740df0 byte of the
 *              player index; else 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t getPlayerVariantByte(const uint8_t* player) {
    uint8_t local[8];
    memcpy(local, s_bytes24a280, 8);
    switch (player[2]) {
        case 2:
            if (isNetworkModeZero() == 1) {
                return s_playerByte740e40[player[3]];
            }
            return s_playerByte740df0[player[3]];
        case 1:
            return 0x5a;
        case 0:
            if (player[0xbb4] == 0) {
                return 0xa;
            }
            return local[player[0xbb0]];
        default:
            return 0;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_0063f420
 * @address 0x0063f420
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Player object init. Full init (game flag 0x4912cb clear, or 0x4912c8 set): activates
 *              the record (+0 = 1, +3/+6 index, +0xbb0 character, vtables 0x640410 / 0x345030, model
 *              entry 0x484530 + index*0x1468), marks its model parts, health from 0x728760 (scaled by
 *              0x728450 in single play) or the scenario setup 0x63d860, scale / offset tables, the
 *              continue-path values from the save block when 0x308092 is set, the condition byte,
 *              entity record pointers, the character tables 0x729430.. and the 0x5a6660 / 0x6cc840
 *              results. The re-init path (0x3137b8 clear) only refreshes the pose from +0xd98.
 *              Both end by setting flag bit 1 and clearing bits 14-15 of +0xbbc and +0xcf0..+0xcf8.
 * @windows_compatibility high
 * @author caprado
 */
void initPlayerObject(uint8_t* player, int32_t character) {
    uint8_t index = player[3];
    uint8_t chr;
    uint32_t i;

    if (g_game.gm.b4912cb != 0 && g_game.gm.b4912c8 == 0) {     /* 0x63f438 */
        if (g_game.state37b8 == 0) {                               /* 0x63f8a4 */
            game_func_005a6660(player);
            if (!(*(float*)&player[0xd98] == 0.0f && *(float*)&player[0xd9c] == 0.0f &&
                  *(float*)&player[0xda0] == 0.0f && *(int16_t*)&player[0xda4] == 0)) {
                *(float*)&player[0x38] = *(float*)&player[0xd98];
                *(float*)&player[0x3c] = *(float*)&player[0xd9c];
                *(float*)&player[0x40] = *(float*)&player[0xda0];
                *(uint16_t*)&player[0x92] = *(uint16_t*)&player[0xda4];
            }
            *(uint16_t*)&player[0xd94] = 0;
            *(uint32_t*)&player[0xd84] = 0;
            *(uint32_t*)&player[0xd88] = 0;
            *(uint32_t*)&player[0xd8c] = 0;
            *(uint16_t*)&player[0xd92] = 0;
        }
    } else {
        uint8_t* entry;
        player[0] = 1;                                             /* 0x63f458 */
        player[3] = index;
        player[6] = index;
        player[0xbb0] = (uint8_t)character;
        player[2] = 0;
        *(uint32_t*)&player[0x14] = 0x00640410;                    /* game.bin vtable */
        *(uint32_t*)&player[0x18] = 0x00345030;                    /* submain.bin vtable */
        *(uint32_t*)&player[0x34] = PS2_MODEL_ENTRY_BASE + index * 0x1468;
        player[0x30] = player[0xbb0];
        entry = playerModelEntry(player);
        for (i = 0; i < *(uint16_t*)&entry[0x812]; i++) {         /* 0x63f4b4 model parts */
            player[0xf4 + i] = 1;
        }
        if (player[0x549] != 1) {
            player[0xf5] = 0;
            if (*(uint16_t*)&player[0xbc8] != 0) {
                uint32_t bits = s_scenarioBits724140[*(uint16_t*)&player[0xbc8] - 1];
                for (i = 0; i < 0x20; i++) {                       /* 0x63f4f0 */
                    if ((1u << i) & bits) {
                        player[0xf4 + i] = 0;
                    }
                }
            }
        }
        chr = player[0xbb0];
        if (*(uint16_t*)&player[0xbc8] != 0) {                     /* 0x63f52c */
            game_func_0063d860(player);
        } else {
            player[0xbb1] = (uint8_t)s_charFlag249e30[chr];
            *(uint16_t*)&player[0x542] = (uint16_t)s_charHealth728760[chr];
            if (getNetworkMode() == 1) {                           /* 0x63f578 jal 0x1afb40 */
                float scaled = (float)*(int16_t*)&player[0x542] *
                               s_difficultyScale728450[g_game.selectBlock[0x23] & 3];   /* 0x308093 */
                *(uint16_t*)&player[0x542] = (uint16_t)(int32_t)scaled;
            }
            *(uint16_t*)&player[0x540] = (uint16_t)*(int16_t*)&player[0x542];
            *(float*)&player[0xb4] = s_charScale728540[chr][0];
            *(float*)&player[0xb8] = s_charScale728540[chr][1];
            *(float*)&player[0xbc] = s_charScale728540[chr][2];
            *(float*)&player[0xaa8] = s_charOffset7285a0[chr];
            *(uint32_t*)&player[0xbdc] = 0x3f800000;
            *(uint32_t*)&player[0xbd8] = 0x3f800000;
        }
        if (g_game.selectBlock[0x22] != 0) {                       /* 0x308092 continue path */
            const uint8_t* save = &g_game.sessionSave[index * 0x10c];
            *(uint16_t*)&player[0x540] = *(const uint16_t*)&save[0x1dfa];   /* 0x30c32a */
            player[0xbb2] = save[0x1dfd];                                    /* 0x30c32d */
            player[0xc8c] = save[0x1e1e];                                    /* 0x30c34e */
            *(uint16_t*)&player[0xcb8] = (uint16_t)game_func_005c5b30(player);
        }
        player[0x54d] = 0xb;
        player[0x54e] = 0x15;
        updatePlayerCondition(player);                             /* 0x63f6dc */
        player[0xbb3] = player[0xbb2];
        *(uint32_t*)&player[0xa8] = 0;
        *(uint32_t*)&player[0xac] = 0;
        *(uint32_t*)&player[0xb0] = 0;
        *(uint32_t*)&player[0x514] = 0x004c0de0;
        *(uint32_t*)&player[0x518] = (player[0xbb1] != 0) ? 0x004bcf40 : 0x004bee90;
        *(uint32_t*)&player[0x51c] = PS2_ENTITY_RECORD_BASE + chr * 0x1f48;
        *(uint32_t*)&player[0xd08] = 0x004c0de0;
        *(uint32_t*)&player[0xd0c] = (player[0xbb1] != 0) ? 0x004bcf40 : 0x004bee90;
        *(uint32_t*)&player[0xd10] = PS2_ENTITY_RECORD_BASE + chr * 0x1f48;
        player[0x522] = 5;
        *(uint32_t*)&player[0xe0] = 0;
        *(uint32_t*)&player[0xdc] = 0;
        *(uint32_t*)&player[0xd8] = 0;
        *(uint32_t*)&player[0xec] = 0;
        *(uint32_t*)&player[0xe8] = 0;
        *(uint32_t*)&player[0xe4] = 0;
        *(uint32_t*)&player[0xf0] = 0x3f800000;
        *(uint32_t*)&player[0x1a8] = s_charPtr729430[chr];
        *(float*)&player[0x1ac] = s_charVec729450[chr][0];
        *(float*)&player[0x1b0] = s_charVec729450[chr][1];
        *(float*)&player[0x1b4] = s_charVec729450[chr][2];
        *(float*)&player[0x1b8] = s_charVec729450[chr][3];
        *(float*)&player[0x1bc] = *(float*)&player[0x1ac];
        *(float*)&player[0x1c0] = *(float*)&player[0x1b0];
        *(float*)&player[0x1c4] = *(float*)&player[0x1b4];
        *(float*)&player[0x1c8] = *(float*)&player[0x1b8];
        *(uint32_t*)&player[0xcc8] = s_charPtr729450[chr];
        *(uint32_t*)&player[0xab0] = 0x00728fb0;                   /* ELF 0x249e38 */
        *(uint32_t*)&player[0x1d8] = s_charPtr729470[chr];
        *(uint32_t*)&player[0x1dc] = 0x0047bd30 + index * 0x1100 + 0xaec;   /* PS2 address of +0xaec */
        *(uint16_t*)&player[0xd94] = 0;
        *(uint32_t*)&player[0xd84] = 0;
        *(uint32_t*)&player[0xd88] = 0;
        *(uint32_t*)&player[0xd8c] = 0;
        *(uint16_t*)&player[0xd92] = 0;
        game_func_005a6660(player);
        player[0x199] = (uint8_t)getPlayerVariantByte(player);     /* 0x63f894 */
    }
    *(uint32_t*)&player[0xbbc] |= 2;                               /* 0x63f930 */
    *(uint32_t*)&player[0xbbc] &= 0xffff3fff;
    *(uint32_t*)&player[0xcf4] = 0;
    *(uint32_t*)&player[0xcf8] = 0;
    *(uint32_t*)&player[0xcf0] = 0xffffffff;
}
