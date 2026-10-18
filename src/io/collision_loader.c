#include "collision_loader.h"
#include "rom_file.h"
#include "../game/game_data.h"
#include "../overlays/game/game_collision.h"
#include <stdio.h>

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d5070
 * @address 0x001d5070
 * @overlay none
 * @description Loads a room's ST_HIT collision into the additional buffer 0x31381c: the name is
 *              "%03d%02d%02d.bin" of room / position / variant; the wall file "DATA\ROM\MODEL\ST_HIT\
 *              r%03d\w%s" (romdata, or "w%s" from the room archive under 0x3137b7) is installed with
 *              func_005f1e20 (bit 1 of the result) and the ground file "g%s" follows it in the buffer
 *              (rounded to 64 bytes) with func_005f1f50 (bit 2). Returns the bits of what loaded.
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadRoomCollision(int32_t room, int32_t position, int32_t variant) {
    char name[0x40];
    char path[0x100];
    uint8_t* buffer = (uint8_t*)g_game.additionalBuffer;
    int32_t loaded = 0;
    int32_t wallSize = 0;
    int32_t size;
    sprintf(name, "%03d%02d%02d.bin", room & 0xff, position & 0xff, variant & 0xff);
    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        sprintf(path, "DATA/ROM/MODEL/ST_HIT/r%03d/w%s", room & 0xff, name);
        size = loadFileByPath(path, buffer, 1, 0);
        if (size > 0) {
            wallSize = (size + 0x3f) & ~0x3f;
            setupWallCollision(buffer);
            loaded = 1;
        }
    } else {
        sprintf(path, "w%s", name);
        size = loadRoomFile(path, buffer);
        if (size > 0) {
            wallSize = (size + 0x3f) & ~0x3f;
            setupWallCollision(buffer);
            loaded = 1;
        }
    }
    if (g_game.systemStateBuffer[0x17] == 0) {
        buffer = buffer + wallSize;
        sprintf(path, "DATA/ROM/MODEL/ST_HIT/r%03d/g%s", room & 0xff, name);
        size = loadFileByPath(path, buffer, 1, 0);
        if (size > 0) {
            setupGroundCollision(buffer);
            loaded = loaded + 2;
        }
    } else {
        sprintf(path, "g%s", name);
        size = loadRoomFile(path, buffer);
        if (size > 0) {
            setupGroundCollision(buffer);
            loaded = loaded + 2;
        }
    }
    return loaded;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d9480
 * @address 0x001d9480
 * @description Tail call into func_001d5070.
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadRoomCollisionFiles(int32_t room, int32_t position, int32_t variant) {
    return loadRoomCollision(room, position, variant);
}
