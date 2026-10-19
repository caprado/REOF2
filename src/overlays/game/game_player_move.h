#ifndef GAME_PLAYER_MOVE_H
#define GAME_PLAYER_MOVE_H

#include <stdint.h>

/* The player position phase of func_0063eaf0: root motion, push velocities, ground tilt and the entity list. */
void    applyRootMotion(uint8_t* player);                                 // func_006318e0
void    applyPushVelocity(uint8_t* player);                               // func_006319e0
int32_t updateGroundTilt(uint8_t* player);                                // func_00639500
void    appendEntityListEntry(void* entity, uint16_t word2, uint16_t word0);   // func_005ac100
void    queuePlayerEntityListEntry(uint8_t* player);                      // func_00631b00

#endif
