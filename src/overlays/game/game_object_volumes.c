#include "game_object_volumes.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include <string.h>

/**
 * @category game/entity
 * @status complete
 * @original func_00545b50
 * @address 0x00545b50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the 0xd80 bytes at 0x395890 (the 32 volumes, the 4 zones and the trailer words), the
 *              counts gp-0x604c / gp-0x6050 and sets 0x396604 = 0x80000000.
 * @windows_compatibility high
 * @author caprado
 */
void resetObjectVolumes(void) {
    memset(g_pools.objectVolumes395890, 0, sizeof(g_pools.objectVolumes395890));
    memset(g_pools.objectZones396590, 0, sizeof(g_pools.objectZones396590));
    g_pools.word396600 = 0;
    g_pools.byte396602 = 0;
    g_pools.byte396603 = 0;
    g_pools.word396604 = 0x80000000u;
    g_pools.byte396608 = 0;
    g_game.objectVolumeCount24b0a4 = 0;
    g_game.objectZoneCount24b0a0 = 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_00545b90
 * @address 0x00545b90
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description RDT section 0x10: {u32 volumes, u32 zones, u32 offsets[volumes + zones], the entries, five
 *              trailer words}. Each volume entry (0x68) gives 0x395890[i] byte 0 = word 0, byte 1 = 1, +4 =
 *              the 0x60 bytes after it, +2 = word 0x19; each zone entry gives 0x396590[j] bytes 0 / 1 = words
 *              0 / 5, halfwords +2 / +4 = words 1 / 6, floats +8.. = words 2..4. The trailer sets 0x396600,
 *              0x396602, 0x396604 (or-ed), 0x396603 and 0x396608. Nothing happens for an empty section.
 * @windows_compatibility high
 * @author caprado
 */
void loadObjectVolumes(uint8_t* section, uint32_t size) {
    uint32_t volumes;
    uint32_t zones;
    const uint32_t* offsets;
    const uint32_t* trailer;
    uint32_t i;
    (void)size;
    resetObjectVolumes();
    volumes = *(uint32_t*)section;
    zones = *(uint32_t*)(section + 4);
    offsets = (const uint32_t*)(section + 8);
    if (volumes == 0 && zones == 0) {
        return;
    }
    g_game.objectVolumeCount24b0a4 = (uint8_t)volumes;
    g_game.objectZoneCount24b0a0 = (uint8_t)zones;
    for (i = 0; i < g_game.objectVolumeCount24b0a4; i++) {
        const uint8_t* entry = section + offsets[i];
        uint8_t* volume = g_pools.objectVolumes395890[i];
        volume[0] = (uint8_t)*(const uint32_t*)entry;
        volume[1] = 1;
        memcpy(volume + 4, entry + 4, 0x60);
        *(uint16_t*)(volume + 2) = (uint16_t)*(const uint32_t*)(entry + 0x64);
    }
    for (i = 0; i < g_game.objectZoneCount24b0a0; i++) {
        const uint8_t* entry = section + offsets[volumes + i];
        uint8_t* zone = g_pools.objectZones396590[i];
        zone[0] = (uint8_t)*(const uint32_t*)entry;
        zone[1] = (uint8_t)*(const uint32_t*)(entry + 0x14);
        *(uint16_t*)(zone + 2) = (uint16_t)*(const uint32_t*)(entry + 4);
        *(uint16_t*)(zone + 4) = (uint16_t)*(const uint32_t*)(entry + 0x18);
        *(float*)(zone + 8) = *(const float*)(entry + 8);
        *(float*)(zone + 0xc) = *(const float*)(entry + 0xc);
        *(float*)(zone + 0x10) = *(const float*)(entry + 0x10);
    }
    trailer = (const uint32_t*)((const uint8_t*)(offsets + volumes + zones) + volumes * 0x68 + zones * 0x1c);
    g_pools.word396600 = (uint16_t)trailer[0];
    g_pools.byte396602 = (uint8_t)trailer[1];
    g_pools.word396604 = g_pools.word396604 | trailer[2];
    g_pools.byte396603 = (uint8_t)trailer[3];
    g_pools.byte396608 = (uint8_t)trailer[4];
}
