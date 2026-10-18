#include "game_lighting.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../utility/matrix_math.h"
#include "../../graphics/render_state_manager.h"
#include "../submain/submain_camera.h"
#include "game_stubs.h"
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
 *              two halfwords, the light direction (0, 0, -1) rotated by the set's two angles, the
 *              three quads of light source 3 and three trailing words. The index is remembered in
 *              any case.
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
        light->rgba3428[0] = (uint8_t)(w >> 16);
        light->rgba3428[1] = (uint8_t)(w >> 8);
        light->rgba3428[2] = (uint8_t)w;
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
        light->h34dc = entry[0x18];
        light->h34de = (uint16_t)(*(const uint32_t*)(entry + 0x18) >> 16);
        angleRotationMatrix(*(const uint16_t*)(entry + 0x1c), *(const uint16_t*)(entry + 0x20), 0, m);
        transformVector3(light->direction, direction, m);              // 0x3134d0
        memcpy(light->sources[3].colour, entry + 0x24, 0x10);           // 0x3132ec
        memcpy(light->sources[3].f24, entry + 0x34, 0x10);              // 0x31330c
        memcpy(light->sources[3].f14, entry + 0x44, 0x10);              // 0x3132fc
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
    g_game.byte24b1bc = 0;
    light->index = 0xff;
    memset(light->bytes34a0, 0, 8);
    g_game.byte24b1b8 = 0;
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

static void setTriple(float* v, float value) {
    v[0] = value;
    v[1] = value;
    v[2] = value;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_0068c820
 * @address 0x0068c820
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Render-environment defaults at session start: the six light sources 0x3131b0 (0x68
 *              bytes each: sources 0, 4, 5 white, 1..3 at 0.2; ambient / specular triples 0.2, 0.01 and
 *              0.1; directions (0, 0, -1); source 0 range 100, source 4 (1785, 132, 340)), render state
 *              0xe = 0xff808080, fog 100 / 4300 with colour (7, 10, 20, 0x80), the 0x313490 halfwords,
 *              the 0x31349c / 0x3134a8 colours, cleared byte blocks and work areas, light set index
 *              0xff and the trailing flag bytes.
 * @windows_compatibility high
 * @author caprado
 */
void initRenderEnvironment(void) {
    LightState* light = &g_game.light;
    LightSource* s = light->sources;
    uint8_t* work = g_pools.lightWork758b60;

    s[0].f14[2] = 0; s[0].f14[1] = 0;
    s[0].colour[2] = 1.0f;
    s[0].f50 = 100.0f;
    s[0].colour[1] = 1.0f;
    s[0].colour[0] = 1.0f;
    s[0].f14[0] = 0;
    s[0].w0 = 0;
    s[0].f40[2] = 0;
    s[4].f40[1] = 132.0f;
    s[0].f40[1] = 0;
    s[4].f40[2] = 340.0f;
    s[0].f40[0] = 0;
    s[0].f4c = 0;
    s[0].f54 = 0;
    s[4].f40[0] = 1785.0f;                                             /* (float)0x6f9 */
    setTriple(s[1].f14, 0);
    s[1].direction[0] = 0; s[1].direction[1] = 0; s[1].direction[2] = -1.0f;
    s[1].w0 = 0;
    setTriple(s[2].f14, 0);
    s[2].direction[0] = 0; s[2].direction[1] = 0; s[2].direction[2] = -1.0f;
    s[2].w0 = 0;
    light->h3490[0] = 2;
    light->h3490[2] = 1;
    light->h3490[1] = 1;
    light->h3490[3] = 1;
    setTriple(s[3].f14, 0);
    s[3].direction[0] = 0; s[3].direction[1] = 0; s[3].direction[2] = -1.0f;
    s[3].w0 = 0;
    setTriple(s[4].colour, 1.0f);
    setTriple(s[4].f14, 0);
    s[4].direction[0] = 0; s[4].direction[1] = 0; s[4].direction[2] = -1.0f;
    s[5].direction[2] = -1.0f;
    s[4].w0 = 0;
    s[1].f4c = 0;
    s[1].f54 = 0;
    setTriple(s[5].f24, 0);
    setTriple(s[5].colour, 1.0f);
    setTriple(s[5].f14, 0);
    s[5].direction[0] = 0; s[5].direction[1] = 0;
    s[5].w0 = 0;
    setTriple(s[5].f40, 0);
    s[5].f4c = 0;
    s[5].f54 = 0;
    light->h3490[5] = 2;
    light->h3490[4] = 2;
    setTriple(s[0].f24, 0.2f);                                         /* gp-0x7f40 */
    setTriple(s[1].f24, 0.01f);                                        /* gp-0x7f64 */
    setTriple(s[1].colour, 0.2f);
    setTriple(s[2].f24, 0.01f);
    setTriple(s[2].colour, 0.2f);
    setTriple(s[3].f24, 0.01f);
    setTriple(s[3].colour, 0.2f);
    setTriple(s[4].f24, 0.1f);                                         /* gp-0x7fac */
    s[4].f50 = 0.01f;
    applyRenderState(0xe, 0xff808080u);
    s[5].f50 = 0.01f;
    g_game.backgroundColor[0] = 0;                                     // 0x31348c
    light->index = 0xff;
    light->f3420 = 100.0f;
    g_game.backgroundColor[1] = 0;
    g_game.backgroundColor[2] = 0;
    light->rgba3428[0] = 7;
    light->rgba3428[1] = 0xa;
    light->rgba3428[2] = 0x14;
    light->rgba3428[3] = 0x80;
    light->rgba349c[0] = 0xff;
    light->f3424 = 4300.0f;                                            /* (float)0x10cc */
    light->rgba349c[1] = 0xff;
    light->rgba349c[2] = 0xff;
    light->rgba349c[3] = 0xff;
    light->rgba34a8[3] = 0xff;
    light->rgba34a8[0] = 0x80;
    light->rgba34a8[1] = 0x80;
    light->rgba34a8[2] = 0x80;
    memset(light->bytes34a0, 0, 8);
    memset(light->bytes34ac, 0, 8);
    memset(light->bytes34c0, 0, 0xc);
    memset(light->bytes34b4, 0, 0xc);
    memset(light->bytes34e0, 0, 4);
    memset(work + 0xf00, 0, 0xe00);                                    // 0x759a60
    memset(work + 0x100, 0, 0xe00);                                    // 0x758c60
    g_game.byte24b1bc = 0;
    g_game.byte24b1b8 = 0;
    memset(work + 0x80, 0, 0x80);                                      // 0x758be0
    g_game.word24b1b4 = 0;
    light->direction[2] = 0;
    light->b34ce = 0xff;
    light->h34dc = 1;
    light->b34cc = 0xff;
    light->direction[1] = 0;
    light->direction[0] = 0;
    light->b34cf = 0;
    light->bytes34e4[3] = 0xff;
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
 * @original func_0068cd80
 * @address 0x0068cd80
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Switches the render environment mode 0x3134cc: when it changes, mode 0 runs
 *              func_0068ce10, 1 func_0068d1b0, 2 func_0068d350 (the GS light / fog register
 *              setups, stubs), then the mode is remembered.
 * @windows_compatibility medium
 * @author caprado
 */
void selectRenderEnvironment(int32_t mode) {
    if (g_game.light.b34cc == mode) {
        return;
    }
    if (mode == 0) {
        game_func_0068ce10();
    } else if (mode == 1) {
        game_func_0068d1b0();
    } else if (mode == 2) {
        game_func_0068d350();
    }
    g_game.light.b34cc = (uint8_t)mode;
}
