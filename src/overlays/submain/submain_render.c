#include "submain_render.h"
#include "submain_camera.h"
#include "../game/game_stubs.h"
#include "../game/game_lighting.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"             // objectHeapPointer
#include "../../game/frame_update.h"          // beginRenderFrame
#include "../../graphics/render_state_manager.h"
#include "../../graphics/mesh_render.h"
#include "../../graphics/draw_list.h"
#include "../../graphics/mesh_packets.h"
#include "../../graphics/model_registry.h"      // modelEntryArea
#include "../../utility/matrix_math.h"
#include "../../system/debug_flags.h"         // isDebugFeatureEnabled
#include <string.h>

#define PS2_OBJECT_RECORDS 0x004c4290u

extern void submain_func_00345770(uint8_t* record);
extern void submain_func_00347940(uint8_t* record);
extern void submain_func_00346970(uint8_t* record, uint8_t* params, uint32_t tablePs2, int32_t a3, uint32_t t0, uint32_t t1);   // skinned model draw (stub); tablePs2 = material row address in submain.bin data
extern void submain_func_003483a0(uint8_t* record);
extern void submain_func_003484f0(uint8_t* record);
extern void submain_func_0034ad50(void);
extern void submain_func_00347dc0(void);
extern void submain_func_00348710(void);
extern void submain_func_00348590(uint8_t* record);
extern void submain_func_00344ae0(void);
extern void func_00196dd0(int32_t id);                             // ELF render state query (stubs.c)
extern void func_001b2470(void);
extern void func_001bbda0(void);
extern void func_001bae50(void);
extern void func_001b3120(uint8_t* record);

static float s_baseMatrix[16];                                     /* 0x541370 */

/**
 * @category graphics/render
 * @status complete
 * @original func_00348370
 * @address 0x00348370
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Render state 0x19 = the identity matrix kept at 0x541370.
 * @windows_compatibility high
 * @author caprado
 */
