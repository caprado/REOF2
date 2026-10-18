#include "amo_format.h"
#include <string.h>

#define CHUNK_AT(p) ((const AmoChunk*)(p))
#define DATA(c)     ((const uint8_t*)(c) + 12)
#define NEXT(c)     CHUNK_AT((const uint8_t*)(c) + (c)->size)

/**
 * @category graphics/render
 * @status complete
 * @original func_001a31d0
 * @address 0x001a31d0
 * @description The AMO root chunk (the buffer itself).
 * @windows_compatibility high
 * @author caprado
 */
const AmoChunk* amoRoot(const uint8_t* amo) {
    return CHUNK_AT(amo);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a31e0
 * @address 0x001a31e0
 * @description 0 when one of the chunk's children has the id, -1 otherwise.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoHasChild(const AmoChunk* chunk, uint32_t id) {
    const AmoChunk* c = CHUNK_AT(DATA(chunk));
    uint32_t i;
    for (i = 0; i < chunk->count; i++) {
        if (c->id == id) {
            return 0;
        }
        c = NEXT(c);
    }
    return -1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3230
 * @address 0x001a3230
 * @description The index-th child with the given id (id -1: the child at that position); NULL if none.
 * @windows_compatibility high
 * @author caprado
 */
const AmoChunk* amoChild(const AmoChunk* chunk, uint32_t id, uint32_t index) {
    const AmoChunk* c = CHUNK_AT(DATA(chunk));
    uint32_t i;
    if (id == 0xffffffffu) {
        if (index >= chunk->count) {
            return NULL;
        }
        for (i = 0; i < index; i++) {
            c = NEXT(c);
        }
        return c;
    }
    for (i = 0; i < chunk->count; i++) {
        if (c->id == id) {
            if (index == 0) {
                return c;
            }
            index--;
        }
        c = NEXT(c);
    }
    return NULL;
}

/* func_001a2e50 / func_001a2f50 / func_001a3020: child <index> of the root chunk <id>. */
static const AmoChunk* rootListChild(const uint8_t* amo, uint32_t id, uint32_t index) {
    const AmoChunk* root = amoRoot(amo);
    const AmoChunk* list;
    if (amoHasChild(root, id) != 0) {
        return NULL;
    }
    list = amoChild(root, id, 0);
    if (list == NULL || list->count <= index) {
        return NULL;
    }
    return amoChild(list, 0xffffffffu, index);
}

/* func_001a2ef0 / func_001a2df0: count of the root chunk <id>. */
static int32_t rootListCount(const uint8_t* amo, uint32_t id) {
    const AmoChunk* root = amoRoot(amo);
    const AmoChunk* list;
    if (amoHasChild(root, id) != 0) {
        return 0;
    }
    list = amoChild(root, id, 0);
    return (list != NULL) ? (int32_t)list->count : 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2e50
 * @address 0x001a2e50
 * @description Mesh part <index> (child of chunk 2), NULL if absent.
 * @windows_compatibility high
 * @author caprado
 */
const AmoChunk* amoPart(const uint8_t* amo, uint32_t index) {
    return rootListChild(amo, 2, index);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2df0
 * @address 0x001a2df0
 * @description Number of mesh parts (count of chunk 2).
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoPartCount(const uint8_t* amo) {
    return rootListCount(amo, 2);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2f50
 * @address 0x001a2f50
 * @description Object descriptor chunk <index> (child of chunk 9), NULL if absent.
 * @windows_compatibility high
 * @author caprado
 */
const AmoChunk* amoObject(const uint8_t* amo, uint32_t index) {
    return rootListChild(amo, 9, index);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2ef0
 * @address 0x001a2ef0
 * @description Number of object descriptors (count of chunk 9).
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoObjectCount(const uint8_t* amo) {
    return rootListCount(amo, 9);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2ff0
 * @address 0x001a2ff0
 * @description Data of object descriptor <index> (0x104 bytes), NULL if absent.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* amoObjectData(const uint8_t* amo, uint32_t index) {
    const AmoChunk* c = amoObject(amo, index);
    return (c != NULL) ? DATA(c) : NULL;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3020
 * @address 0x001a3020
 * @description Texture descriptor chunk <index> (child of chunk 0xa), NULL if absent.
 * @windows_compatibility high
 * @author caprado
 */
const AmoChunk* amoTexture(const uint8_t* amo, uint32_t index) {
    return rootListChild(amo, 0xa, index);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a30c0
 * @address 0x001a30c0
 * @description Data of texture descriptor <index>, NULL if absent.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* amoTextureData(const uint8_t* amo, uint32_t index) {
    const AmoChunk* c = amoTexture(amo, index);
    return (c != NULL) ? DATA(c) : NULL;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a30f0
 * @address 0x001a30f0
 * @description Count field of texture descriptor <index>, 0 if absent.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoTextureCount(const uint8_t* amo, uint32_t index) {
    const AmoChunk* c = amoTexture(amo, index);
    return (c != NULL) ? (int32_t)c->count : 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3140
 * @address 0x001a3140
 * @description Copies the `count` words of texture descriptor <index> to dst; 1 on success.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoCopyTextureWords(const uint8_t* amo, uint32_t index, uint32_t* dst) {
    const AmoChunk* c = amoTexture(amo, index);
    const uint32_t* words;
    uint32_t i;
    if (c == NULL) {
        return 0;
    }
    words = (const uint32_t*)DATA(c);
    for (i = 0; i < c->count; i++) {
        dst[i] = words[i];
    }
    return 1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2cd0
 * @address 0x001a2cd0
 * @description Copies the 0x48-byte render parameter block (sub-chunk 0xf0000) of a part; -1 when
 *              the part is not a chunk 4 or has no block, -2 when its first word is not 0x10000.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoCopyRenderParams(uint32_t* dst, const uint8_t* amo, uint32_t part) {
    const AmoChunk* p = amoPart(amo, part);
    const AmoChunk* c;
    const uint32_t* words;
    int32_t i;
    if (p == NULL || p->id != 4) {
        return -1;
    }
    c = amoChild(p, 0xf0000, 0);
    if (c == NULL) {
        return -1;
    }
    words = (const uint32_t*)DATA(c);
    dst[0] = words[0];
    if ((dst[0] & 0xffff0000u) != 0x10000) {
        return -2;
    }
    for (i = 0; i < 18; i++) {
        dst[i] = words[i];
    }
    return 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a2c30
 * @address 0x001a2c30
 * @description Copies a part's bone list (sub-chunk 0x100000) as halfwords: count, then the indices.
 *              -1 when absent.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoCopyBoneList(uint16_t* dst, const uint8_t* amo, uint32_t part) {
    const AmoChunk* p = amoPart(amo, part);
    const AmoChunk* c;
    const uint32_t* words;
    uint32_t i;
    if (p == NULL || p->id != 4) {
        return -1;
    }
    c = amoChild(p, 0x100000, 0);
    if (c == NULL) {
        return -1;
    }
    words = (const uint32_t*)DATA(c);
    dst[0] = (uint16_t)c->count;
    for (i = 0; i < c->count; i++) {
        dst[1 + i] = (uint16_t)words[i];
    }
    return 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a32e0
 * @address 0x001a32e0
 * @description Number of strip groups (count of sub-chunk 5), -1 if absent.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoGroupCount(const AmoChunk* part) {
    const AmoChunk* c = amoChild(part, 5, 0);
    return (c != NULL) ? (int32_t)c->count : -1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a33a0
 * @address 0x001a33a0
 * @description Number of strips in a group, -1 if absent.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoGroupStrips(const AmoChunk* part, uint32_t group) {
    const AmoChunk* c = amoChild(part, 5, 0);
    const AmoChunk* g;
    uint32_t i;
    if (c == NULL || group >= c->count) {
        return -1;
    }
    g = CHUNK_AT(DATA(c));
    for (i = 0; i < group; i++) {
        g = NEXT(g);
    }
    return (int32_t)g->count;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3320
 * @address 0x001a3320
 * @description Chunk id of a strip group (0x30000 strips, 0x40000), -1 if absent.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t amoGroupKind(const AmoChunk* part, uint32_t group) {
    const AmoChunk* c = amoChild(part, 5, 0);
    const AmoChunk* g;
    uint32_t i;
    if (c == NULL || group >= c->count) {
        return 0xffffffffu;
    }
    g = CHUNK_AT(DATA(c));
    for (i = 0; i < group; i++) {
        g = NEXT(g);
    }
    return g->id;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3420
 * @address 0x001a3420
 * @description Total strips of all groups, -1 without a strip chunk.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoTotalStrips(const AmoChunk* part) {
    int32_t groups = amoGroupCount(part);
    int32_t total = 0;
    int32_t i;
    if (groups == -1) {
        return -1;
    }
    for (i = 0; i < groups; i++) {
        total += amoGroupStrips(part, (uint32_t)i);
    }
    return total;
}

/* The strip record (count | flag << 31, indices) of (group, strip). */
static const uint32_t* stripRecord(const AmoChunk* part, int32_t group, int32_t strip) {
    const AmoChunk* c = amoChild(part, 5, 0);
    const AmoChunk* g;
    const uint32_t* s;
    int32_t i;
    if (c == NULL) {
        return NULL;
    }
    g = CHUNK_AT(DATA(c));
    for (i = 0; i < group; i++) {
        g = NEXT(g);
    }
    s = (const uint32_t*)DATA(g);
    for (i = 0; i < strip; i++) {
        s += 1 + (s[0] & 0x7fffffffu);
    }
    return s;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3570
 * @address 0x001a3570
 * @description Vertex count of a strip (low 31 bits of its first word), -1 for a bad group.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoStripLength(const AmoChunk* part, int32_t group, int32_t strip) {
    const uint32_t* s;
    if (amoGroupCount(part) < group) {
        return -1;
    }
    s = stripRecord(part, group, strip);
    return (s != NULL) ? (int32_t)(s[0] & 0x7fffffffu) : -1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3620
 * @address 0x001a3620
 * @description 1 when the strip's flag bit (bit 31 of its first word) is set, 0 otherwise, -1 for a
 *              bad group.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoStripFlag(const AmoChunk* part, int32_t group, int32_t strip) {
    const uint32_t* s;
    if (amoGroupCount(part) < group) {
        return -1;
    }
    s = stripRecord(part, group, strip);
    return (s != NULL) ? ((s[0] & 0x80000000u) != 0) : -1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a34c0
 * @address 0x001a34c0
 * @description Material of a strip: entry (strips of the groups before + strip) of sub-chunk 0x60000;
 *              -1 for a bad group or without the table.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoStripMaterial(const AmoChunk* part, int32_t group, int32_t strip) {
    const AmoChunk* c;
    const AmoChunk* g;
    const AmoChunk* table;
    int32_t before = 0;
    int32_t i;
    if (amoGroupCount(part) < group) {
        return -1;
    }
    c = amoChild(part, 5, 0);
    if (c == NULL) {
        return -1;
    }
    g = CHUNK_AT(DATA(c));
    for (i = 0; i < group; i++) {
        before += (int32_t)g->count;
        g = NEXT(g);
    }
    table = amoChild(part, 0x60000, 0);
    if (table == NULL) {
        return -1;
    }
    return (int32_t)((const uint32_t*)DATA(table))[before + strip];
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a36e0
 * @address 0x001a36e0
 * @description Index k of a strip, -1 when out of range.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoStripIndex(const AmoChunk* part, int32_t group, int32_t strip, int32_t k) {
    const uint32_t* s;
    if (amoGroupCount(part) < group) {
        return -1;
    }
    s = stripRecord(part, group, strip);
    if (s == NULL || (uint32_t)k >= (s[0] & 0x7fffffffu)) {
        return -1;
    }
    return (int32_t)s[1 + k];
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3b20
 * @address 0x001a3b20
 * @description 0 when every strip of the part uses the material of strip (0, 0), 1 otherwise.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoSingleMaterial(const AmoChunk* part) {
    int32_t first = amoStripMaterial(part, 0, 0);
    int32_t groups = amoGroupCount(part);
    int32_t g, s;
    for (g = 0; g < groups; g++) {
        int32_t strips = amoGroupStrips(part, (uint32_t)g);
        for (s = 0; s < strips; s++) {
            if (amoStripMaterial(part, g, s) != first) {
                return 1;
            }
        }
    }
    return 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3480
 * @address 0x001a3480
 * @description Vertex count (count of sub-chunk 0x70000), -1 if absent.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoVertexCount(const AmoChunk* part) {
    const AmoChunk* c = amoChild(part, 0x70000, 0);
    return (c != NULL) ? (int32_t)c->count : -1;
}

static const uint8_t* arrayEntry(const AmoChunk* part, uint32_t id, int32_t index, int32_t stride) {
    const AmoChunk* c = amoChild(part, id, 0);
    return (c != NULL) ? DATA(c) + index * stride : NULL;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a37c0
 * @address 0x001a37c0
 * @description Position of vertex <index> (sub-chunk 0x70000, 12 bytes each).
 * @windows_compatibility high
 * @author caprado
 */
const float* amoPosition(const AmoChunk* part, int32_t index) {
    return (const float*)arrayEntry(part, 0x70000, index, 12);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3810
 * @address 0x001a3810
 * @description Normal of vertex <index> (sub-chunk 0x80000, 12 bytes each).
 * @windows_compatibility high
 * @author caprado
 */
const float* amoNormal(const AmoChunk* part, int32_t index) {
    return (const float*)arrayEntry(part, 0x80000, index, 12);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3860
 * @address 0x001a3860
 * @description Texture coordinates of vertex <index> (sub-chunk 0xa0000, 8 bytes each).
 * @windows_compatibility high
 * @author caprado
 */
const float* amoTexCoord(const AmoChunk* part, int32_t index) {
    return (const float*)arrayEntry(part, 0xa0000, index, 8);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a38a0
 * @address 0x001a38a0
 * @description Colour of vertex <index> (sub-chunk 0xb0000, four floats).
 * @windows_compatibility high
 * @author caprado
 */
const float* amoColor(const AmoChunk* part, int32_t index) {
    return (const float*)arrayEntry(part, 0xb0000, index, 16);
}

/* Weight record of vertex <index>: records are {u32 count, {u32 bone, float percent}[count]}. */
static const uint32_t* weightRecord(const AmoChunk* part, int32_t index) {
    const AmoChunk* c = amoChild(part, 0xc0000, 0);
    const uint32_t* w;
    int32_t i;
    if (c == NULL) {
        return NULL;
    }
    w = (const uint32_t*)DATA(c);
    for (i = 0; i < index; i++) {
        w += 1 + w[0] * 2;
    }
    return w;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a38e0
 * @address 0x001a38e0
 * @description Weight count of vertex <index>, -1 without a weight chunk.
 * @windows_compatibility high
 * @author caprado
 */
int32_t amoWeightCount(const AmoChunk* part, int32_t index) {
    const uint32_t* w = weightRecord(part, index);
    return (w != NULL) ? (int32_t)w[0] : -1;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001a3940
 * @address 0x001a3940
 * @description Weight k of vertex <index> ({u32 bone, float percent}), NULL when out of range.
 * @windows_compatibility high
 * @author caprado
 */
const uint8_t* amoWeight(const AmoChunk* part, int32_t index, int32_t k) {
    const uint32_t* w = weightRecord(part, index);
    if (w == NULL || (uint32_t)k >= w[0]) {
        return NULL;
    }
    return (const uint8_t*)(w + 1 + k * 2);
}
