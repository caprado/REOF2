#ifndef GAME_PLAYER_UPDATE_H
#define GAME_PLAYER_UPDATE_H

#include <stdint.h>

/* World tick: per-player update (game.bin 0x63eaf0 and the player main 0x640410). */
void updatePlayers(void);                                   // func_0063eaf0
void updatePlayerMain(uint8_t* player);                     // func_00640410
void applyPendingRespawn(uint8_t* player);                  // func_0063d780
void resetPlayerPlacement(uint8_t* player);                 // func_0063d6f0
void updatePlayerBlend(uint8_t* player);                    // func_00631bb0
void setRoom20Flag(uint8_t* player, int32_t a1);            // func_0063e070
void clearObjectPlayerBit(uint8_t object, uint8_t player);  // func_0068aa90
float objectHeightOffset(uint8_t object);                   // func_0068b270
void playerStateBegin(uint8_t* player);                     // func_006407f0
void playerSubStateDispatch(uint8_t* player);               // func_00640870
void playerStateNop(uint8_t* player);                       // func_00640860

#endif
