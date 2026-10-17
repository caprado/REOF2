#include "afs_name_table.h"
#include "file_loader.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define AFS_NAME_TABLE_ADDR  0x00219e10
#define AFS_NAME_TABLE_COUNT 0x73d
#define ELF_LOAD_ADDR        0x00100000
#define ELF_FILE_OFFSET      0x200
#define AFS_NAME_MAX         48

static char (*s_names)[AFS_NAME_MAX] = NULL;
static int32_t s_loaded = 0;

/* Reads the pointer table and the inverted name strings out of SLPM_656.92 (.data segment). */
static void loadNameTable(void) {
    char path[512];
    FILE* f;
    long size;
    uint8_t* elf;
    uint32_t i;

    s_loaded = 1;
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

    s_names = (char (*)[AFS_NAME_MAX])calloc(AFS_NAME_TABLE_COUNT, AFS_NAME_MAX);
    if (s_names == NULL) {
        free(elf);
        return;
    }
    for (i = 0; i < AFS_NAME_TABLE_COUNT; i++) {
        uint32_t ptrOff = AFS_NAME_TABLE_ADDR - ELF_LOAD_ADDR + ELF_FILE_OFFSET + i * 4;
        uint32_t strAddr, strOff, k;
        if (ptrOff + 4 > (uint32_t)size) {
            break;
        }
        strAddr = elf[ptrOff] | (elf[ptrOff + 1] << 8) | (elf[ptrOff + 2] << 16) | ((uint32_t)elf[ptrOff + 3] << 24);
        strOff = strAddr - ELF_LOAD_ADDR + ELF_FILE_OFFSET;
        for (k = 0; k + 1 < AFS_NAME_MAX && strOff + k < (uint32_t)size && elf[strOff + k] != 0; k++) {
            s_names[i][k] = (char)(~elf[strOff + k]);       /* names are stored bit-inverted */
        }
        s_names[i][k] = '\0';
    }
    free(elf);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001aaca0
 * @address 0x001aaca0
 * @description Looks up a file name in the NETBIO01 inner-AFS name table (func_001aaa00 with the
 *              table at 0x219e10 and 0x73d entries). The name is normalised the way the table is
 *              stored: a leading "ROM\" or "DATA\" directory is dropped, letters are upper-cased
 *              and '\', '/' and '.' become '_'. Returns the file index or -1.
 * @windows_compatibility high
 * @author caprado
 */
int32_t lookupAfsIndexByName(const char* path) {
    char key[AFS_NAME_MAX];
    const char* p = path;
    uint32_t n = 0, i;

    if (!s_loaded) {
        loadNameTable();
    }
    if (s_names == NULL || path == NULL) {
        return -1;
    }
    /* func_001aaa00 0x1aaa70..: skip "ROM\" / "ROM/" and "DATA\" / "DATA/" prefixes */
    if ((p[0] == 'R' || p[0] == 'r') && (p[1] == 'O' || p[1] == 'o') && (p[2] == 'M' || p[2] == 'm') &&
        (p[3] == '\\' || p[3] == '/')) {
        p += 4;
    } else if ((p[0] == 'D' || p[0] == 'd') && (p[1] == 'A' || p[1] == 'a') && (p[2] == 'T' || p[2] == 't') &&
               (p[3] == 'A' || p[3] == 'a') && (p[4] == '\\' || p[4] == '/')) {
        p += 5;
    }
    for (; *p != '\0' && n + 1 < AFS_NAME_MAX; p++) {
        char c = *p;
        if (c == '\\' || c == '/' || c == '.') {
            c = '_';
        } else {
            c = (char)toupper((unsigned char)c);
        }
        key[n++] = c;
    }
    key[n] = '\0';
    for (i = 0; i < AFS_NAME_TABLE_COUNT; i++) {
        if (strcmp(s_names[i], key) == 0) {
            return (int32_t)i;
        }
    }
    return -1;
}
