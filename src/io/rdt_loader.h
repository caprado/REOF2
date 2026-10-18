#ifndef RDT_LOADER_H
#define RDT_LOADER_H

#include <stdint.h>

/* Room data file "r%03d%02d%02d.rdt": 32 {offset, size} section pairs, then the sections. The ELF
 * keeps it in the render buffer (0x313810) with the offsets relocated to pointers; the port keeps
 * the offsets (readers add the buffer). */
int32_t loadRoomRdt(void);               // func_001da850  size loaded (0x31380c)
void    loadRoomData(void);              // func_001da8f0  load + the section handler table 0x21fb40

#endif
