#ifndef GAME_PLAYER_WALK_H
#define GAME_PLAYER_WALK_H

#include <stdint.h>

/* The walking motion phase (state table 0x71fbc0 sub-states 3..5) and its ground / heading helpers. */
int32_t groundProbeAhead(uint8_t* player, float* out);                 // func_0063a8e0
uint8_t directionClass(uint8_t* player);                              // func_005a6710
int16_t turnRate(uint8_t* player);                                    // func_00632da0
void    startWalkMotion(uint8_t* player, uint8_t mode);               // func_00640cd0
void    advanceWalkSnapshot(uint8_t* player);                         // func_00640f60
void    playerMotionWalk(uint8_t* player);                            // func_00641080

#endif