void setBaseMatrixState(void) {
    identityMatrix(s_baseMatrix);
    applyRenderStatePointer(0x19, s_baseMatrix);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00347ce0
 * @address 0x00347ce0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Blend / alpha states of an object list record: 0x5e = byte 0x89 | byte 0x8a << 4,
 *              0xd = byte 0x8b << 10, (0x5f, 0x60) = (2, 0xff) when byte 0x8d is set else (5, 0),
 *              0x67 = *word (or -1 without one), 0x63 = byte 0x8c << 16, 0x6c = byte 0x8f.
 * @windows_compatibility high
 * @author caprado
 */
void setObjectBlendStates(const uint8_t* record, const uint32_t* word) {
    applyRenderState(0x5e, (uint32_t)record[0x89] | ((uint32_t)record[0x8a] << 4));
    applyRenderState(0xd, (uint32_t)record[0x8b] << 10);
    if (record[0x8d] != 0) {
        applyRenderState(0x5f, 2);
        applyRenderState(0x60, 0xff);
    } else {
        applyRenderState(0x5f, 5);
        applyRenderState(0x60, 0);
    }
    if (word != NULL) {
        applyRenderState(0x67, *word);
    } else {
        applyRenderState(0x67, 0xffffffffu);
    }
    applyRenderState(0x63, (uint32_t)record[0x8c] << 16);
    applyRenderState(0x6c, record[0x8f]);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00345390
 * @address 0x00345390
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Draws the room (block 0x4747e0, entry at +0x60) when its byte 1 is set: base matrix
 *              state, then per node group the light set choice (func_0068e710 with the group's root
 *              position and scale byte) and, for every object of the group (byte 0x2b20 + index) whose
 *              flag byte 0x8a0 has bit 0 set and bit 7 clear and whose list record holds a packet: the
 *              model matrix is the override at 0x2c80 (when its 0x2c70 bit is set) or the 0x475300
 *              table entry, moved by the room offset 0x475060, into state 0x1a; the record's blend
 *              states (byte 0x88 set) with the 0x920 word; the object slot records of its textures
 *              into states 0x3a..; and the packet is kicked.
 * @windows_compatibility high
 * @author caprado
 */
void drawRoom(uint8_t* block) {
    uint8_t* entry = block + 0x60;
    uint32_t g;
    if (*(int8_t*)(block + 1) == 0) {
        return;
    }
    setBaseMatrixState();
    for (g = 0; g < block[3]; g++) {
        uint8_t count = block[4 + g];
        uint32_t n;
        game_func_0068e710((float*)(block + 0x2b50 + g * 12), block[0x2b38 + g]);
        for (n = 0; n < count; n++) {
            uint32_t object = (uint32_t)block[0x2b20 + g] + n;
            uint8_t flags = block[0x8a0 + object];
            uint8_t* list;
            uint8_t* rec;
            int32_t handle;
            float matrix[16];
            uint32_t t;
            if (!(flags & 1) || (flags & 0x80)) {
                continue;
            }
            list = objectHeapPointer(*(uint32_t*)(entry + 0x808));
            rec = list + object * 0x98;
            handle = *(int32_t*)rec;
            if (handle == -1 || handle == 0) {
                continue;
            }
            if ((*(uint32_t*)(block + 0x2c70 + (object >> 5) * 4) & (1u << (object & 0x1f))) && *(uint32_t*)(block + 0x2c80 + object * 4) != 0) {
                memcpy(matrix, (const float*)(block + 0x2c80 + object * 4), sizeof(matrix));   /* PS2: pointer to a matrix */
            } else {
                memcpy(matrix, block + 0xb20 + object * 0x40, sizeof(matrix));
            }
            addTranslation(matrix, (const float*)(block + 0x880));    /* 0x475060 */
            applyRenderStatePointer(0x1a, matrix);
            if (rec[0x88] != 0) {
                setObjectBlendStates(rec, (const uint32_t*)(block + 0x920 + object * 4));
            }
            for (t = 0; t < *(uint32_t*)(rec + 4); t++) {
                uint32_t objectIndex = *(uint32_t*)(rec + 8 + t * 4);
                uint16_t slot = *(uint16_t*)(entry + 8 + objectIndex * 2);
                applyRenderState((uint8_t)(0x3a + t), PS2_OBJECT_RECORDS + slot * 0x4c);
            }
            kickMeshPacket(handle, 0);
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00345030
 * @address 0x00345030
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Draws a drawable record by its kind byte (+2): 8 = model params (func_0068eb50 with
 *              byte 0x241) then func_00345770 on +0x200; 0xa = func_00347940; 4 = the room
 *              (func_00345390); 2 = an object: the entry's +0x828 translation, model params with byte
 *              0x175, func_001b3120 under debug flag 0x38, the material table by byte 3 (0x357960 with
 *              byte 0x549 set, else 0x353490) and the +0xbd2 row, then by byte 3: 0x25 ->
 *              func_00674840, 0x16 -> skinned draw with the 0x5f1900 table, 0x12 -> func_0065b660 +
 *              skinned draw, 0x11 -> func_00674430, else skinned draw; 1 / 0 = characters: +0x82c
 *              translation, model params, the 0x356ba0 / 0x356b00 row by +0xbc8 / +0xbb0 when byte
 *              0x549 is set, func_0068fd80 (kind 0) and the skinned draw (func_00346970), kind 0 ends
 *              with func_0068f0a0. The skinned and object draws are still stubs.
 * @windows_compatibility medium
 * @author caprado
 */
void drawEntity(uint8_t* record) {
    uint8_t kind = record[2];
    float translation[3];
    uint32_t table = 0;
    uint32_t word = ((uint32_t)record[0xce7] << 24) | ((uint32_t)record[0xce4] << 16) | ((uint32_t)record[0xce5] << 8) | record[0xce6];
    switch (kind) {
        case 8:
            game_func_0068eb50(NULL, record[0x241]);
            submain_func_00345770(record + 0x200);
            return;
        case 0xa:
            submain_func_00347940(record);
            return;
        case 4:
            drawRoom(record);
            return;
        case 2: {
            uint8_t* entry = modelEntryArea(*(uint32_t*)(record + 0x34));
            if (entry != NULL) {
                copyTranslation(translation, (const float*)(entry + 0x828));   /* func_0018fe90 */
            }
            game_func_0068eb50(translation, record[0x175]);
            if (isDebugFeatureEnabled(0x38) != 0) {
                func_001b3120(record);
            }
            /* PS2: table = *(0x357960 or 0x353490 + byte 3 * 4) + row 0xbd2 * 20; the pointer word lives in
             * submain.bin data and is read when the skinned draw (0x346970) is ported. */
            table = ((record[0x549] == 1) ? 0x357960u : 0x353490u) + (uint32_t)record[3] * 4;
            switch (record[3]) {
                case 0x25: game_func_00674840(record); return;
                case 0x16: submain_func_00346970(record, record + 0xf4, table, 0x5f1900, word, 0); return;
                case 0x12: game_func_0065b660(record); submain_func_00346970(record, record + 0xf4, table, 0, word, 0); return;
                case 0x11: game_func_00674430(record); return;
                default:   submain_func_00346970(record, record + 0xf4, table, 0, word, 0); return;
            }
        }
        case 1:
        case 0: {
            uint8_t* entry = modelEntryArea(*(uint32_t*)(record + 0x34));
            if (entry != NULL) {
                copyTranslation(translation, (const float*)(entry + 0x82c));
            }
            game_func_0068eb50(translation, record[0x175]);
            if (record[0x549] == 1) {
                table = (kind == 1) ? 0x356ba0u + (uint32_t)*(uint16_t*)(record + 0xbc8) * 20 : 0x356b00u + (uint32_t)record[0xbb0] * 20;
            }
            if (kind == 0) {
                game_func_0068fd80(record);
                submain_func_00346970(record, record + 0xf4, table, 0, *(uint32_t*)(record + 0xcf0), 0);
                game_func_0068f0a0(record);
            } else {
                submain_func_00346970(record, record + 0xf4, table, 0, 0xffffffffu, 0);
            }
            return;
        }
        default:
            return;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00344cb0
 * @address 0x00344cb0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description The session draw callback: sprite prologue (func_001ae8d0), the 0x6000-byte list
 *              buffer at secondary + 0x2cf000 cleared (gp-0x6100 / gp-0x60fc / gp-0x6104), render
 *              environment mode 0, camera matrices, state query 0xe, state 0x6c = 1; the room
 *              (block 0x4747e0 bytes 0 and 1 set, unless debug flag 0x1c) between states 0x5e = 0x32
 *              and 0xd = 0; environment mode 2; unless the room is being left (0x4912c8): the eight
 *              player records, the gp-0x6134 list and the gp-0x6144 list (byte 0xce7 >= 0x31) drawn
 *              through func_003483a0 / func_003484f0; then func_0034ad50, state 0x63 = 0, the
 *              overlays (func_00347dc0, func_00348710, func_00348590 per player), items
 *              (func_00662600 / func_00695990), blend 5 / 0, func_00564ca0, camera matrices again,
 *              func_005519e0, func_00545970; while leaving: the 0x361914 list through drawEntity;
 *              finally environment mode 1, func_00626b80, func_001b2470, func_00344ae0, the HUD
 *              (func_001bbda0 unless 0x3137b5), func_00347dc0, the boot draw (func_001bae50).
 *              The port records the kicked packets into the draw list for the render pass.
 * @windows_compatibility medium
 * @author caprado
 */
void renderSession(void) {
    uint8_t* players = g_pools.players[0];
    uint8_t* node;
    int32_t i;

    drawListBegin();
    beginRenderFrame();                                                // 0x1ae8d0
    g_game.listBuffer24aff0 = (uint8_t*)g_game.secondaryBuffer + 0x2cf000;
    memset(g_game.listBuffer24aff0, 0, 0x6000);
    g_game.word24aff4 = 0;
    selectRenderEnvironment(0);                                        // 0x68cd80
    g_game.word24afec = 0;
    updateCameraMatrices();                                            // 0x3489a0
    func_00196dd0(0xe);
    selectRenderEnvironment(1);
    applyRenderState(0x6c, 1);
    if (g_pools.region4747e0[0] != 0) {
        applyRenderState(0x5e, 0x32);
        if (g_pools.region4747e0[1] != 0 && isDebugFeatureEnabled(0x1c) == 0) {
            drawEntity(g_pools.region4747e0);
        }
        applyRenderState(0xd, 0);
    }
    selectRenderEnvironment(2);
    applyRenderState(0x6c, 1);
    if (g_game.gm.b4912c8 == 0) {
        for (i = 0; i < 8; i++) {
            uint8_t* record = players + i * 0x1100;
            if ((*(uint32_t*)(record + 0xcf0) & 0xff000000u) >= 0x30000001u) {
                submain_func_003483a0(record);
            }
        }
        for (node = g_game.listHead24afbc; node != NULL; node = *(uint8_t**)(node + 0x1c)) {
            if ((*(uint32_t*)(node + 0xcf0) & 0xff000000u) >= 0x30000001u) {
                submain_func_003483a0(node);
            }
        }
        for (node = g_game.listHead24afac; node != NULL; node = *(uint8_t**)(node + 0x1c)) {
            if (node[0xce7] >= 0x31) {
                submain_func_003484f0(node);
            }
        }
    }
    submain_func_0034ad50();
    applyRenderState(0x63, 0);
    submain_func_00347dc0();
    submain_func_00348710();
    for (i = 0; i < 8; i++) {
        submain_func_00348590(players + i * 0x1100);
    }
    applyRenderState(0x6c, 1);
    game_func_00662600();
    applyRenderState(0x6c, 1);
    game_func_00695990();
    applyRenderState(0x5f, 5);
    applyRenderState(0x60, 0);
    submain_func_00347dc0();
    game_func_00564ca0();
    updateCameraMatrices();
    game_func_005519e0();
    game_func_00545970();
    applyRenderState(0x6c, 1);
    if (g_game.gm.b4912c8 != 0) {
        uint8_t* list = g_game.listHead361914;
        if (list != NULL) {
            for (i = 0; i < 0x10; i++, list += 0x11a0) {
                if ((*(int8_t*)list & *(int8_t*)(list + 1)) != 0) {
                    drawEntity(list);
                }
            }
        }
    }
    applyRenderState(0x6c, 1);
    applyRenderState(0x5e, 0x32);
    applyRenderState(0x5f, 5);
    applyRenderState(0x60, 0);
    selectRenderEnvironment(1);
    game_func_00626b80(1);
    func_001b2470();
    submain_func_00344ae0();
    if (g_game.state37b5 == 0) {
        func_001bbda0();
    }
    submain_func_00347dc0();
    func_001bae50();
    applyRenderState(0x5e, 1);
    drawListPublish();
}
