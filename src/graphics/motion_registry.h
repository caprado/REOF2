#ifndef MOTION_REGISTRY_H
#define MOTION_REGISTRY_H

#include <stdint.h>

/* Motion (AHI) registration of a model entry by the base texture slot range (func_001d4c80). */
void registerMotion(int32_t slot, uint8_t* entry, const uint8_t* motion);                       // func_001d4c80
void registerPlayerMotion(uint8_t* entry, const uint8_t* motion);                               // func_001d9ac0
void registerSecondaryMotion(uint8_t* entry);                                                   // func_001da620
void registerRoomMotion(uint8_t* entry, const uint8_t* motion, uint8_t* matrices, uint8_t* matrices2);   // func_001d9b70
void registerObjectMotionTables(uint8_t* entry, const uint8_t* motion, int32_t variant);        // func_001da410
void registerPropMotion(uint8_t* entry, const uint8_t* motion);                                 // func_001d9fc0
void registerExtraMotion(uint8_t* entry, const uint8_t* motion);                                // func_001d9ea0

#endif
