#ifndef ROM_FILE_H
#define ROM_FILE_H

#include <stdint.h>

/*
 * ROM file layer: the ELF's CRI ADXF partitions over NETBIO00.DAT / NETBIO01.DAT replaced by AFS
 * directory reads. Partition ids as the ELF numbers them: 10 netbio00.dat, 13 netbio01.dat,
 * 11 romdata.afs (NETBIO00 entry 0, names from the ELF table 0x218830), 12 the current room's
 * archive (NETBIO00 "R%03d_AFS", names from "R%03d_H.BIN"), 3 adxsnd.afs, 0 bgm.afs, 1 pl00_vo.afs.
 */
void    initRomPartitions(void);                                       // func_001a90e0
void    openRoomArchive(int32_t roomId);                               // func_001a9960
int32_t loadRoomFile(const char* name, void* buffer);                  // func_001a9b30
void    readRoomEntryByIndex(int32_t index, void* buffer);             // func_001a97d0
int32_t loadRomdataFile(const char* name, void* buffer);               // func_001a9bd0
int32_t loadFileByPath(const char* path, void* buffer, int32_t flags, int32_t unused);   // func_001d3390
void    loadRoomEnvPartition(int32_t roomId);                          // func_001aace0

#endif
