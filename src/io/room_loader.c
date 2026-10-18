#include "room_loader.h"
#include "rom_file.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/game_mode.h"
#include "../overlays/game/game_event.h"
#include <stdio.h>

extern void single_func_007d62d0(void);
extern void single_func_007d5d30(int32_t a0);

/**
 * @category io/filesystem
 * @status complete
 * @original func_001daf80
 * @address 0x001daf80
 * @description Loads the room's event script "r%03d.evb" (loose: "data/rom/scene/script/r%03d.evb"
 *              through func_001d3390, else from the room archive) into the work buffer 0x313814 and
 *              parses it; when it is missing the built-in script is used.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomEventScript(void) {
    char path[0x50];
    void* buffer = g_game.workBuffer1;
    int32_t loaded;

    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        sprintf(path, "%s/r%03d.evb", "data/rom/scene/script", g_game.state37ba);
        loaded = loadFileByPath(path, buffer, 1, 0) > 0;
    } else {
        sprintf(path, "r%03d.evb", g_game.state37ba);
        loaded = loadRoomFile(path, buffer) != 0;
    }
    if (loaded) {
        parseEventScript();
    } else {
        useDefaultEventScript();
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001db050
 * @address 0x001db050
 * @description In single play loads "r%03d.sgl" (loose: "data/rom/scene/single/r%03d.sgl") into the
 *              single.bin buffer 0x80aa80 and runs single.bin's 0x7d62d0 and 0x7d5d30(2); when the
 *              file is missing the buffer's first word is cleared.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomSingleData(void) {
    char path[0x50];
    uint8_t* buffer = g_pools.singleData80aa80;
    int32_t size;

    if (isNetworkModeZero() == 0) {
        return;
    }
    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        sprintf(path, "%s/r%03d.sgl", "data/rom/scene/single", g_game.state37ba);
        size = loadFileByPath(path, buffer, 1, 0);
    } else {
        sprintf(path, "r%03d.sgl", g_game.state37ba);
        size = loadRoomFile(path, buffer);
    }
    if (size <= 0) {
        *(uint32_t*)buffer = 0;                                    /* 0x1db0e8 */
        return;
    }
    single_func_007d62d0();
    single_func_007d5d30(2);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001db110
 * @address 0x001db110
 * @description Loads the room's message file into the large auxiliary buffer 0x31382c: "r%03d.bin",
 *              or "r%03du.bin" when 0x3137dd is set (loose: under "data/rom/scene/message"). The
 *              buffer's first word is cleared when the file is missing.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomMessageData(void) {
    char path[0x50];
    uint8_t* buffer = (uint8_t*)g_game.largeAuxBuffer;
    int32_t size;

    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        if (g_game.systemStateBuffer[0x3d] == 0) {                 /* 0x3137dd */
            sprintf(path, "%s/r%03d.bin", "data/rom/scene/message", g_game.state37ba);
        } else {
            sprintf(path, "%s/r%03du.bin", "data/rom/scene/message", g_game.state37ba);
        }
        size = loadFileByPath(path, buffer, 1, 0);
        if (size <= 0) {
            *(uint32_t*)buffer = 0;                                /* 0x1db1a8 */
        }
        return;
    }
    if (g_game.systemStateBuffer[0x3d] == 0) {
        sprintf(path, "r%03d.bin", g_game.state37ba);
    } else {
        sprintf(path, "r%03du.bin", g_game.state37ba);
    }
    size = loadRoomFile(path, buffer);
    if (size <= 0) {
        *(uint32_t*)buffer = 0;                                    /* 0x1db200 */
    }
}
