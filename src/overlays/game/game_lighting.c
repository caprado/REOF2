#include "game_lighting.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../utility/matrix_math.h"
#include "../submain/submain_camera.h"
#include <string.h>

/**
 * @category graphics/render
 * @status complete
 * @original func_0068d9d0
 * @address 0x0068d9d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Applies light set `index` (0x3b11b0 + index * 0x60, filled by RDT section 0xd) to the
 *              light globals 0x3132ec..0x3134de when it differs from the current set 0x3134cd and the
 *              set is present (first word non-zero, index < 16): two floats, three packed colours,
 *              two bytes, the light direction (0, 0, -1) rotated by the set's two angles, three
 *              16-byte blocks and three trailing words. The index is remembered in any case.
 * @windows_compatibility high
 * @author caprado
 */
void applyCameraLighting(uint8_t index) {
    LightState* light = &g_game.light;
    float direction[3] = { 0.0f, 0.0f, -1.0f };                       /* game.bin 0x72d968 */
    float m[16];
    if (light->index == index) {
        return;
    }
    if (index < 0x10 && *(const int32_t*)g_pools.lightTable3b11b0[index] != 0) {
        const uint8_t* entry = g_pools.lightTable3b11b0[index];
        uint32_t w;
        light->f3420 = *(const float*)(entry + 4);
        light->f3424 = *(const float*)(entry + 8);
        w = *(const uint32_t*)(entry + 0xc);
        light->rgb3428[0] = (uint8_t)(w >> 16);
        light->rgb3428[1] = (uint8_t)(w >> 8);
        light->rgb3428[2] = (uint8_t)w;
        w = *(const uint32_t*)(entry + 0x10);
        light->rgba349c[0] = (uint8_t)(w >> 16);
        light->rgba349c[1] = (uint8_t)(w >> 8);
        light->rgba349c[2] = (uint8_t)w;
        light->rgba349c[3] = 0xff;
        w = *(const uint32_t*)(entry + 0x14);
        light->rgba34a8[0] = (uint8_t)(w >> 16);
        light->rgba34a8[1] = (uint8_t)(w >> 8);
        light->rgba34a8[2] = (uint8_t)w;
        light->rgba34a8[3] = 0xff;
        light->b34dc = entry[0x18];
        light->b34de = (uint8_t)(*(const uint32_t*)(entry + 0x18) >> 16);
        angleRotationMatrix(*(const uint16_t*)(entry + 0x1c), *(const uint16_t*)(entry + 0x20), 0, m);
        transformVector3(light->direction, direction, m);              // 0x3134d0
        memcpy(light->block32ec, entry + 0x24, 0x10);
        memcpy(light->block330c, entry + 0x34, 0x10);
        memcpy(light->block32fc, entry + 0x44, 0x10);
        light->w345c = *(const int32_t*)(entry + 0x54);
        light->w3460 = *(const int32_t*)(entry + 0x58);
        light->b34cf = (uint8_t)*(const int32_t*)(entry + 0x5c);
    }
    light->index = index;                                              // 0x3134cd
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0068d570
 * @address 0x0068d570
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Resets the light state: the current set bytes 0x3134cd / 0x3134ce and 0x3134e4..e7
 *              become 0xff, the work areas 0x758b60 / 0x758be0 / 0x758c60 / 0x759a60, the byte blocks
 *              0x3134a0 / 0x3134ac / 0x3134b4 / 0x3134c0 / 0x3134e8 and gp-0x5f40..gp-0x5f34 are cleared.
 * @windows_compatibility high
 * @author caprado
 */
void resetLightState(void) {
    LightState* light = &g_game.light;
    uint8_t* work = g_pools.lightWork758b60;
    int32_t i;
    light->b34ce = 0xff;
    memset(work + 0x80, 0, 0x80);                                      // 0x758be0
    g_game.word24b1b4 = 0;
    memset(work + 0xf00, 0, 0xe00);                                    // 0x759a60
    memset(work + 0x100, 0, 0xe00);                                    // 0x758c60
    g_game.word24b1bc = 0;
    light->index = 0xff;
    memset(light->bytes34a0, 0, 8);
    g_game.word24b1b8 = 0;
    memset(light->bytes34ac, 0, 8);
    memset(light->bytes34c0, 0, 0xc);
    memset(light->bytes34b4, 0, 0xc);
    for (i = 0x1f; i >= 0; i--) {
        ((uint32_t*)work)[i] = 0;                                      // 0x758b60
    }
    light->bytes34e4[3] = 0xff;
    g_game.word24b1b0 = 0;
    light->bytes34e4[2] = 0xff;
    light->bytes34e4[1] = 0xff;
    light->bytes34e4[0] = 0xff;
    light->bytes34e8[3] = 0;
    light->bytes34e8[2] = 0;
    light->bytes34e8[1] = 0;
    light->bytes34e8[0] = 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0068d6b0
 * @address 0x0068d6b0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description RDT section 0xb handler: clears the light table 0x3b17b0 (4 entries of 0x688 bytes) and,
 *              when the section's first word is 4, copies each entry (u16 id, u16 count, then `count`
 *              records of 0x34 bytes taken from +0x74 of the source entry); ends with the light-state
 *              reset func_0068d570.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomLights(uint8_t* section, uint32_t size) {
    uint32_t count = *(uint32_t*)(section + 4);
    const uint32_t* offsets = (const uint32_t*)(section + 8);
    uint32_t i, k;
    (void)size;
    memset(g_pools.lightTable3b17b0, 0, sizeof(g_pools.lightTable3b17b0));
    if (*(int32_t*)section != 4) {
        return;
    }
    for (i = 0; i < count; i++) {
        const uint8_t* src = section + offsets[i];
        uint8_t* dst = g_pools.lightTable3b17b0[i];
        *(uint16_t*)dst = (uint16_t)*(const uint32_t*)src;
        *(uint16_t*)(dst + 2) = (uint16_t)*(const uint32_t*)(src + 4);
        for (k = 0; k < *(uint16_t*)(dst + 2); k++) {
            memcpy(dst + 4 + k * 0x34, src + 0x74 + k * 0x34, 0x34);
        }
    }
    resetLightState();
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0068dbb0
 * @address 0x0068dbb0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description RDT section 0xd handler: clears the light sets 0x3b11b0 (16 x 0x60) and, when the
 *              section's first word is 2 and it has entries, copies each 0x60-byte set, takes the
 *              background colour word that follows the sets into 0x31348c..e (r, g, b) and applies
 *              light set 0.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomLightSets(uint8_t* section, uint32_t size) {
    uint32_t count = *(uint32_t*)(section + 4);
    const uint32_t* offsets = (const uint32_t*)(section + 8);
    uint32_t i, colour;
    (void)size;
    memset(g_pools.lightTable3b11b0, 0, sizeof(g_pools.lightTable3b11b0));
    if (*(int32_t*)section != 2 || count == 0) {
        return;
    }
    for (i = 0; i < count; i++) {
        memcpy(g_pools.lightTable3b11b0[i], section + offsets[i], 0x60);
    }
    memcpy(&colour, (const uint8_t*)(offsets + count) + count * 0x60, 4);
    g_game.backgroundColor[2] = (uint8_t)colour;                      // 0x31348e
    g_game.backgroundColor[0] = (uint8_t)(colour >> 16);               // 0x31348c
    g_game.backgroundColor[1] = (uint8_t)(colour >> 8);                // 0x31348d
    applyCameraLighting(0);
}
