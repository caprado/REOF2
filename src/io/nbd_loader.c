#include "nbd_loader.h"
#include "rom_file.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/game_mode.h"
#include "../compression/lz77_decompress.h"
#include "../overlays/game/game_player.h"
#include "../graphics/render_state_manager.h"
#include <stdio.h>
#include <string.h>

extern void    func_001d3c20(int32_t slot);                                   // texture slot base (gp-0x7ae4)
extern int32_t func_001d3a30(void* texture, int32_t slot);                    // texture upload to a slot
extern void    func_001d71b0(uint8_t* player, int32_t character, int32_t variant);   // model table setup
extern int32_t func_001d61c0(uint8_t* entry, int32_t a1, const uint8_t* model, const uint8_t* motion, int32_t a4);   // model / motion registration
extern void    func_001d7340(uint8_t* player, int32_t character);             // 0x3bf590 entry setup
extern uint32_t func_001b2780(int32_t count, int32_t kind);                   // object manager list allocation (PS2 pointer)

/**
 * @category memory/cache
 * @status complete
 * @original func_0018da10
 * @address 0x0018da10
 * @description Forward byte copy (the game's own loop).
 * @windows_compatibility high
 * @author caprado
 */
void copyBytes18da10(uint8_t* dst, const uint8_t* src, int32_t count) {
    int32_t i;
    for (i = 0; i < count; i++) {
        dst[i] = src[i];
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9e60
 * @address 0x001a9e60
 * @description Loads a player's NBD from romdata into the secondary buffer: "COMMON\PL\P%02d_%02d.NBD"
 *              (character, +0xbd0), "HP%02d" for +0x549 == 1, "EP%02d_%02d" otherwise, and the NPC
 *              packages "COMMON\NPC\N%02d.NBD" for scenario records. The header's texture list is
 *              LZ77-unpacked into the buffer's +0x180000 area and uploaded to slots from 0x1000 (or
 *              0x1100) + index*8; the model and motion blocks are registered on the index's 0x484530
 *              entry; the player object is initialised; player records then take their animation
 *              block (header word 0x11) in the animation buffer (0x313860, 0x1324 per index) and
 *              +0x549 == 1 records register the header word 0x15 block on the 0x3bf590 entry.
 * @windows_compatibility medium
 * @author caprado
 */
void loadPlayerNbd(int32_t index, uint8_t* player) {
    char name[0x100];
    uint32_t header[0x20];
    uint8_t* file = (uint8_t*)g_game.secondaryBuffer;              /* 0x3137fc */
    uint8_t* scratch = file + 0x180000;
    uint16_t scenario = *(uint16_t*)&player[0xbc8];
    uint8_t variant = player[0x549];
    uint8_t chr = player[0xbb0];
    const uint8_t* p;
    uint32_t i;
    int32_t slot;

    if (player[3] >= 0x14) {                                       /* 0x1a9e8c */
        uint8_t* entry = playerModelEntry(player);
        *(uint32_t*)&entry[0x1460] = 0;
        *(uint32_t*)&entry[0x1464] = 0;
    }
    if (scenario != 0) {
        if (variant == 1) {
            sprintf(name, "%sPL\\HP%02d.NBD", "COMMON\\", chr);
        } else {
            int32_t npc = scenario - 1;
            if (npc < 10) {
                sprintf(name, "%sNPC\\N%02d.NBD", "COMMON\\", npc);
            } else {
                sprintf(name, "%sNPC\\N%d.NBD", "COMMON\\", npc);
            }
        }
    } else if (variant == 0) {
        sprintf(name, "%sPL\\P%02d_%02d.NBD", "COMMON\\", chr, player[0xbd0]);
    } else if (variant == 1) {
        sprintf(name, "%sPL\\HP%02d.NBD", "COMMON\\", chr);
    } else {
        sprintf(name, "%sPL\\EP%02d_%02d.NBD", "COMMON\\", chr, player[0xbd0]);
    }
    if (loadRomdataFile(name, file) <= 0) {
        return;
    }
    memcpy(header, file, 0x80);
    slot = index * 8 + ((variant == 1) ? 0x1100 : 0x1000);
    func_001d3c20(slot);
    if (header[1] == 0) {
        return;
    }
    p = file + header[1];
    for (i = 0; i < header[3]; i++) {                              /* 0x1aa034 textures */
        uint32_t packed = *(const uint32_t*)p;
        decompressLZ77Data((uint16_t*)(p + 4), (uint16_t*)scratch);
        func_001d3a30(scratch, slot);
        slot++;
        p += 4 + packed;
    }
    syncGraphicsHardware();
    if (header[5] == 0 || header[9] == 0) {
        return;
    }
    func_001d71b0(player, chr, player[0xbd0]);
    func_001d61c0(&g_pools.region484530[index * 0x1468], 2, file + header[5], file + header[9], 0);
    syncGraphicsHardware();
    initPlayerObject(player, chr);                                 /* 0x1aa0e0 */
    if (*(uint16_t*)&player[0xbc8] != 0) {
        return;
    }
    g_game.animPlayerBuffer24affc = g_game.animationBuffer;        /* gp-0x60f4 = 0x313860 */
    if (g_game.animPlayerBuffer24affc != NULL && header[0x11] != 0) {
        uint8_t* block = (uint8_t*)g_game.animPlayerBuffer24affc + index * 0x1324;
        uint8_t* entry;
        copyBytes18da10(block, file + header[0x11], 0x1324);
        entry = playerModelEntry(player);
        *(uint32_t*)&entry[0x1460] = (uint32_t)(index * 0x1324);         /* PS2: the block's address; here its offset */
        *(uint32_t*)&entry[0x1464] = (uint32_t)(index * 0x1324 + 0x74);
    }
    if (player[0x549] != 1 || header[0x15] == 0) {
        return;
    }
    func_001d7340(player, chr);
    {
        uint8_t* entry = &g_pools.region3bf590[index * 0x834];
        if (entry[0] != 1) {
            return;
        }
        func_001d61c0(entry + 4, 2, file + header[0x15], NULL, 0);
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9bf0
 * @address 0x001a9bf0
 * @description Loads the room NBD "R%03d%02d%02d.NBD" (room, position, variant) from the room archive
 *              into the secondary buffer and flips the room buffer index (gp-0x6114). Its texture list
 *              names archive entries (+4 count, then indices) that are read to +0x180000, LZ77-unpacked
 *              to +0x240000 and uploaded to slots from 0x1800 + index*128. The room model list
 *              0x474840 gets an 0x80-entry object list and the model / motion blocks (header words 5
 *              and 9); its parts are marked in 0x4750c0. With a header word 0xd the 0x38fe64 list is set
 *              up the same way (slots from 0x2100 + index*48, render states, 0x400-entry list, words 0xd
 *              and 0x11).
 * @windows_compatibility medium
 * @author caprado
 */
void loadRoomNbd(int32_t room, int32_t position, int32_t variant) {
    char name[0x100];
    uint32_t header[0x14];
    uint8_t* file = (uint8_t*)g_game.secondaryBuffer;              /* 0x3137fc */
    uint8_t* unpack = file + 0x180000;
    uint8_t* texture = unpack + 0xc0000;
    const uint32_t* list;
    uint32_t count, i;
    int32_t slot;

    sprintf(name, "R%03d%02d%02d.NBD", room & 0xff, position & 0xff, variant & 0xff);
    if (loadRoomFile(name, file) <= 0) {
        return;
    }
    memcpy(header, file, 0x50);
    g_game.roomBufferIndex24afdc ^= 1;                              /* gp-0x6114 */
    list = (const uint32_t*)(file + header[1]);
    count = list[0];
    list++;
    slot = (g_game.roomBufferIndex24afdc << 7) + 0x1800;
    for (i = 0; i < count; i++) {                                  /* 0x1a9ca8 */
        readRoomEntryByIndex((int32_t)list[i], unpack);
        decompressLZ77Data((uint16_t*)unpack, (uint16_t*)texture);
        func_001d3a30(texture, slot);
        slot++;
    }
    syncGraphicsHardware();
    func_001d3c20((g_game.roomBufferIndex24afdc << 7) + 0x1800);
    *(uint32_t*)&g_pools.region4747e0[0x868] = func_001b2780(0x80, 6);   /* 0x475048 */
    *(uint32_t*)&g_pools.region4747e0[0x878] = 0;                        /* 0x475058 */
    func_001d61c0(&g_pools.region4747e0[0x60], 2, file + header[5], file + header[9], 0);   /* 0x474840 */
    syncGraphicsHardware();
    for (i = 0; i < *(uint16_t*)&g_pools.region4747e0[0x60 + 0x812]; i++) {
        g_pools.region4747e0[0x8a0 + i] = 1;                       /* 0x4750c0 */
    }
    if (header[0xd] == 0) {
        return;
    }
    func_001d3c20(g_game.roomBufferIndex24afdc * 48 + 0x2100);
    applyRenderState(0x15, 0);                                     /* 0x1aefd0 */
    applyRenderState(1, 0);
    applyRenderState(0x12, 0);
    applyRenderState(0x62, 0);
    applyRenderState(0xc, 0);
    applyRenderState(0x66, 1);
    applyRenderState(2, 0);
    *(uint32_t*)&g_pools.region38ae40[0x582c] = func_001b2780(0x400, 7);   /* 0x39066c */
    *(uint32_t*)&g_pools.region38ae40[0x583c] = 0;                         /* 0x39067c */
    func_001d61c0(&g_pools.region38ae40[0x5024], 2, file + header[0xd], file + header[0x11], 0);   /* 0x38fe64 */
}
