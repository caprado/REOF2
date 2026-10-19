#ifndef GAME_PLAYER_COLLIDE_H
#define GAME_PLAYER_COLLIDE_H

#include <stdint.h>

/* The world tick collision pass over the player / enemy records (func_005ac160) and the player ground probe. */
void     probePlayerGround(uint8_t* player);                                        // func_0063a290
void     applyWallCollision(uint8_t* record);                                       // func_005abf00
uint16_t findObjectVolume(const float* pos);                                        // func_00546420
void     resolveObjectFloor(const float* pos, const float* previous, float* out);   // func_0054b4f0
void     collideRecord(uint8_t* record);                                            // func_00637630
void     runCollisionPass(void);                                                    // func_005ac160

#endif
