#ifndef SUBMAIN_SESSION_H
#define SUBMAIN_SESSION_H

#include <stdint.h>

/* submain.bin session helpers used by the game.bin mode machine. */
void    loadSessionFromSaveBlock(void);      // func_003527b0  room ids, player records and session block from 0x30a530
void    registerSessionDrawCallbacks(void);  // func_00344bc0  draw list reset, 0x344cb0 + text callback
int32_t findCharacterByInfo(int32_t info);   // func_0034e4b0  reverse of lookupCharacterInfo, -1 when absent
void    clearSessionSaveBlock(void);         // func_00351ef0  memset(0x30a530, 0, 0x7800)

#endif
