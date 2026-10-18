#ifndef COLLISION_LOADER_H
#define COLLISION_LOADER_H

#include <stdint.h>

/* ST_HIT room collision files (ELF 0x1d5070 / 0x1d9480) into the additional buffer 0x31381c. */
int32_t loadRoomCollision(int32_t room, int32_t position, int32_t variant);      // func_001d5070
int32_t loadRoomCollisionFiles(int32_t room, int32_t position, int32_t variant); // func_001d9480

#endif
