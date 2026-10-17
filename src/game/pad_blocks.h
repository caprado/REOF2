#ifndef PAD_BLOCKS_H
#define PAD_BLOCKS_H

#include <stdint.h>
#include "pad_state.h"

/* Per-frame pad blocks the game code reads (ELF 0x1b0430..0x1ba940). */
void     updateInputState(void);                                   // func_001ba8f0
void     updatePadBlocks(void);                                    // func_001b0430
void     updatePadRepeat(PadBlock* block);                         // func_001b06a0
void     updateMergedPad(void);                                    // func_001b0ae0
uint16_t angleToUnits(float radians);                              // func_00191ca0
void     computeBlockAnalog(int32_t port, int32_t which, PadAnalog* out);   // func_001a15f0
int16_t  scaleAnalogAxis(int16_t value, int16_t deadzone, float scale);    // func_001a1740

#endif
