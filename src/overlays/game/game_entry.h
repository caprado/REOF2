#ifndef GAME_ENTRY_H
#define GAME_ENTRY_H

#include <stdint.h>

/* game.bin (BIN/2.DAT, slot 2) entry, init and mode machine (chunk 3). */
void gameEntryCallback(void* entry);     // func_005ce690  frame entry 4 callback
void initGameOverlay(void);              // func_005ce6f0
void updateGameOverlay(void);            // func_005ce780  mode dispatcher (table 0x752380)
void setGameMode(int32_t mode);          // func_005cfa60
void destroyGameOverlay(void);           // func_005ce9a0  entry 4 destructor (empty)
void releaseGameBuffers(void);           // func_005ce8c0
void gameModeInit(void);                 // func_005ce9b0  mode 0
void gameModeReload(void);               // func_005ceb00  mode 1
void gameModeFirstRoom(void);            // func_005ceb70  mode 8
void gameModePlay(void);                 // func_005ceed0  mode 2
void gameModeExit(void);                 // func_005ce900  mode 15
void gameModeIntro(void);                // func_005d3d80  mode 14 (game_intro.c)
void setRoomFromSelection(void);         // func_005bee20
void fillPlayerRecords(void);            // func_005bebf0
void registerIntroDrawCallbacks(void);   // func_00344c40 (submain.bin)
void finishIntro(void);                  // func_005d42b0
void gamePlayPauseInput(void);           // func_005ced80
void gameFinishRoomCommon(void);         // func_005cece0
int32_t getGameFlag4912c8(void);         // func_005cf2f0
int32_t getGameFlag491346(void);         // func_005cf300
void updateGameClock(void);              // func_005cf310

/* game_session.c */
void initGameSession(void);              // func_005be900
void initGameSubsystems(void);           // func_005be9e0
void initRoomData(void);                 // func_005befe0
void prepareRoomEntry(void);             // func_005beda0
void loadRoomResources(void);            // func_005bee40
void showLoadingFrame(void);             // func_005bfee0
void loadRoomTextures(void);             // func_005beec0
void loadPlayerResources(void);          // func_005bef00
void clearRegion757370(void);            // func_00660530

#endif
