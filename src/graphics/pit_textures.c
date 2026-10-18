#include "pit_textures.h"
#include "texture_slot_table.h"
#include "../game/game_data.h"
#include "../game/game_mode.h"
#include "../io/rom_file.h"
#include "../compression/lz77_decompress.h"
#include <string.h>

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d9040
 * @address 0x001d9040
 * @description Boot textures: "data\rom\scene\pit_tex\init.tex" into the secondary buffer, at most
 *              four pictures unpacked at +0x100000 and uploaded to slots 1, 2, 3 and (the last one) 10.
 * @windows_compatibility high
 * @author caprado
 */
void loadInitTextures(void) {
    char path[0x50];
    uint8_t* file = (uint8_t*)g_game.secondaryBuffer;              /* 0x3137fc */
    uint8_t* unpack = file + 0x100000;
    const uint32_t* entry;
    int32_t count, slot, i;

    strcpy(path, "data\\rom\\scene\\pit_tex\\init.tex");           /* 0x2478b0 */
    if (loadFileByPath(path, file, 1, 0) == 0) {
        return;
    }
    count = (int32_t)*(uint32_t*)(file + 4);
    slot = 1;
    if (count >= 5) {
        count = 4;
    }
    entry = (const uint32_t*)(file + 8);
    for (i = 0; i < count; i++, entry += 2) {                      /* 0x1d90bc */
        decompressLZ77Data((uint16_t*)(file + entry[0]), (uint16_t*)unpack);
        if (i == count - 1) {
            slot = 0xa;
        }
        uploadTextureToSlot(slot, unpack);
        slot++;
    }
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d9170
 * @address 0x001d9170
 * @description Title / menu textures: "data\rom\scene\pit_tex\demo_com.tex"; all but the last
 *              picture are uploaded to slots 1.. and their slot entries stored in the handle list.
 * @windows_compatibility high
 * @author caprado
 */
void loadDemoTextures(int32_t* handles) {
    char path[0x80];
    uint8_t* file = (uint8_t*)g_game.secondaryBuffer;
    uint8_t* unpack = file + 0x100000;
    const uint32_t* entry;
    int32_t count, slot, i;

    strcpy(path, "data\\rom\\scene\\pit_tex\\demo_com.tex");       /* 0x247810 */
    if (loadFileByPath(path, file, 1, 0) == 0) {
        return;
    }
    count = (int32_t)*(uint32_t*)(file + 4);
    entry = (const uint32_t*)(file + 8);
    slot = 1;
    for (i = 0; i < count - 1; i++, entry += 2) {                  /* 0x1d91e8 */
        decompressLZ77Data((uint16_t*)(file + entry[0]), (uint16_t*)unpack);
        uploadTextureToSlot(slot, unpack);
        handles[i] = (int32_t)textureSlotEntryBySlot(slot);
        slot++;
    }
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d9290
 * @address 0x001d9290
 * @description Character select textures: base slot 0x4200, "data\rom\scene\pit_tex\select.tex";
 *              every picture is uploaded to 0x4200 + i and its slot entry stored in the handle list.
 *              The first and third arguments are not used.
 * @windows_compatibility high
 * @author caprado
 */
void loadSelectTextures(int32_t a0, int32_t* handles, int32_t a2) {
    char path[0x80];
    uint8_t* file = (uint8_t*)g_game.secondaryBuffer;
    uint8_t* unpack = file + 0x100000;
    const uint32_t* entry;
    int32_t count, i;
    (void)a0;
    (void)a2;

    setTextureSlotBase(0x4200);                                    /* 0x1d92b4 */
    strcpy(path, "data\\rom\\scene\\pit_tex\\select.tex");         /* 0x2478d0 */
    if (loadFileByPath(path, file, 1, 0) == 0) {
        return;
    }
    count = (int32_t)*(uint32_t*)(file + 4);
    entry = (const uint32_t*)(file + 8);
    for (i = 0; i < count; i++, entry += 2) {                      /* 0x1d92fc */
        decompressLZ77Data((uint16_t*)(file + entry[0]), (uint16_t*)unpack);
        uploadTextureToSlot(0x4200 + i, unpack);
        handles[i] = (int32_t)textureSlotEntryBySlot(0x4200 + i);
    }
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d9260
 * @address 0x001d9260
 * @description Releases the demo textures: slots 1..15 dropped once, GS sync.
 * @windows_compatibility high
 * @author caprado
 */
void releaseDemoTextures(void) {
    releaseTextureSlots(1, 0xf);
    syncGraphicsHardware();
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d9360
 * @address 0x001d9360
 * @description Releases <count> select textures from slot 0x4200, GS sync.
 * @windows_compatibility high
 * @author caprado
 */
void releaseSelectTextures(int32_t count) {
    releaseTextureSlots(0x4200, count);
    syncGraphicsHardware();
}
