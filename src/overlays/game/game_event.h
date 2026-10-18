#ifndef GAME_EVENT_H
#define GAME_EVENT_H

#include <stdint.h>

/* game.bin event script interpreter (r%03d.evb in the work buffer 0x313814, state g_game.ev). */
void parseEventScript(void);                 // func_0066b720  evb loaded: tables, channels 0 and 4
void useDefaultEventScript(void);            // func_0066b670  no evb: the ELF's built-in script 0x249d50
void runEventChannel(int32_t channel);       // func_0066bad0  interpret one channel until it yields
void runFrameEvents(void);                   // func_0066bd40  world tick: timers, channels 0 and 1, node callbacks
void startRoomEventScript(void);             // func_0066bd00  script 1 on channel 0 (room data init)
void startIntroEventScript(void);            // func_0066bcc0  script 0 on channel 0 (intro step 6)
void resetFrameEventChannels(void);          // func_0066b980  channels 1-3 on the game.bin frame script, 5 on the default

#endif
