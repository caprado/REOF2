#ifndef SINGLE_ENTRY_H
#define SINGLE_ENTRY_H

#include <stdint.h>
#include "single_state.h"

/* single.bin session functions reached through the ELF wrappers func_001af400 / 4e0 / 5c0. */
void singleInit(int32_t a0);     // func_007d21d0
void singleUpdate(void);         // func_007d2200
void singleDraw(void);           // func_007d2820

#endif
