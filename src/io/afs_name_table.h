#ifndef AFS_NAME_TABLE_H
#define AFS_NAME_TABLE_H

#include <stdint.h>

/* The ELF keeps two name tables of bit-inverted, upper-cased file names ("PS2OPENING_SFD",
 * "SOUND_PS2_SND_S20_COM_SND"): 0x219e10 (0x73d entries, the NETBIO01 inner AFS = adxsnd.afs) and
 * 0x218830 (0x575 entries, romdata.afs = NETBIO00 entry 0). The port decodes them from SLPM_656.92
 * on first use. */
#define AFS_NAME_MAX          48
#define NETBIO01_NAME_COUNT   0x73d
#define ROMDATA_NAME_COUNT    0x575

typedef char AfsName[AFS_NAME_MAX];

const AfsName* netbio01NameTable(void);                 // ELF table 0x219e10 (decoded)
const AfsName* romdataNameTable(void);                  // ELF table 0x218830 (decoded)

/* func_001aaa00: path -> index in an inverted name table, -1 when absent. */
int32_t lookupInvertedNameTable(const AfsName* names, int32_t count, const char* path);
/* func_001aaca0: func_001aaa00 on the 0x219e10 table. */
int32_t lookupAfsIndexByName(const char* path);

#endif
