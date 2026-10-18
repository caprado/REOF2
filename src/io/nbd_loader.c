#include "nbd_loader.h"
#include "rom_file.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/game_mode.h"
#include "../compression/lz77_decompress.h"
#include "../overlays/game/game_player.h"
#include <stdio.h>
#include <string.h>

extern void    func_001d3c20(int32_t slot);                                   // texture slot base (gp-0x7ae4)
extern int32_t func_001d3a30(void* texture, int32_t slot);                    // texture upload to a slot
extern void    func_001d71b0(uint8_t* player, int32_t character, int32_t variant);   // model table setup
extern int32_t func_001d61c0(uint8_t* entry, int32_t a1, const uint8_t* model, const uint8_t* motion, int32_t a4);   // model / motion registration
extern void    func_001d7340(uint8_t* player, int32_t character);             // 0x3bf590 entry setup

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
