#include "game_object_volumes.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../submain/submain_vector.h"      // edgePlaneNormal, subtractVectors
#include "../../utility/vector_math.h"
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

/**
 * @category game/physics
 * @status complete
 * @original func_00545d50
 * @address 0x00545d50
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description 1 when point lies on the positive side of the plane through a with the given normal
 *              (dot(point - a, normal) > 0), else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isOutsidePlane(const float* point, const float* a, const float* normal) {
    float d[3];
    subtractVectors(d, point, a);
    return (dotProduct(d, normal) <= 0.0f) ? 0 : 1;
}

/**
 * @category game/physics
 * @status complete
 * @original func_00545db0
 * @address 0x00545db0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Point-in-volume test over the eight integer vertices of a 0x395890 entry (+4.., 12 bytes
 *              each): the point (y + 10) must be on or behind the six face planes built by func_00343630
 *              from the vertex triples (0 3 1), (0 1 4), (0 4 3), (6 7 5), (6 2 7), (6 5 2); a degenerate
 *              face or a null argument gives 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isPointInObjectVolume(const float* pos, const uint8_t* entry) {
    static const uint8_t s_faces[6][3] = { { 0, 3, 1 }, { 0, 1, 4 }, { 0, 4, 3 }, { 6, 7, 5 }, { 6, 2, 7 }, { 6, 5, 2 } };
    float point[3];
    float a[3], b[3], c[3];
    float normal[3];
    int32_t face, k;
    if (pos == NULL || entry == NULL) {
        return 0;
    }
    point[0] = pos[0];
    point[1] = pos[1];
    point[2] = pos[2];
    point[1] = point[1] + 10.0f;
    for (face = 0; face < 6; face++) {
        for (k = 0; k < 3; k++) {
            a[k] = (float)*(const int32_t*)(entry + 4 + s_faces[face][0] * 12 + k * 4);
            b[k] = (float)*(const int32_t*)(entry + 4 + s_faces[face][1] * 12 + k * 4);
            c[k] = (float)*(const int32_t*)(entry + 4 + s_faces[face][2] * 12 + k * 4);
        }
        if (edgePlaneNormal(a, b, c, normal) == 0) {
            return 0;
        }
        if (isOutsidePlane(point, a, normal) != 0) {
            return 0;
        }
    }
    return 1;
}
