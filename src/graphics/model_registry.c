#include "model_registry.h"
#include "mesh_packets.h"
#include "render_state_manager.h"
#include "texture_slot_table.h"
#include "../game/game_data.h"
#include "../game/game_pools.h"
#include "../game/game_mode.h"
#include "../io/amo_format.h"
#include "../platform/windows/room_debug_render.h"
#include <stdio.h>
#include <string.h>

extern void func_001b17c0(uint8_t* entry);                       // object record release of an entry
extern void func_001b1700(uint8_t* entry);
extern void func_001b28a0(uint32_t listRef);                     // object manager list release
extern void func_001b0e80(uint32_t ref);
extern void func_00192330(uint32_t ref);
extern void func_001d4c80(int32_t slot, uint8_t* entry, const uint8_t* motion);   // motion registration by slot range
extern void func_001d4db0(uint32_t id, int32_t a1, uint8_t* entry, int32_t flags);   // loose-file model load
extern void func_001d7340(uint8_t* player, int32_t character);

/* ELF render-state tables used by func_001d98d0 and the part flag table 0x21fac0. */
static const uint32_t s_table249618[2] = { 0, 2 };
static const uint32_t s_table249620[2] = { 0x8000, 0 };
static const uint32_t s_table249628[2] = { 1, 0 };
static const uint32_t s_table249630[2] = { 0, 1 };
static const uint32_t s_table249638[2] = { 0, 1 };
static const uint32_t s_table21fb10[8] = { 0, 4, 8, 0xc, 0x10, 0x14, 0x18, 0 };
static const uint32_t s_table21fae0[12] = { 0, 0x100, 0x200, 0x300, 0x400, 0x500, 0x600, 0x700, 0x800, 0, 0, 0 };
static const uint32_t s_table21fb30[4] = { 0, 0x20, 0x40, 0x60 };
static const uint32_t s_partFlags21fac0[8] = { 0, 2, 4, 6, 0, 0x10500, 0x20a00, 0x21f00 };

#define PS2_OBJECT_RECORDS 0x004c4290u

uint8_t* modelEntryArea(uint32_t ps2Address) {
    if (ps2Address >= 0x484530u && ps2Address < 0x484530u + sizeof(g_pools.region484530)) {
        return g_pools.region484530 + (ps2Address - 0x484530u);
    }
    if (ps2Address >= 0x4747e0u && ps2Address < 0x4747e0u + sizeof(g_pools.region4747e0)) {
        return g_pools.region4747e0 + (ps2Address - 0x4747e0u);
    }
    if (ps2Address >= 0x38ae40u && ps2Address < 0x38ae40u + sizeof(g_pools.region38ae40)) {
        return g_pools.region38ae40 + (ps2Address - 0x38ae40u);
    }
    return NULL;
}

