#include "texture_slot_table.h"
#include "../game/game_data.h"
#include "../io/tim2_decoder.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif
#include <GL/gl.h>

static uint32_t entryAddress(const TextureSlotEntry* entry) {
    return PS2_TEXTURE_SLOT_TABLE + (uint32_t)(entry - g_textureSlots) * 16;
}

TextureSlotEntry* textureSlotFromAddress(uint32_t ps2Address) {
    uint32_t index = (ps2Address - PS2_TEXTURE_SLOT_TABLE) / 16;
    if (ps2Address < PS2_TEXTURE_SLOT_TABLE || index >= TEXTURE_SLOT_COUNT) {
        return NULL;
    }
    return &g_textureSlots[index];
}


/* Harness: REOF2_TEXTURE_DUMP=<dir> writes every uploaded texture as <dir>/slot_<id>_<n>.bmp (BGRA). */
static void dumpTexture(int32_t slot, const DecodedTexture* decoded) {
    static int32_t s_count = 0;
    const char* dir = getenv("REOF2_TEXTURE_DUMP");
    char path[512];
    FILE* f;
    uint32_t rowBytes, i;
    uint8_t header[54];
    if (dir == NULL) {
        return;
    }
    snprintf(path, sizeof(path), "%s/slot_%04x_%03d.bmp", dir, (unsigned)slot, s_count++);
    f = fopen(path, "wb");
    if (f == NULL) {
        return;
    }
    rowBytes = (uint32_t)decoded->width * 4;
    memset(header, 0, sizeof(header));
    header[0] = 'B'; header[1] = 'M';
    *(uint32_t*)&header[2] = 54 + rowBytes * decoded->height;
    *(uint32_t*)&header[10] = 54;
    *(uint32_t*)&header[14] = 40;
    *(int32_t*)&header[18] = decoded->width;
    *(int32_t*)&header[22] = -(int32_t)decoded->height;
    *(uint16_t*)&header[26] = 1;
    *(uint16_t*)&header[28] = 32;
    *(uint32_t*)&header[34] = rowBytes * decoded->height;
    fwrite(header, 1, 54, f);
    for (i = 0; i < (uint32_t)decoded->width * decoded->height; i++) {
        uint8_t bgra[4] = { decoded->rgba[i * 4 + 2], decoded->rgba[i * 4 + 1], decoded->rgba[i * 4], decoded->rgba[i * 4 + 3] };
        fwrite(bgra, 1, 4, f);
    }
    fclose(f);
}

/* func_0018dca0 on the PS2 parses the TIM2, allocates GS VRAM pages for the image and its CLUT and
 * uploads both; the port decodes to RGBA and creates one OpenGL texture. 0 when the TIM2 is unusable. */
static uint32_t uploadTim2(int32_t slot, const uint8_t* tim2, uint16_t* width, uint16_t* height, uint16_t* format) {
    DecodedTexture decoded;
    GLuint name = 0;
    static const uint16_t s_formatIndex[6] = { 0, 2, 3, 4, 0, 1 };   /* image type -> slot format */

    if (!decodeTim2(tim2, 0x400000, &decoded)) {
        return 0;
    }
    dumpTexture(slot, &decoded);
    glGenTextures(1, &name);
    glBindTexture(GL_TEXTURE_2D, name);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, decoded.width, decoded.height, 0, GL_RGBA, GL_UNSIGNED_BYTE, decoded.rgba);
    glBindTexture(GL_TEXTURE_2D, 0);
    *width = decoded.width;
    *height = decoded.height;
    *format = s_formatIndex[decoded.format];
    freeDecodedTexture(&decoded);
    return (uint32_t)name;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d34a0
 * @address 0x001d34a0
 * @description Frees the VRAM of a texture handle (image pages, then the CLUT pages); the port
 *              deletes the OpenGL texture.
 * @windows_compatibility high
 * @author caprado
 */
