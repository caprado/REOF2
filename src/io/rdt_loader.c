#include "rdt_loader.h"
#include "rom_file.h"
#include "nbd_loader.h"
#include "../game/game_data.h"
#include "../audio/sound_bank.h"
#include "../overlays/game/game_room.h"
#include "../overlays/game/game_camera.h"
#include "../overlays/game/game_lighting.h"
#include "../overlays/game/game_object_volumes.h"
#include "../overlays/game/game_stubs.h"
#include <stdio.h>
#include <string.h>

typedef void (*RdtSectionHandler)(uint8_t* section, uint32_t size);

/* ELF 0x21fb40: {handler, section, scratch slot, call mode}; mode 0 passes (copy, size), 1 the second
 * slot's copy, 2 both copies, 0x63 nothing; the list ends with section 0x63 / mode 0x3e7. */
typedef struct RdtSectionRow {
    RdtSectionHandler handler;
    uint32_t section;
    uint32_t slot;
    uint32_t mode;
} RdtSectionRow;

static const RdtSectionRow s_rdtSections[] = {
    { (RdtSectionHandler)parseRoomSoundBank3,      2,    0, 0 },   /* 0x1b9bf0 */
    { (RdtSectionHandler)parseRoomSoundBank2,      3,    0, 0 },   /* 0x1b9c00 */
    { (RdtSectionHandler)loadRoomCameras,          0,    0, 0 },   /* 0x594610 */
    { (RdtSectionHandler)loadRoomLights,           0xb,  0, 0 },   /* 0x68d6b0 */
    { (RdtSectionHandler)placePlayersAtStart,      7,    0, 0 },   /* 0x636b90 */
    { (RdtSectionHandler)game_func_00663cf0,       4,    0, 0 },
    { (RdtSectionHandler)loadRoomLightSets,        0xd,  0, 0 },   /* 0x68dbb0 */
    { (RdtSectionHandler)game_func_0066b9e0,       1,    0, 0 },
    { (RdtSectionHandler)game_func_005975c0,       0xa,  0, 0 },
    { (RdtSectionHandler)game_func_00688da0,       0xe,  0, 0 },
    { (RdtSectionHandler)game_func_006100b0,       0xf,  0, 0 },
    { (RdtSectionHandler)loadObjectVolumes,         0x10, 0, 0 },
    { NULL,                                        0x63, 0x63, 0x3e7 },
};

/**
 * @category io/filesystem
 * @status complete
 * @original func_001da850
 * @address 0x001da850
 * @description Loads "r%03d%02d%02d.rdt" of (0x3137ba, 0x3137bc, 0x3137be) into the render buffer
 *              (loose files: "data/rdt/..." through func_001d3390, else the room archive); the
 *              size goes to 0x31380c.
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadRoomRdt(void) {
    char path[0x50];
    int32_t size;
    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7 */
        sprintf(path, "%s/r%03d%02d%02d.rdt", "data/rdt", g_game.state37ba, g_game.state37bc, g_game.state37be);
        size = loadFileByPath(path, g_game.renderBuffer, 1, 0);
    } else {
        sprintf(path, "r%03d%02d%02d.rdt", g_game.state37ba, g_game.state37bc, g_game.state37be);
        size = loadRoomFile(path, g_game.renderBuffer);
    }
    g_game.rdtSize31380c = size;
    return size;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001da8f0
 * @address 0x001da8f0
 * @description Clears 0x300000 bytes of the render buffer, loads the room's RDT, relocates its 32
 *              section offsets (kept as offsets here) and walks the handler table 0x21fb40: each
 *              row's section is copied to a 4-byte aligned scratch slot (slot 0 at the buffer +
 *              0x180000, slot 1 after slot 0's data) with its size, then the handler is called by
 *              mode (0: slot 0 copy and size when non-empty, 1: slot 1 copy, 2: both copies, 0x63:
 *              no arguments).
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomData(void) {
    uint8_t* buffer = (uint8_t*)g_game.renderBuffer;                /* 0x313810 */
    uint32_t* pairs;
    uint8_t* slots[2];
    uint32_t sizes[2] = { 0, 0 };
    const RdtSectionRow* row;

    memset(buffer, 0, 0x300000);
    loadRoomRdt();
    pairs = (uint32_t*)buffer;                                     /* 0x1da93c: offsets -> pointers on the PS2 */
    slots[0] = (uint8_t*)(((uintptr_t)buffer + 0x180000 + 3) & ~(uintptr_t)3);
    slots[1] = NULL;
    for (row = s_rdtSections; row->mode != 0x3e7; row++) {
        if (row->section != 0x63 && row->slot != 0x63) {
            uint32_t offset = pairs[row->section * 2];
            uint32_t size = pairs[row->section * 2 + 1];
            if (offset == 0 || size == 0) {
                sizes[row->slot] = 0;
            } else {
                if (row->slot == 1) {
                    slots[1] = (uint8_t*)(((uintptr_t)slots[0] + sizes[0] + 3) & ~(uintptr_t)3);
                }
                copyBytes18da10(slots[row->slot], buffer + offset, (int32_t)size);
                sizes[row->slot] = size;
            }
        }
        if (row->handler == NULL) {
            continue;
        }
        switch (row->mode) {
            case 0x63:
                ((void (*)(void))row->handler)();
                break;
            case 0:
                if (sizes[0] != 0) {
                    row->handler(slots[0], sizes[0]);
                }
                break;
            case 1:
                if (sizes[1] != 0) {
                    row->handler(slots[1], sizes[1]);
                }
                break;
            case 2:
                if (sizes[0] != 0 && sizes[1] != 0) {
                    ((void (*)(uint8_t*, uint8_t*))row->handler)(slots[0], slots[1]);
                }
                break;
            default:
                break;
        }
    }
}
