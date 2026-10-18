#ifndef NBD_LOADER_H
#define NBD_LOADER_H

#include <stdint.h>

/* NBD model packages (romdata "COMMON\PL\P%02d_%02d.NBD" ...): a 0x80-byte header of section
 * offsets, LZ77-packed textures, model and motion blocks. */
void loadPlayerNbd(int32_t index, uint8_t* player);                     // func_001a9e60
void loadRoomNbd(int32_t room, int32_t position, int32_t variant);      // func_001a9bf0
void copyBytes18da10(uint8_t* dst, const uint8_t* src, int32_t count);  // func_0018da10

#endif
