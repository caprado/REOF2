#ifndef SUBMAIN_SELECT_H
#define SUBMAIN_SELECT_H

#include <stdint.h>

/* submain.bin helpers used by the character select (demo.bin). */
int32_t lookupCharacterInfo(int32_t characterId);     // func_0034e4f0  table 0x35a060, -1 when absent
int32_t isSpecialCharacter(int32_t characterId);      // func_0034e530  1 for ids 0x15 0x16 0x17 0x1b 0x1d 0x1e
#define isSpecialCharacterByInfo isSpecialCharacter   /* game.bin passes the 0x308073 info byte to the same test */
void    syncScreenChange(void);                       // func_0034c200  DMA sync + one frame update + IOP sync
int32_t getCharacterCompletion(int32_t characterId);  // func_00350ce0  0-100 from the 0x311d80 bit rows

#endif
