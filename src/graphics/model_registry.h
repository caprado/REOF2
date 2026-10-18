#ifndef MODEL_REGISTRY_H
#define MODEL_REGISTRY_H

#include <stdint.h>

/*
 * Model entries (0x1468 bytes: players at 0x484530 + index*0x1468, the room at 0x474840, room extras
 * at 0x38fe64). +0 / +4 / +0x818 hold the PS2 addresses of the entry's own +0x820 / +0xa20 / +0xc20
 * areas, +8 the object record index (0x4c4290) of every AMO object, +0x808 the object manager list
 * (one 0x98-byte record per part: packet handle, texture count, texture indices, render bytes),
 * +0x812 the part count, +0x814 the object count.
 */
int32_t  registerModel(uint8_t* entry, int32_t kind, const uint8_t* amo, const uint8_t* motion, const int16_t* textureList);   // func_001d61c0
void     setupModelEntry(uint8_t* player, int32_t character, int32_t variant);   // func_001d71b0
uint32_t allocObjectList(int32_t count, int32_t kind);                           // func_001b2780 (object heap reference)
void     releaseModelList(uint8_t* entry);                                       // func_001b1550
void     releaseModelEntry(uint8_t* entry);                                      // func_001b10e0
uint8_t* modelEntryArea(uint32_t ps2Address);                                    // port: entry area address -> pointer

#endif
