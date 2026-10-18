#ifndef AMO_FORMAT_H
#define AMO_FORMAT_H

#include <stdint.h>

/*
 * AMO model sections (inside NBD packages). A chunk is {u32 id, u32 count, u32 size} followed by
 * `count` child chunks (or raw data); the root (id 1) holds 0x20000 (header), 2 (parts), 9 (object
 * descriptors, 0x104 bytes each) and 0xa (texture descriptors). A part (id 4) holds 5 (strip groups:
 * 0x30000 / 0x40000, each strip {u32 count | flag << 31, u32 indices[]}), 0x50000 (group material),
 * 0x60000 (material per strip), 0x70000 (positions), 0x80000 (normals), 0xa0000 (uv), 0xb0000
 * (float RGBA), 0xc0000 (weights: {u32 count, {u32 bone, float percent}[]}), 0xf0000 (render
 * parameters, 0x48 bytes) and 0x100000 (bone list). All accessors are ports of the ELF's AMO walkers.
 */
typedef struct AmoChunk {
    uint32_t id;
    uint32_t count;
    uint32_t size;
} AmoChunk;

const AmoChunk* amoRoot(const uint8_t* amo);                                        // func_001a31d0
int32_t         amoHasChild(const AmoChunk* chunk, uint32_t id);                     // func_001a31e0  0 when present, -1 otherwise
const AmoChunk* amoChild(const AmoChunk* chunk, uint32_t id, uint32_t index);        // func_001a3230  id -1 = by position
const AmoChunk* amoPart(const uint8_t* amo, uint32_t index);                         // func_001a2e50
int32_t         amoPartCount(const uint8_t* amo);                                    // func_001a2df0
const AmoChunk* amoObject(const uint8_t* amo, uint32_t index);                       // func_001a2f50
int32_t         amoObjectCount(const uint8_t* amo);                                  // func_001a2ef0
const uint8_t*  amoObjectData(const uint8_t* amo, uint32_t index);                   // func_001a2ff0
const AmoChunk* amoTexture(const uint8_t* amo, uint32_t index);                      // func_001a3020
const uint8_t*  amoTextureData(const uint8_t* amo, uint32_t index);                  // func_001a30c0
int32_t         amoTextureCount(const uint8_t* amo, uint32_t index);                 // func_001a30f0  count field of texture chunk <index>
int32_t         amoCopyTextureWords(const uint8_t* amo, uint32_t index, uint32_t* dst);   // func_001a3140
int32_t         amoCopyRenderParams(uint32_t* dst, const uint8_t* amo, uint32_t part);    // func_001a2cd0  0x48 bytes, -1/-2 on failure
int32_t         amoCopyBoneList(uint16_t* dst, const uint8_t* amo, uint32_t part);        // func_001a2c30  count + indices
int32_t         amoGroupCount(const AmoChunk* part);                                 // func_001a32e0
int32_t         amoTotalStrips(const AmoChunk* part);                                // func_001a3420
int32_t         amoGroupStrips(const AmoChunk* part, uint32_t group);                // func_001a33a0
uint32_t        amoGroupKind(const AmoChunk* part, uint32_t group);                  // func_001a3320
int32_t         amoStripLength(const AmoChunk* part, int32_t group, int32_t strip);  // func_001a3570
int32_t         amoStripFlag(const AmoChunk* part, int32_t group, int32_t strip);    // func_001a3620
int32_t         amoStripMaterial(const AmoChunk* part, int32_t group, int32_t strip);    // func_001a34c0
int32_t         amoStripIndex(const AmoChunk* part, int32_t group, int32_t strip, int32_t k);   // func_001a36e0
int32_t         amoSingleMaterial(const AmoChunk* part);                             // func_001a3b20
int32_t         amoVertexCount(const AmoChunk* part);                                // func_001a3480
const float*    amoPosition(const AmoChunk* part, int32_t index);                    // func_001a37c0
const float*    amoNormal(const AmoChunk* part, int32_t index);                      // func_001a3810
const float*    amoTexCoord(const AmoChunk* part, int32_t index);                    // func_001a3860
const float*    amoColor(const AmoChunk* part, int32_t index);                       // func_001a38a0
int32_t         amoWeightCount(const AmoChunk* part, int32_t index);                 // func_001a38e0
const uint8_t*  amoWeight(const AmoChunk* part, int32_t index, int32_t k);           // func_001a3940  {u32 bone, float percent}

#endif
