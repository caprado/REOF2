#ifndef TEXTURE_SLOT_TABLE_H
#define TEXTURE_SLOT_TABLE_H

#include <stdint.h>
#include "../game/game_data.h"

/*
 * The game's texture slot table (PS2 0x32ecd0, 256 entries of 16 bytes): every uploaded texture is
 * registered under a numeric slot id (1.. menus, 0x1000 + index*8 players, 0x1800 + buffer*128
 * rooms, 0x2100 + buffer*48 room extras, 0x4200.. select screen). The PS2 keeps a GS VRAM record
 * handle per entry; the port keeps an OpenGL texture name, the TIM2 decoded to RGBA. Code that
 * stores a slot entry in a 32-bit record field gets its PS2 address (0x32ecd0 + index*16).
 */
typedef struct TextureSlotEntry {
    uint32_t handle;        // +0x00 PS2: VRAM record handle (texture | clut << 16); port: GL texture name
    int32_t  slot;          // +0x04 slot id
    uint16_t width;         // +0x08
    uint16_t height;        // +0x0a
    uint16_t format;        // +0x0c 0 4-bit, 1 8-bit, 2 16-bit, 3 24-bit, 4 32-bit (func_001a4ee0 / 0x19c870 +0xc)
    int16_t  refCount;      // +0x0e
} TextureSlotEntry;

#define TEXTURE_SLOT_COUNT      256
#define PS2_TEXTURE_SLOT_TABLE  0x0032ecd0u

/* The table lives in g_game.stateData (0x32ecd0); the base slot is g_game.stateBufferIndex (gp-0x7ae4). */
#define g_textureSlots ((TextureSlotEntry*)g_game.stateData)

void              clearTextureSlotTable(void);                              // func_001d33e0
void              releaseAllTextureSlots(void);                             // func_001d3430
TextureSlotEntry* findTextureSlot(int32_t slot);                            // func_001d35a0 (bumps the reference count)
TextureSlotEntry* uploadTextureToSlot(int32_t slot, const uint8_t* tim2);   // func_001d3600
uint32_t          registerTextureSlot(const uint8_t* tim2, int32_t slot);   // func_001d3a30 (slot -1 = the base slot)
int32_t           resolveTextureSlot(int32_t slot);                         // func_001d3a90
void              setTextureSlotBase(int32_t slot);                         // func_001d3c20
uint32_t          textureSlotEntryAt(int32_t offset);                       // func_001d3c40  base + offset -> PS2 address or 0
uint32_t          textureSlotEntryBySlot(int32_t slot);                     // func_001d3cb0  -> PS2 address or 0
uint32_t          textureSlotEntryFromList(const int16_t* list, int32_t index);   // func_001d3d20
void              releaseTextureSlots(int32_t slot, int32_t count);         // func_001d3ae0
TextureSlotEntry* textureSlotFromAddress(uint32_t ps2Address);              // port: PS2 address -> entry

#endif