/* The PS2 address of an entry (the inverse of modelEntryArea). */
static uint32_t modelEntryAddress(const uint8_t* entry) {
    if (entry >= g_pools.region484530 && entry < g_pools.region484530 + sizeof(g_pools.region484530)) {
        return 0x484530u + (uint32_t)(entry - g_pools.region484530);
    }
    if (entry >= g_pools.region4747e0 && entry < g_pools.region4747e0 + sizeof(g_pools.region4747e0)) {
        return 0x4747e0u + (uint32_t)(entry - g_pools.region4747e0);
    }
    if (entry >= g_pools.region38ae40 && entry < g_pools.region38ae40 + sizeof(g_pools.region38ae40)) {
        return 0x38ae40u + (uint32_t)(entry - g_pools.region38ae40);
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1090
 * @address 0x001b1090
 * @description Takes the first free object record (flag byte 0x4c2e30 + i clear) of the 0x258; its
 *              index, 0 when all are used.
 * @windows_compatibility high
 * @author caprado
 */
static uint16_t allocObjectRecord(void) {
    uint16_t i;
    for (i = 0; i < 0x258; i++) {
        if (g_pools.flags4c2e30[i] == 0) {
            g_pools.flags4c2e30[i] = 1;
            return i;
        }
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b26f0
 * @address 0x001b26f0
 * @description A released object manager list (kind byte 0) of exactly <count> records, re-marked
 *              with kind + 1; 0 when none.
 * @windows_compatibility high
 * @author caprado
 */
static uint32_t findFreeObjectList(int32_t count, int32_t kind) {
    ObjectManager* om = &g_game.objMgr;
    int32_t i;
    if (om->h0c == 0) {
        return 0;
    }
    for (i = 0; i < om->h0c; i++) {
        if (om->listKinds[i] == 0 && om->listSizes[i] == (int16_t)count) {
            om->listKinds[i] = (uint8_t)(kind + 1);
            return om->lists[i];
        }
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b2780
 * @address 0x001b2780
 * @description Allocates an object manager list of <count> records (0x98 bytes each) of <kind>:
 *              a matching released list is reused, otherwise the next records of the heap are taken
 *              (errors "NOT INITIALIZE MODEL_WORK" / "PULL MODEL_WORK FAIL" when the manager is
 *              missing, 100 lists exist or the heap is exhausted). Returns the list (heap reference).
 * @windows_compatibility high
 * @author caprado
 */
uint32_t allocObjectList(int32_t count, int32_t kind) {
    ObjectManager* om = &g_game.objMgr;
    uint32_t ref;
    int32_t i;
    if (g_game.systemStateBuffer[0x13] == 0) {                     /* 0x3137b3 */
        printf("NOT INITIALIZE MODEL_WORK\n");                     /* 0x1b3400 */
    }
    ref = findFreeObjectList(count, kind);
    if (ref != 0) {
        return ref;
    }
    if (om->h0c == 0x64) {
        printf("PULL MODEL_WORK FAIL\n");
    }
    if (om->count - om->h0a < count) {
        printf("PULL MODEL_WORK FAIL\n");
    }
    i = om->h0c;
    ref = OBJ_HEAP_REF((uint32_t)om->h0a * 0x98);
    om->lists[i] = ref;
    om->listSizes[i] = (int16_t)count;
    om->listKinds[i] = (uint8_t)(kind + 1);
    om->h0a = (uint16_t)(om->h0a + count);
    om->h0c = (uint16_t)(om->h0c + 1);
    return ref;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0d60
 * @address 0x001b0d60
 * @description Puts a packet handle into the first free (-1) slot of the 0x53fdb0 table.
 * @windows_compatibility high
 * @author caprado
 */
static void registerPacketInTable(int32_t handle) {
    int32_t i;
    for (i = 0; i < 0x2bc; i++) {
        if (g_pools.table53fdb0[i] == -1) {
            g_pools.table53fdb0[i] = handle;
            return;
        }
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0db0
 * @address 0x001b0db0
 * @description Clears every 0x53fdb0 slot holding the packet handle (back to -1).
 * @windows_compatibility high
 * @author caprado
 */
static void unregisterPacket(int32_t handle) {
    int32_t i;
    for (i = 0; i < 0x2bc; i++) {
        if (g_pools.table53fdb0[i] == handle) {
            g_pools.table53fdb0[i] = -1;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d7130
 * @address 0x001d7130
 * @description Render states for a model load: 0x15 = 2, 1 = 0x800, 0x12 = 0x8000, 0xc = 0, 0x66 = 1,
 *              0x62 = 1, 0 = 0, 2 = 0.
 * @windows_compatibility high
 * @author caprado
 */
static void setModelRenderStates(void) {
    applyRenderState(0x15, 2);
    applyRenderState(1, 0x800);
    applyRenderState(0x12, 0x8000);
    applyRenderState(0xc, 0);
    applyRenderState(0x66, 1);
    applyRenderState(0x62, 1);
    applyRenderState(0, 0);
    applyRenderState(2, 0);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d71b0
 * @address 0x001d71b0
 * @description Prepares a player's model entry: (loose files only: the texture slot base per index
 *              and variant), the model render states, a 0x20-record object list whose kind carries
 *              the character in bits 16+ (plus 1 for the +0x549 == 1 variant; the low byte is the
 *              caller's uninitialised register on the PS2, 0 here), and the entry's self pointers
 *              +0 / +4 / +0x818 to its +0x820 / +0xa20 / +0xc20 areas. Loose files then load the
 *              model through 0x1d4db0 and 0x1d7340.
 * @windows_compatibility high
 * @author caprado
 */
void setupModelEntry(uint8_t* player, int32_t character, int32_t variant) {
    uint8_t* entry = &g_pools.region484530[player[3] * 0x1468];
    uint32_t entryAddress = modelEntryAddress(entry);
    int32_t kindLow = 0;
    uint32_t id = (uint32_t)(character & 0xff);
    (void)variant;

    if (g_game.systemStateBuffer[0x17] == 0) {                     /* 0x3137b7: loose files */
        if (*(uint16_t*)&player[0xbc8] != 0) {
            if (player[0x549] == 1) {
                kindLow = 0;
                setTextureSlotBase(player[3] * 8 + 0x1100);
            } else {
                setTextureSlotBase(player[3] * 8 + 0x1000);
                id = ((uint32_t)*(uint16_t*)&player[0xbc8] - 1) | 0x8000;
            }
        } else if (player[0x549] == 1) {
            kindLow = 0;
            setTextureSlotBase(player[3] * 8 + 0x1100);
        } else {
            setTextureSlotBase(player[3] * 8 + 0x1000);
        }
    }
    setModelRenderStates();                                        /* 0x1d7130 */
    if (player[0x549] == 1) {
        kindLow++;
    }
    *(uint32_t*)&entry[0x808] = allocObjectList(0x20, kindLow | ((character & 0xff) << 16));
    *(uint32_t*)&entry[0] = entryAddress + 0x820;
    *(uint32_t*)&entry[4] = entryAddress + 0xa20;
    *(uint32_t*)&entry[0x818] = entryAddress + 0xc20;
    if (g_game.systemStateBuffer[0x17] == 0) {
        func_001d4db0(((uint32_t)(character & 0xff) << 16) | id, -1, entry, ((player[0x549] & 7) << 29) | 2);
        if (player[0x549] == 1) {
            func_001d7340(player, character);
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d9490
 * @address 0x001d9490
 * @description Registers the AMO's object descriptors: entry +0x814 = their count; each takes an
 *              object record (index at entry +8 + i*2) filled with the descriptor's three float
 *              quads (+0x10.. -> +4, +0 -> +0x24, +0x20 -> +0x14), zeroed +0x34..+0x40, the +0x30
 *              float as an integer at +0x48 and, for textured descriptors (+0x34), the texture slot
 *              entry of texture descriptor <+0x100> (base + its first word, or slot 0xff0 when
 *              missing; from the caller's slot list when one is given) at +0x44.
 * @windows_compatibility high
 * @author caprado
 */
static void registerModelObjects(uint8_t* entry, const uint8_t* amo, const int16_t* textureList) {
    int32_t count = amoObjectCount(amo);
    int32_t i;
    *(uint16_t*)&entry[0x814] = (uint16_t)count;
    for (i = 0; i < count; i++) {
        const uint8_t* desc = amoObjectData(amo, (uint32_t)i);
        uint16_t recIndex = allocObjectRecord();
        uint8_t* record;
        *(uint16_t*)&entry[8 + i * 2] = recIndex;
        record = g_pools.objects4c4290[recIndex];
        if (*(const uint32_t*)(desc + 0x34) != 0) {
            uint32_t texIndex = *(const uint32_t*)(desc + 0x100);
            const uint8_t* texData = amoTextureData(amo, texIndex);
            if (textureList == NULL) {
                *(uint32_t*)&record[0x44] = textureSlotEntryAt(texData ? (int32_t)*(const uint32_t*)texData : 0);
                if (*(uint32_t*)&record[0x44] == 0) {
                    *(uint32_t*)&record[0x44] = textureSlotEntryBySlot(0xff0);
                }
            } else {
                *(uint32_t*)&record[0x44] = textureSlotEntryFromList(textureList, (int32_t)texIndex);
            }
        }
        memcpy(record + 4, desc + 0x10, 16);
        memcpy(record + 0x24, desc + 0, 16);
        memcpy(record + 0x14, desc + 0x20, 16);
        *(uint32_t*)&record[0x40] = 0;
        *(uint32_t*)&record[0x3c] = 0;
        *(uint32_t*)&record[0x38] = 0;
        *(uint32_t*)&record[0x34] = 0;
        *(int32_t*)&record[0x48] = (int32_t)*(const float*)(desc + 0x30);
        if (*(const uint32_t*)(desc + 0x34) == 0) {
            *(uint32_t*)&record[0x44] = 0;
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d98d0
 * @address 0x001d98d0
 * @description Applies a part's render parameter block: states 0x15, 2 (with 0x21fb10 or 0), 0x12,
 *              1, 0x66, 0x62, 0xc, 0 and 0x5d (0x5000000 / 0x6000000 for values 5 / 6) from the ELF
 *              tables, and the list record's bytes +0x89..+0x8d, +0x8f, +0x90.
 * @windows_compatibility high
 * @author caprado
 */
static void applyPartRenderParams(const uint32_t* p, uint8_t* listRecord) {
    applyRenderState(0x15, s_table249618[p[1]]);
    if (s_table249618[p[1]] == 2) {
        applyRenderState(2, s_table21fb10[p[2]]);
        listRecord[0x8d] = 0;
        listRecord[0x90] = (uint8_t)p[5];
    } else {
        applyRenderState(2, 0);
        listRecord[0x90] = 0;
        listRecord[0x8d] = (p[2] & 1) ? 1 : 0;
    }
    applyRenderState(0x12, s_table249620[p[8]]);
    applyRenderState(1, s_table21fae0[p[5]]);
    applyRenderState(0x66, s_table249628[p[9]]);
    applyRenderState(0x62, s_table249630[p[7]]);
    applyRenderState(0xc, s_table249638[p[4]]);
    applyRenderState(0, s_table21fb30[p[3]]);
    if (p[0xa] == 5) {
        applyRenderState(0x5d, 0x5000000);
    } else if (p[0xa] == 6) {
        applyRenderState(0x5d, 0x6000000);
    } else {
        applyRenderState(0x5d, 0);
    }
    listRecord[0x89] = (uint8_t)p[0xb];
    listRecord[0x8a] = (uint8_t)p[0xc];
    listRecord[0x8b] = (uint8_t)p[0xd];
    listRecord[0x8c] = (uint8_t)(p[0x10] >> 16);
    listRecord[0x8f] = (uint8_t)p[0xf];
}

/* The game's float -> unsigned conversion (cvt.w.s with the 2^31 fix-up). */
static uint32_t floatToUnsigned(float v) {
    if (v < 2147483648.0f) {
        return (uint32_t)(int32_t)v;
    }
    return (uint32_t)(int32_t)(v - 2147483648.0f) | 0x80000000u;
}

static uint32_t packColor(const float* c) {
    return (floatToUnsigned(c[3]) << 24) | (floatToUnsigned(c[0]) << 16) | (floatToUnsigned(c[1]) << 8) | floatToUnsigned(c[2]);
}

/* Index stream shared by both descriptor builders (0x1a3cf0 / 0x1a4324). */
static void writeIndexStream(PartDescriptor* d, const AmoChunk* part, int32_t groups) {
    uint16_t* out = (uint16_t*)d->indexData;
    int32_t g, s, k;
    for (g = 0; g < groups; g++) {
        int32_t strips = amoGroupStrips(part, (uint32_t)g);
        for (s = 0; s < strips; s++) {
            int32_t length = amoStripLength(part, g, s);
            *out = (uint16_t)length;
            if (amoStripFlag(part, g, s) != 0) {
                *out |= 0x8000;
            } else {
                *out |= 0x4000;
            }
            out++;
            if (d->flags & 0x100000) {
                *out++ = (uint16_t)amoStripMaterial(part, g, s);
            }
            if (d->flags & 0x200000) {
                uint32_t kind = amoGroupKind(part, (uint32_t)g);
                if (kind == 0x40000) {
                    *out++ = 1;
                } else if (kind == 0x30000) {
                    *out++ = 0;
                }
            }
            if (d->flags & 0x1000) {
                for (k = 0; k < length; k++) {
                    *out++ = (uint16_t)amoStripIndex(part, g, s, k);
                }
            }
        }
    }
}

/* Strip and index totals (0x1a3c3c / 0x1a4258). */
static int32_t countStripIndices(const AmoChunk* part, int32_t groups) {
    int32_t total = 0;
    int32_t g, s;
    for (g = 0; g < groups; g++) {
        int32_t strips = amoGroupStrips(part, (uint32_t)g);
        for (s = 0; s < strips; s++) {
            total += amoStripLength(part, g, s);
        }
    }
    return total;
}

static int32_t trackStreamSize(uint32_t bytes) {
    if (g_game.word24acd0 < (int32_t)bytes) {                      /* gp-0x6420 largest stream so far */
        g_game.word24acd0 = (int32_t)bytes;
    }
    return bytes < 0x40001;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3bb0
 * @address 0x001a3bb0
 * @description Descriptor of a rigid part (no weight chunk): flags 0x21000 (| 0x100000 when the
 *              strips use several materials), the strip count, the index stream (per strip: count
 *              with 0x8000 / 0x4000 for the strip flag, [material], the indices) in the secondary
 *              buffer + 0x200000, VIF mode 0x35 with texture coordinates, and the vertex stream
 *              (position, normal, packed ABGR colour at +0x18, uv at +0x1c; 36 bytes each, 28
 *              without uv) at +0x240000. 0 when a stream exceeds 0x40000 bytes or no buffer exists.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t buildRigidPartDescriptor(PartDescriptor* d, const AmoChunk* part) {
    int32_t hasUv = (amoHasChild(part, 0xa0000) == 0);
    int32_t groups, total, i;
    uint32_t indexBytes, vertexBytes;
    uint8_t* v;

    d->flags = 0x21000;
    groups = amoGroupCount(part);
    d->stripCount = (uint32_t)amoTotalStrips(part);
    if (amoSingleMaterial(part) == 1) {
        d->flags |= 0x100000;
    }
    total = countStripIndices(part, groups);
    indexBytes = d->stripCount + (uint32_t)total;
    if (d->flags & 0x100000) {
        indexBytes = indexBytes * 2 + d->stripCount * 2;
    }
    if (!trackStreamSize(indexBytes)) {
        return 0;
    }
    if (g_game.secondaryBuffer == NULL) {
        return 0;
    }
    d->indexData = (uint8_t*)g_game.secondaryBuffer + 0x200000;
    d->indexBytes = indexBytes;
    writeIndexStream(d, part, groups);
    d->vifMode = hasUv ? (0x25 | 0x10) : 0;
    d->vertexCount = (uint32_t)amoVertexCount(part);
    vertexBytes = d->vertexCount * 36;
    if (!trackStreamSize(vertexBytes)) {
        return 0;
    }
    d->vertexData = (uint8_t*)g_game.secondaryBuffer + 0x240000;
    d->vertexBytes = vertexBytes;
    v = d->vertexData;
    for (i = 0; i < (int32_t)d->vertexCount; i++) {
        const float* pos = amoPosition(part, i);
        const float* nrm = amoNormal(part, i);
        memcpy(v + 0, pos, 12);
        memcpy(v + 0xc, nrm, 12);
        if (hasUv) {
            const float* uv = amoTexCoord(part, i);
            *(float*)(v + 0x1c) = uv[0];
            *(float*)(v + 0x20) = uv[1];
            *(uint32_t*)(v + 0x18) = packColor(amoColor(part, i));
            v += 0x24;
        } else {
            *(uint32_t*)(v + 0x18) = packColor(amoColor(part, i));
            v += 0x1c;
        }
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a41d0
 * @address 0x001a41d0
 * @description Descriptor of a skinned part (weight chunk present): flags 0x221000 (| 0x100000 for
 *              several materials), the index stream with a group-kind halfword (1 for 0x40000 groups,
 *              0 for 0x30000) after each strip's count / material, VIF mode 0x135 and 44-byte
 *              vertices: position, normal, packed colour +0x18, uv +0x1c, packed bone indices +0x24
 *              and packed weights +0x28 (percent * 255 / 100 per bone, the largest topped up so the
 *              four sum to 255, zero weights compacted once).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t buildSkinnedPartDescriptor(PartDescriptor* d, const AmoChunk* part) {
    int32_t groups, total, i, k;
    uint32_t indexBytes, vertexBytes;
    uint8_t* v;

    d->flags = 0x221000;
    groups = amoGroupCount(part);
    d->stripCount = (uint32_t)amoTotalStrips(part);
    if (amoSingleMaterial(part) == 1) {
        d->flags |= 0x100000;
    }
    total = countStripIndices(part, groups);
    indexBytes = d->stripCount + (uint32_t)total;
    if (d->flags & 0x100000) {
        indexBytes = indexBytes * 2 + d->stripCount * 2;
    }
    if (d->flags & 0x200000) {
        indexBytes += d->stripCount * 2;
    }
    if (!trackStreamSize(indexBytes)) {
        return 0;
    }
    if (g_game.secondaryBuffer == NULL) {
        return 0;
    }
    d->indexData = (uint8_t*)g_game.secondaryBuffer + 0x200000;
    d->indexBytes = indexBytes;
    writeIndexStream(d, part, groups);
    d->vifMode = 0x35 | 0x100;
    d->vertexCount = (uint32_t)amoVertexCount(part);
    vertexBytes = d->vertexCount * 44;
    if (!trackStreamSize(vertexBytes)) {
        return 0;
    }
    d->vertexData = (uint8_t*)g_game.secondaryBuffer + 0x240000;
    d->vertexBytes = vertexBytes;
    v = d->vertexData;
    for (i = 0; i < (int32_t)d->vertexCount; i++) {
        const float* uv = amoTexCoord(part, i);
        uint32_t weights[4] = { 0, 0, 0, 0 };
        uint32_t bones[4] = { 0, 0, 0, 0 };
        int32_t weightCount = amoWeightCount(part, i);
        int32_t largest = 0;
        memcpy(v + 0, amoPosition(part, i), 12);
        memcpy(v + 0xc, amoNormal(part, i), 12);
        *(float*)(v + 0x1c) = uv[0];
        *(float*)(v + 0x20) = uv[1];
        *(uint32_t*)(v + 0x18) = packColor(amoColor(part, i));
        *(uint32_t*)(v + 0x24) = 0;
        *(uint32_t*)(v + 0x28) = 0;
        for (k = 0; k < weightCount; k++) {                        /* 0x1a46f4 */
            const uint8_t* w = amoWeight(part, i, k);
            weights[k] = (uint32_t)(int32_t)((255.0f * *(const float*)(w + 4)) / 100.0f) & 0xff;
            if ((int32_t)weights[k] > 0) {
                largest = k;
            }
            bones[k] = w[0];
        }
        weights[largest] += 0xff - weights[0] - weights[1] - weights[2] - weights[3];
        for (k = 0; k < weightCount - 1; k++) {                    /* 0x1a47b4 */
            if (weights[k] == 0) {
                weights[k] = weights[k + 1];
                bones[k] = bones[k + 1];
                weights[k + 1] = 0;
            }
        }
        *(uint32_t*)(v + 0x28) = (weights[0] << 24) | (weights[1] << 16) | (weights[2] << 8) | weights[3];
        *(uint32_t*)(v + 0x24) = (bones[0] << 24) | (bones[1] << 16) | (bones[2] << 8) | bones[3];
        v += 0x2c;
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3ad0
 * @address 0x001a3ad0
 * @description Builds a part's descriptor: the skinned form when the part has a weight chunk, else
 *              the rigid form.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t buildAmoPartDescriptor(PartDescriptor* d, const AmoChunk* part) {
    if (amoHasChild(part, 0xc0000) == 0) {
        return buildSkinnedPartDescriptor(d, part);
    }
    return buildRigidPartDescriptor(d, part);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a39d0
 * @address 0x001a39d0
 * @description Descriptor of mesh part <index>: only chunk-4 parts build one (texture count from the
 *              texture descriptor of the same index); other part kinds give 0.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t buildPartDescriptor(PartDescriptor* d, const uint8_t* amo, uint32_t index) {
    const AmoChunk* root = amoRoot(amo);
    const AmoChunk* list;
    const AmoChunk* part;
    if (amoHasChild(root, 2) != 0) {
        return 0;
    }
    list = amoChild(root, 2, 0);
    if (list == NULL || list->count <= index) {
        return 0;
    }
    part = amoPart(amo, index);
    if (part == NULL) {
        return 0;
    }
    if (part->id != 4) {
        return 0;
    }
    d->textureCount = (uint16_t)amoTextureCount(amo, index);
    return buildAmoPartDescriptor(d, part);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d96b0
 * @address 0x001d96b0
 * @description Registers the AMO's mesh parts: entry +0x812 = their count; per part the list record
 *              takes the texture count and indices of texture descriptor <part>, binds those textures'
 *              object records as render states 0x3a.., applies the render parameter block (+0x88 =
 *              1 when present), builds the part's packet (handle at +0, -1 when no descriptor; built
 *              handles go into the 0x53fdb0 table) and copies the bone list to the entry's +0x818
 *              area (0x42 bytes per part).
 * @windows_compatibility high
 * @author caprado
 */
static void registerModelParts(uint8_t* entry, const uint8_t* amo, int32_t kind) {
    uint32_t flags = s_partFlags21fac0[kind & 0xff];
    uint8_t* list = objectHeapPointer(*(uint32_t*)&entry[0x808]);
    uint8_t* boneArea = modelEntryArea(*(uint32_t*)&entry[0x818]);
    int32_t count = amoPartCount(amo);
    int32_t i, n;
    *(uint16_t*)&entry[0x812] = (uint16_t)count;
    for (i = 0; i < count; i++) {
        uint8_t* rec = list + i * 0x98;
        uint32_t params[18];
        PartDescriptor desc;
        memset(&desc, 0, sizeof(desc));
        *(int32_t*)&rec[4] = amoTextureCount(amo, (uint32_t)i);
        amoCopyTextureWords(amo, (uint32_t)i, (uint32_t*)&rec[8]);
        for (n = 0; n < *(int32_t*)&rec[4]; n++) {                 /* 0x1d9750 */
            uint32_t object = *(uint32_t*)&rec[8 + n * 4];
            uint16_t recIndex = *(uint16_t*)&entry[8 + object * 2];
            applyRenderState((uint8_t)(0x3a + n), PS2_OBJECT_RECORDS + recIndex * 0x4c);
        }
        if (amoCopyRenderParams(params, amo, (uint32_t)i) >= 0) {
            applyPartRenderParams(params, rec);
            rec[0x88] = 1;
        } else {
            rec[0x88] = 0;
        }
        if (buildPartDescriptor(&desc, amo, (uint32_t)i) != 0) {   /* 0x1a39d0 (DMA scratch mark 0x18da60 dropped) */
            *(int32_t*)&rec[0] = buildMeshPacket(&desc, flags);
            if (*(int32_t*)&rec[0] != 0) {
                registerPacketInTable(*(int32_t*)&rec[0]);
            }
        } else {
            *(int32_t*)&rec[0] = -1;
        }
        if (*(uint32_t*)&entry[0x818] != 0 && boneArea != NULL) {
            amoCopyBoneList((uint16_t*)(boneArea + i * 0x42), amo, (uint32_t)i);
        }
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001d61c0
 * @address 0x001d61c0
 * @description Registers a model on an entry: its objects (0x1d9490), 0x1b29e0 (empty), its parts
 *              (0x1d96b0); with a motion block the motion registration for the base slot's range
 *              (0x1d4c80) runs too. Returns 1 without a motion block, 3 with one.
 * @windows_compatibility high
 * @author caprado
 */
int32_t registerModel(uint8_t* entry, int32_t kind, const uint8_t* amo, const uint8_t* motion, const int16_t* textureList) {
    registerModelObjects(entry, amo, textureList);
    registerModelParts(entry, amo, kind);
    if (motion == NULL) {
        return 1;
    }
    rememberModelMotion(entry, motion);                          /* harness: node block copy until 0x1d4c80 is ported */
    func_001d4c80(g_game.stateBufferIndex, entry, motion);         /* gp-0x7ae4 */
    return 3;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001b1550
 * @address 0x001b1550
 * @description Releases an entry's part packets (freed and taken out of the 0x53fdb0 table), its
 *              object records (0x1b17c0) and its object manager list (0x1b28a0); +0x808 and +0x812
 *              cleared. Nothing without a list.
 * @windows_compatibility high
 * @author caprado
 */
void releaseModelList(uint8_t* entry) {
    uint32_t listRef = *(uint32_t*)&entry[0x808];
    uint8_t* list;
    int32_t i;
    if (listRef == 0) {
        return;
    }
    list = objectHeapPointer(listRef);
    for (i = 0; i < *(uint16_t*)&entry[0x812]; i++) {
        int32_t handle = *(int32_t*)(list + i * 0x98);
        if (handle != -1 && handle != 0) {
            freeMeshPacket(handle);
            unregisterPacket(handle);
            *(int32_t*)(list + i * 0x98) = 0;
        }
    }
    func_001b17c0(entry);
    func_001b28a0(listRef);
    *(uint32_t*)&entry[0x808] = 0;
    *(uint16_t*)&entry[0x812] = 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001b10e0
 * @address 0x001b10e0
 * @description Like releaseModelList, and also 0x1b1700 and the +0x80c resource (0x192330, 0x1b0e80).
 * @windows_compatibility high
 * @author caprado
 */
void releaseModelEntry(uint8_t* entry) {
    uint32_t listRef = *(uint32_t*)&entry[0x808];
    uint8_t* list;
    int32_t i;
    if (listRef == 0) {
        return;
    }
    list = objectHeapPointer(listRef);
    for (i = 0; i < *(uint16_t*)&entry[0x812]; i++) {
        int32_t handle = *(int32_t*)(list + i * 0x98);
        if (handle != -1 && handle != 0) {
            freeMeshPacket(handle);
            unregisterPacket(handle);
            *(int32_t*)(list + i * 0x98) = 0;
        }
    }
    func_001b17c0(entry);
    func_001b1700(entry);
    if (*(uint32_t*)&entry[0x80c] != 0) {
        func_00192330(*(uint32_t*)&entry[0x80c]);
        func_001b0e80(*(uint32_t*)&entry[0x80c]);
        *(uint32_t*)&entry[0x80c] = 0;
    }
    func_001b28a0(listRef);
    *(uint32_t*)&entry[0x808] = 0;
    *(uint16_t*)&entry[0x812] = 0;
}
