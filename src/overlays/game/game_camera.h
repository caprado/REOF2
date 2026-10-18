#ifndef GAME_CAMERA_H
#define GAME_CAMERA_H

#include <stdint.h>
#include "../../game/game_pools.h"     /* CameraTable, CameraRecord */

/* Fixed-camera table 0x3b31d0 (game.bin). */
void loadRoomCameras(uint8_t* section, uint32_t size);          // func_00594610  RDT section 0 handler
void updateFixedCamera(void);                                   // func_00594bd0  world tick
void selectFixedCamera(void);                                   // func_00594f00
int32_t isPlayerInCameraZone(const CameraRecord* rec);          // func_00595eb0
CameraRecord* followCameraChain(CameraRecord* rec, uint32_t steps);   // func_00594b60
void resetFixedCamera(void);                                    // func_00595320
void applyTrackingCamera(CameraRecord* rec);                    // func_00595410  type 1
void applyZoneCamera(CameraRecord* rec);                        // func_00595520  types 2..7, 9
void applyChainCamera(CameraRecord* rec);                       // func_005959c0  type 8
float cameraZoneBlend(const CameraRecord* rec, int32_t which);  // func_005969c0
void interpolateEdgePoint(float a, float b, uint32_t edge, float* out, const CameraRecord* rec);   // func_00595d30

#endif
