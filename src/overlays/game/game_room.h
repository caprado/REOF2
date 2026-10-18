#ifndef GAME_ROOM_H
#define GAME_ROOM_H

#include <stdint.h>

/* game.bin mode 1 / 8 room load stages (0x5ceb00 / 0x5ceb70). */
void loadRoomGeometryStage(void);                                        // func_005bf1d0
void loadRoomGeometry(int32_t room, int32_t position, int32_t variant);  // func_005bf970
void loadRoomDataStage(void);                                            // func_005bf280
void placePlayersAtStart(uint8_t* section, uint32_t size);              // func_00636b90  RDT section 7 handler
void initRoomBlock(void);                                                // func_005a88f0  room block 0x4747e0 defaults

#endif
