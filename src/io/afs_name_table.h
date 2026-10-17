#ifndef AFS_NAME_TABLE_H
#define AFS_NAME_TABLE_H

#include <stdint.h>

/* Name -> index lookup for the 1853 files of the NETBIO01.DAT inner AFS archive.
 * The ELF keeps the table at 0x219e10 (0x73d pointers to bit-inverted, upper-cased names such
 * as "PS2OPENING_SFD" or "DEMO_OPENING_ADX"); the port reads it from the ELF on first use. */
int32_t lookupAfsIndexByName(const char* path);   // func_001aaca0 -> func_001aaa00(0x219e10, 0x73d, path)

#endif
