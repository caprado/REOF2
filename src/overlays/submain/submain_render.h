#ifndef SUBMAIN_RENDER_H
#define SUBMAIN_RENDER_H

#include <stdint.h>

/* submain.bin session draw callback (registered by registerSessionDrawCallbacks / func_00344bc0). */
void renderSession(void);                                    // func_00344cb0
void drawEntity(uint8_t* record);                            // func_00345030
void drawRoom(uint8_t* block);                               // func_00345390
void setBaseMatrixState(void);                               // func_00348370
void setObjectBlendStates(const uint8_t* record, const uint32_t* word);   // func_00347ce0

#endif
