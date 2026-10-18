#ifndef ROOM_LOADER_H
#define ROOM_LOADER_H

#include <stdint.h>

/* ELF loaders for the per-room data files (loose "data/rom/scene/..." files when 0x3137b7 is 0,
 * else the room archive). */
void loadRoomEventScript(void);          // func_001daf80  r%03d.evb  -> work buffer 0x313814
void loadRoomSingleData(void);           // func_001db050  r%03d.sgl  -> single.bin buffer 0x80aa80
void loadRoomMessageData(void);          // func_001db110  r%03d.bin / r%03du.bin -> 0x31382c

#endif
