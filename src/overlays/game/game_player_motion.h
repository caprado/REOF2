#ifndef GAME_PLAYER_MOTION_H
#define GAME_PLAYER_MOTION_H

#include <stdint.h>

/* Motion phase (state table 0x71fbc0) handlers of the player main and their shared checks. */
int32_t checkStateReset(uint8_t* player);                    // func_0063b190
void    clearSavedPose(uint8_t* player);                     // func_0063b170
int32_t updateStance(uint8_t* player);                       // func_006332c0
int32_t checkStanceChange(uint8_t* player);                  // func_006243d0
void    playStanceMotion(uint8_t* player);                   // func_0064ca50
void    playerMotionIdle(uint8_t* player);                   // func_006408a0
void    playerMotionTurn(uint8_t* player);                   // func_00640a30

#endif
