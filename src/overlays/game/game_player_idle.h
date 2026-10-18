#ifndef GAME_PLAYER_IDLE_H
#define GAME_PLAYER_IDLE_H

#include <stdint.h>

/* State 1 (control phase) of the player main: idle sub-state and its pad-driven transitions. */
void     playerControlState1(uint8_t* player);               // func_006200b0
int32_t  playerIdleState(uint8_t* player);                   // func_00620210
void     savePlayerPose(uint8_t* player);                    // func_0063b140
int32_t  isPlayerInputLocked(void);                          // func_006bbc50
int32_t  checkMoveA(uint8_t* player, uint8_t row);           // func_00622a10
int32_t  checkMoveB(uint8_t* player, uint8_t row);           // func_00622a70
int32_t  checkMoveC(uint8_t* player, uint8_t row);           // func_00622b10
int32_t  checkWalkStart(uint8_t* player, uint8_t row);       // func_00622be0
int32_t  checkAction5c0(uint8_t* player);                    // func_006235c0
int32_t  checkActionCf0(uint8_t* player);                    // func_00624cf0
int32_t  checkAction620(uint8_t* player);                    // func_00623620
int32_t  checkAction470(uint8_t* player);                    // func_00623470
int32_t  checkAction380(uint8_t* player);                    // func_00623380
int32_t  checkAction530(uint8_t* player);                    // func_00623530
int32_t  checkAction330(uint8_t* player);                    // func_00624330
uint32_t weaponFlags(uint16_t weapon);                       // word 0 of the 0x726f90 weapon rows

int32_t  checkMoveD(uint8_t* player, uint8_t row);           // func_00623200
int32_t  checkWalkRelease(uint8_t* player);                  // func_006251d0
int32_t  checkWalkTurn(uint8_t* player);                     // func_00624d90
int32_t  playerControlWalkStart(uint8_t* player);            // func_006204e0
int32_t  playerControlWalking(uint8_t* player);              // func_006206d0

#endif
