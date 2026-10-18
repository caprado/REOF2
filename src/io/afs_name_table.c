#include "afs_name_table.h"
#include "file_loader.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define ELF_LOAD_ADDR        0x00100000
#define ELF_FILE_OFFSET      0x200

typedef struct ElfNameTable {
    uint32_t address;
    uint32_t count;
    AfsName* names;
    int32_t  loaded;
} ElfNameTable;

static ElfNameTable s_netbio01Table = { 0x00219e10, NETBIO01_NAME_COUNT, NULL, 0 };
static ElfNameTable s_romdataTable  = { 0x00218830, ROMDATA_NAME_COUNT, NULL, 0 };

/* Reads a pointer table and its inverted name strings out of SLPM_656.92 (.data segment). */
static void loadNameTable(ElfNameTable* table) {
    char path[512];
    FILE* f;
    long size;
    uint8_t* elf;
    uint32_t i;

    table->loaded = 1;
    snprintf(path, sizeof(path), "%sSLPM_656.92", getDiscBasePath());
    f = fopen(path, "rb");
    if (f == NULL) {
        fprintf(stderr, "[AfsNames] cannot open %s\n", path);
        return;
    }
    fseek(f, 0, SEEK_END);
    size = ftell(f);
    fseek(f, 0, SEEK_SET);
    elf = (uint8_t*)malloc((size_t)size);
    if (elf == NULL || fread(elf, 1, (size_t)size, f) != (size_t)size) {
        fclose(f);
        free(elf);
        return;
    }
    fclose(f);

    table->names = (AfsName*)calloc(table->count, AFS_NAME_MAX);
    if (table->names == NULL) {
        free(elf);
        return;
    }
    for (i = 0; i < table->count; i++) {
        uint32_t ptrOff = table->address - ELF_LOAD_ADDR + ELF_FILE_OFFSET + i * 4;
        uint32_t strAddr, strOff, k;
        if (ptrOff + 4 > (uint32_t)size) {
            break;
        }
        strAddr = elf[ptrOff] | (elf[ptrOff + 1] << 8) | (elf[ptrOff + 2] << 16) | ((uint32_t)elf[ptrOff + 3] << 24);
        strOff = strAddr - ELF_LOAD_ADDR + ELF_FILE_OFFSET;
        for (k = 0; k + 1 < AFS_NAME_MAX && strOff + k < (uint32_t)size && elf[strOff + k] != 0; k++) {
            table->names[i][k] = (char)(~elf[strOff + k]);       /* names are stored bit-inverted */
        }
        table->names[i][k] = '\0';
    }
    free(elf);
}

const AfsName* netbio01NameTable(void) {
    if (!s_netbio01Table.loaded) {
        loadNameTable(&s_netbio01Table);
    }
    return s_netbio01Table.names;
}

const AfsName* romdataNameTable(void) {
    if (!s_romdataTable.loaded) {
        loadNameTable(&s_romdataTable);
    }
    return s_romdataTable.names;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001aaa00
 * @address 0x001aaa00
 * @description Looks a path up in an inverted name table. The upper-cased path is scanned for a
 *              "ROM\", "RDT\" or "EDIT\" directory (either separator); the name after it (or the
 *              whole path when none is found) has '\', '/', '.' and '-' turned into '_' and is
 *              compared with every decoded table entry. Returns the index or -1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t lookupInvertedNameTable(const AfsName* names, int32_t count, const char* path) {
    char upper[0x100];
    char key[0x100];
    const char* p;
    int32_t len, pos, found, i;
    char* q;

    if (names == NULL || path == NULL) {
        return -1;
    }
    strncpy(upper, path, sizeof(upper) - 1);
    upper[sizeof(upper) - 1] = '\0';
    for (q = upper; *q != '\0'; q++) {
        *q = (char)toupper((unsigned char)*q);
    }
    len = (int32_t)strlen(upper);
    p = upper;
    pos = 0;
    found = 0;
    while (*p != '\0') {                                           /* 0x1aab54 */
        if (p[0] == 'R' && p[1] == 'O' && p[2] == 'M' && (p[3] == '\\' || p[3] == '/')) {
            found = 1;
            p += 4;
            break;
        }
        if (p[0] == 'R' && p[1] == 'D' && p[2] == 'T' && (p[3] == '\\' || p[3] == '/')) {
            found = 1;
            p += 4;
            break;
        }
        if (p[0] == 'E' && p[1] == 'D' && p[2] == 'I' && p[3] == 'T' && (p[4] == '\\' || p[4] == '/')) {
            found = 1;
            p += 5;
            break;
        }
        pos++;
        p++;
        if (pos + 3 >= len) {                                      /* 0x1aab44 */
            break;
        }
    }
    if (!found) {
        p = upper;
    }
    strcpy(key, p);
    for (q = key; *q != '\0'; q++) {                               /* 0x1aab94 */
        if (*q == '\\' || *q == '/' || *q == '.' || *q == '-') {
            *q = '_';
        }
    }
    for (i = 0; i < count; i++) {
        if (strcmp(key, names[i]) == 0) {
            return i;
        }
    }
    return -1;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001aaca0
 * @address 0x001aaca0
 * @description Looks a file name up in the NETBIO01 inner-AFS name table (func_001aaa00 with the
 *              table at 0x219e10 and 0x73d entries).
 * @windows_compatibility high
 * @author caprado
 */
int32_t lookupAfsIndexByName(const char* path) {
    return lookupInvertedNameTable(netbio01NameTable(), NETBIO01_NAME_COUNT, path);
}
