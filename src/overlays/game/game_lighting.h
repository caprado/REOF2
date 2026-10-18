#ifndef GAME_LIGHTING_H
#define GAME_LIGHTING_H

#include <stdint.h>

void applyCameraLighting(uint8_t index);                     // func_0068d9d0  light set of a camera (0x3b11b0 table)
void loadRoomLights(uint8_t* section, uint32_t size);        // func_0068d6b0  RDT section 0xb -> 0x3b17b0
void resetLightState(void);                                  // func_0068d570
void loadRoomLightSets(uint8_t* section, uint32_t size);     // func_0068dbb0  RDT section 0xd -> 0x3b11b0, background colour
void initRenderEnvironment(void);                            // func_0068c820  light sources / fog defaults at session start
void selectRenderEnvironment(int32_t mode);                  // func_0068cd80  applies environment mode 0 / 1 / 2 (0x3134cc)

#endif