static void freeTextureHandle(uint32_t handle) {
    GLuint name = (GLuint)handle;
    if (name != 0) {
        glDeleteTextures(1, &name);
    }
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d34f0
 * @address 0x001d34f0
 * @description First free slot table entry (handle 0), NULL when the table is full.
 * @windows_compatibility high
 * @author caprado
 */
static TextureSlotEntry* allocTextureSlotEntry(void) {
    int32_t i;
    for (i = 0; i < TEXTURE_SLOT_COUNT; i++) {
        if (g_textureSlots[i].handle == 0) {
            return &g_textureSlots[i];
        }
    }
    return NULL;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3540
 * @address 0x001d3540
 * @description Drops one reference of a used entry; at zero the texture is freed and the entry cleared.
 * @windows_compatibility high
 * @author caprado
 */
static void freeTextureSlotEntry(TextureSlotEntry* entry) {
    if (entry->handle == 0) {
        return;
    }
    entry->refCount = (int16_t)(entry->refCount - 1);
    if (entry->refCount > 0) {
        return;
    }
    freeTextureHandle(entry->handle);
    memset(entry, 0, sizeof(*entry));
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d33e0
 * @address 0x001d33e0
 * @description Clears the slot table, the base slot (gp-0x7ae4 = -1) and points the two texture
 *              scratch areas (gp-0x6230 / gp-0x6234) at the secondary buffer and +0x10000.
 * @windows_compatibility high
 * @author caprado
 */
void clearTextureSlotTable(void) {
    memset(g_textureSlots, 0, sizeof(TextureSlotEntry) * TEXTURE_SLOT_COUNT);
    g_game.stateBufferIndex = -1;
    g_game.stateBufferStart = (uint8_t*)g_game.secondaryBuffer;
    g_game.stateBufferEnd = (uint8_t*)g_game.secondaryBuffer + 0x10000;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3430
 * @address 0x001d3430
 * @description Frees entries 1..255 (their textures too) and resets the base slot to -1.
 * @windows_compatibility high
 * @author caprado
 */
void releaseAllTextureSlots(void) {
    int32_t i;
    for (i = 1; i < TEXTURE_SLOT_COUNT; i++) {
        if (g_textureSlots[i].handle != 0) {
            freeTextureHandle(g_textureSlots[i].handle);
        }
        memset(&g_textureSlots[i], 0, sizeof(TextureSlotEntry));
    }
    g_game.stateBufferIndex = -1;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d35a0
 * @address 0x001d35a0
 * @description The used entry registered under a slot id, with its reference count raised; NULL if none.
 * @windows_compatibility high
 * @author caprado
 */
TextureSlotEntry* findTextureSlot(int32_t slot) {
    int32_t i;
    for (i = 0; i < TEXTURE_SLOT_COUNT; i++) {
        TextureSlotEntry* entry = &g_textureSlots[i];
        if (entry->handle != 0 && entry->slot == slot) {
            entry->refCount = (int16_t)(entry->refCount + 1);
            return entry;
        }
    }
    return NULL;
}

/* Scan without touching the reference count (func_001d3c40 / 0x1d3cb0 / 0x1d3d20). */
static uint32_t lookupTextureSlot(int32_t slot) {
    int32_t i;
    for (i = 0; i < TEXTURE_SLOT_COUNT; i++) {
        if (g_textureSlots[i].handle != 0 && g_textureSlots[i].slot == slot) {
            return entryAddress(&g_textureSlots[i]);
        }
    }
    return 0;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3600
 * @address 0x001d3600
 * @description Uploads a TIM2 into a new slot table entry: handle, slot id, width, height, format
 *              and one reference. NULL when the table is full or the upload failed.
 * @windows_compatibility high
 * @author caprado
 */
TextureSlotEntry* uploadTextureToSlot(int32_t slot, const uint8_t* tim2) {
    TextureSlotEntry* entry = allocTextureSlotEntry();
    uint16_t width = 0, height = 0, format = 0;
    if (entry == NULL) {
        return NULL;
    }
    entry->handle = uploadTim2(slot, tim2, &width, &height, &format);
    if (entry->handle == 0) {
        freeTextureSlotEntry(entry);
        return NULL;
    }
    entry->slot = slot;
    entry->width = width;
    entry->height = height;
    entry->format = format;
    entry->refCount = 1;
    return entry;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3a30
 * @address 0x001d3a30
 * @description Registers a TIM2 under a slot (-1 = the base slot; 0 when that is unset too): an
 *              existing entry for the slot is reused (reference added), otherwise it is uploaded.
 *              Returns the entry's handle.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t registerTextureSlot(const uint8_t* tim2, int32_t slot) {
    TextureSlotEntry* entry;
    if (slot == -1) {
        slot = g_game.stateBufferIndex;
        if (slot == -1) {
            return 0;
        }
    }
    entry = findTextureSlot(slot);
    if (entry != NULL) {
        return entry->handle;
    }
    entry = uploadTextureToSlot(slot, tim2);
    return (entry != NULL) ? entry->handle : 0;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3a90
 * @address 0x001d3a90
 * @description Maps the room-extra slot range 0x2100..0x23ff of the current room buffer onto the
 *              room range 0x1800 + buffer*128 (gp-0x6114); other slots pass through.
 * @windows_compatibility high
 * @author caprado
 */
int32_t resolveTextureSlot(int32_t slot) {
    if (slot >= 0x2100 && slot < 0x2400) {
        int32_t buffer = g_game.roomBufferIndex24afdc;
        return slot - (buffer * 48 + 0x2100) + (buffer << 7) + 0x1800;
    }
    return slot;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3c20
 * @address 0x001d3c20
 * @description Sets the base slot (gp-0x7ae4) later uploads and lookups are relative to.
 * @windows_compatibility high
 * @author caprado
 */
void setTextureSlotBase(int32_t slot) {
    g_game.stateBufferIndex = slot;
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3c40
 * @address 0x001d3c40
 * @description Entry registered under base slot + offset (room range resolved); its PS2 address or 0.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t textureSlotEntryAt(int32_t offset) {
    return lookupTextureSlot(resolveTextureSlot(g_game.stateBufferIndex + offset));
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3cb0
 * @address 0x001d3cb0
 * @description Entry registered under a slot (room range resolved); its PS2 address or 0.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t textureSlotEntryBySlot(int32_t slot) {
    return lookupTextureSlot(resolveTextureSlot(slot));
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3d20
 * @address 0x001d3d20
 * @description Entry for slot list[index] (index below 6, -1 = none); its PS2 address or 0.
 * @windows_compatibility high
 * @author caprado
 */
uint32_t textureSlotEntryFromList(const int16_t* list, int32_t index) {
    if (index >= 6) {
        return 0;
    }
    if (list[index] == -1) {
        return 0;
    }
    return lookupTextureSlot(list[index]);
}

/**
 * @category graphics/texture
 * @status complete
 * @original func_001d3ae0
 * @address 0x001d3ae0
 * @description Drops one reference of the entry registered under each slot in [slot, slot + count).
 * @windows_compatibility high
 * @author caprado
 */
void releaseTextureSlots(int32_t slot, int32_t count) {
    int32_t n, i;
    for (n = 0; n < count; n++) {
        for (i = 0; i < TEXTURE_SLOT_COUNT; i++) {
            TextureSlotEntry* entry = &g_textureSlots[i];
            if (entry->handle != 0 && entry->slot == slot + n) {
                freeTextureSlotEntry(entry);
                break;
            }
        }
    }
}
