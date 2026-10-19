#ifndef GAME_OBJECT_VOLUMES_H
#define GAME_OBJECT_VOLUMES_H

#include <stdint.h>

/* RDT section 0x10: the object volume table 0x395890 read by func_00546420. */
void resetObjectVolumes(void);                               // func_00545b50
void loadObjectVolumes(uint8_t* section, uint32_t size);     // func_00545b90
int32_t isOutsidePlane(const float* point, const float* a, const float* normal);   // func_00545d50
int32_t isPointInObjectVolume(const float* pos, const uint8_t* entry);          // func_00545db0

#endif
