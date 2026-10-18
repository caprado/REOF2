#include "rom_file.h"
#include "afs_reader.h"
#include "afs_name_table.h"
#include "file_loader.h"
#include "../game/game_data.h"
#include "../game/game_mode.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

extern void func_001af560(void);                 // network pump while a read is pending (slot 9 active)

/* The ADXF partition table (ids 0..15). */
typedef struct RomPartition {
    AfsArchive archive;
    int32_t    open;
} RomPartition;

static RomPartition s_partitions[16];

/* Partition contexts at 0x2a4e00 (romdata, gp-0x63ec) and 0x2a4e24 (room, gp-0x63e8). */
typedef struct RomContext {
    int32_t     isRoomArchive;      // +0x00  0: names are an inverted ELF table, 1: 16-byte records from R%03d_H.BIN
    void*       infoBuffer;         // +0x08  ADXF partition info buffer (auxBuffer1 / auxBuffer2; unused on Windows)
    const void* names;              // +0x0c
    int32_t     nameCount;          // +0x14
    int32_t     indexBase;          // +0x18  room archive: AFS index of the first named entry
    int32_t     roomId;             // +0x1c
    int32_t     partition;          // +0x20
} RomContext;

static RomContext  s_contexts[2];
static RomContext* s_romdataCtx = NULL;         // gp-0x63ec
static RomContext* s_roomCtx = NULL;            // gp-0x63e8

/* ELF 0x2187b0: the 27 top-level entries of NETBIO00.DAT. */
static const char* const s_netbio00Names[] = {
    "ROMDATA_AFS", "R006_AFS", "R006_H_BIN", "R010_AFS", "R010_H_BIN", "R015_AFS", "R015_H_BIN",
    "R026_AFS", "R026_H_BIN", "R040_AFS", "R040_H_BIN", "RFFF_AFS", "RFFF_H_BIN", "R020_AFS", "R020_H_BIN",
    "R021_AFS", "R021_H_BIN", "R022_AFS", "R022_H_BIN", "R023_AFS", "R023_H_BIN", "R027_AFS", "R027_H_BIN",
    "R029_AFS", "R029_H_BIN", "R030_AFS", "R030_H_BIN", NULL
};

/* ELF 0x218820: the 3 top-level entries of NETBIO01.DAT. */
static const char* const s_netbio01Names[] = { "ADXSND_AFS", "BGM_AFS", "PL00_VO_AFS", NULL };

/* ELF gp-0x7d30 (0x2493c0): the two BGM partitions loaded at start-up. */
static const char* const s_bgmPartitionNames[2] = { "bgm.afs", "pl00_vo.afs" };

static void upperCase(char* s) {
    for (; *s != '\0'; s++) {
        *s = (char)toupper((unsigned char)*s);
    }
}

static void openDiscPartition(int32_t partition, const char* fileName) {
    char path[512];
    RomPartition* p = &s_partitions[partition];
    if (p->open) {
        afsClose(&p->archive);
        p->open = 0;
    }
    snprintf(path, sizeof(path), "%s%s", getDiscBasePath(), fileName);
    if (afsOpen(path, &p->archive)) {
        p->open = 1;
    } else {
        fprintf(stderr, "[RomFile] cannot open %s\n", path);
    }
}

/* ADXF_LoadPartitionFromAfs: partition <partition> = the AFS stored in entry <index> of <parent>. */
static void openNestedPartition(int32_t partition, int32_t parent, int32_t index) {
    RomPartition* p = &s_partitions[partition];
    if (!s_partitions[parent].open) {
        return;
    }
    if (p->open) {
        afsClose(&p->archive);
        p->open = 0;
    }
    if (afsOpenNested(&s_partitions[parent].archive, (uint32_t)index, &p->archive)) {
        p->open = 1;
    }
}

/* func_001a91f0 / func_001a93b0: base name, upper-cased, last '.' -> '_', matched against a table. */
static int32_t lookupTopLevelIndex(const char* name, const char* const* table) {
    char key[0x50];
    const char* p;
    char* dot;
    int32_t i;

    p = strrchr(name, '/');                                        /* func_0010b460 = strrchr */
    if (p == NULL) {
        p = strrchr(name, '\\');
    }
    p = (p != NULL) ? p + 1 : name;
    strncpy(key, p, sizeof(key) - 1);
    key[sizeof(key) - 1] = '\0';
    if (strlen(key) == 0) {
        return -1;
    }
    upperCase(key);
    dot = strrchr(key, '.');
    if (dot != NULL) {
        *dot = '_';
    }
    for (i = 0; table[i] != NULL; i++) {
        if (strcmp(key, table[i]) == 0) {
            return i;
        }
    }
    return -1;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a91f0
 * @address 0x001a91f0
 * @description Index of a file name in the NETBIO00.DAT top-level table (ELF 0x2187b0), -1 when absent.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t lookupNetbio00Index(const char* name) {
    return lookupTopLevelIndex(name, s_netbio00Names);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a93b0
 * @address 0x001a93b0
 * @description Index of a file name in the NETBIO01.DAT top-level table (ELF 0x218820), -1 when absent.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t lookupNetbio01Index(const char* name) {
    return lookupTopLevelIndex(name, s_netbio01Names);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9490
 * @address 0x001a9490
 * @description Lookup for partition source 2: always -1 (no third disc file).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t lookupSource2Index(const char* name) {
    (void)name;
    return -1;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a92d0
 * @address 0x001a92d0
 * @description Loads a named archive as ADXF partition <partition>: source 0 = NETBIO00.DAT
 *              (partition 10), 1 = NETBIO01.DAT (13), 2 = the unused third source (14); any other
 *              source only waits for the partition. On the PS2 the name is resolved to the parent's
 *              entry index and ADXF_LoadPartitionFromAfs is polled until complete.
 * @windows_compatibility high
 * @author caprado
 */
static void loadPartitionByName(const char* name, void* infoBuffer, int32_t partition, int32_t source) {
    int32_t index;
    int32_t parent;
    (void)infoBuffer;
    switch (source) {
        case 0:
            index = lookupNetbio00Index(name);
            parent = 10;
            break;
        case 1:
            index = lookupNetbio01Index(name);
            parent = 13;
            break;
        case 2:
            index = lookupSource2Index(name);
            parent = 14;
            break;
        default:
            return;                                                /* 0x1a9380: poll ADXF_GetPtStat only */
    }
    if (index < 0) {
        return;
    }
    openNestedPartition(partition, parent, index);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a94a0
 * @address 0x001a94a0
 * @description Loads a NETBIO00 archive as the context's partition (func_001a92d0 with source 0).
 * @windows_compatibility high
 * @author caprado
 */
static void loadContextPartition(const char* name, RomContext* ctx) {
    loadPartitionByName(name, ctx->infoBuffer, ctx->partition, 0);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a94b0
 * @address 0x001a94b0
 * @description Entry index of a file name in a partition context. Romdata contexts use the inverted
 *              ELF name table (func_001aaa00). Room contexts take the upper-cased base name (after the
 *              last '/' or '\'), turn '\', '/', '.' and '-' into '_' and compare it with the 16-byte
 *              records of the room header; the result is the record position plus the header base.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t lookupContextEntry(const RomContext* ctx, const char* name) {
    char upper[0x100];
    char key[0x100];
    char entry[0x11];
    const char* p;
    char* q;
    int32_t i;

    if (ctx->isRoomArchive == 0) {
        return lookupInvertedNameTable((const AfsName*)ctx->names, ctx->nameCount, name);
    }
    strncpy(upper, name, sizeof(upper) - 1);
    upper[sizeof(upper) - 1] = '\0';
    upperCase(upper);
    p = strrchr(upper, '/');
    if (p != NULL) {
        strcpy(key, p + 1);
    } else {
        p = strrchr(upper, '\\');
        if (p != NULL) {
            strcpy(key, p + 1);
        } else {
            strcpy(key, upper);
        }
    }
    if (strlen(key) == 0) {
        return -1;
    }
    for (q = key; *q != '\0'; q++) {                               /* 0x1a9588 */
        if (*q == '\\' || *q == '/' || *q == '.' || *q == '-') {
            *q = '_';
        }
    }
    if (ctx->names == NULL) {
        return -1;
    }
    for (i = 0; i < ctx->nameCount; i++) {                         /* 0x1a95ec */
        memcpy(entry, (const uint8_t*)ctx->names + i * 16, 16);
        entry[16] = '\0';
        if (strcmp(key, entry) == 0) {
            return i + ctx->indexBase;
        }
    }
    return -1;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9660
 * @address 0x001a9660
 * @description Reads one entry of a partition context into the caller's buffer. The entry is given
 *              by name (byIndex 0) or AFS index (byIndex 1). On the PS2 ADXF_OpenAfs / ReadNw are
 *              polled to completion, pumping the network (func_001af560) when resource slot 9 is
 *              active; the result is the sector count * 2048, 0 when the name is unknown.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t readContextEntry(RomContext* ctx, intptr_t nameOrIndex, void* buffer, int32_t byIndex) {
    int32_t networkActive = isResourceSlotActive(9, 1);           /* 0x1a9690 */
    int32_t index;
    RomPartition* part;
    uint32_t size;

    if (byIndex != 0) {
        index = (int32_t)nameOrIndex;
    } else {
        index = lookupContextEntry(ctx, (const char*)nameOrIndex);
    }
    if (index == -1) {
        return 0;
    }
    part = &s_partitions[ctx->partition];
    if (!part->open || (uint32_t)index >= part->archive.fileCount) {
        return 0;
    }
    size = part->archive.entries[index].size;
    if (afsReadFileInto(&part->archive, (uint32_t)index, buffer, size) != size) {
        return 0;
    }
    if (networkActive == 1) {
        func_001af560();
    }
    return (int32_t)(((size + 0x7ff) >> 11) << 11);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001aac80
 * @address 0x001aac80
 * @description Loads "adxsnd.afs" from NETBIO01.DAT as partition 3.
 * @windows_compatibility high
 * @author caprado
 */
static void loadAdxSoundPartition(void) {
    loadPartitionByName("adxsnd.afs", NULL, 3, 1);                /* info buffer 0x2a2fe0 */
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001aadb0
 * @address 0x001aadb0
 * @description Loads "bgm.afs" and "pl00_vo.afs" from NETBIO01.DAT as partitions 0 and 1.
 * @windows_compatibility high
 * @author caprado
 */
static void loadBgmPartitions(void) {
    int32_t i;
    for (i = 0; i < 2; i++) {
        loadPartitionByName(s_bgmPartitionNames[i], NULL, i, 1);   /* info buffers at 0x2a1b90 */
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a98a0
 * @address 0x001a98a0
 * @description Opens the romdata partition: the context takes auxiliary buffer 1, the ELF name table
 *              0x218830 (0x575 names, base 0) and loads "romdata.afs" (NETBIO00 entry 0) as
 *              partition 11, then the ADX sound and BGM partitions of NETBIO01.
 * @windows_compatibility high
 * @author caprado
 */
static void openRomdataPartition(void) {
    RomContext* ctx = s_romdataCtx;
    ctx->infoBuffer = g_game.auxBuffer1;                           /* 0x313834 */
    ctx->roomId = 0;
    ctx->names = romdataNameTable();
    ctx->indexBase = 0;
    ctx->nameCount = ROMDATA_NAME_COUNT;
    loadContextPartition("romdata.afs", ctx);
    loadAdxSoundPartition();
    loadBgmPartitions();
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a90e0
 * @address 0x001a90e0
 * @description Opens netbio00.dat as partition 10 and netbio01.dat as partition 13, clears the two
 *              partition contexts (0x2a4e00) and sets them up: romdata (type 0, partition 11) and room
 *              (type 1, partition 12), then opens the romdata partition.
 * @windows_compatibility high
 * @author caprado
 */
void initRomPartitions(void) {
    openDiscPartition(10, "NETBIO00.DAT");                         /* "%snetbio00.dat" */
    openDiscPartition(13, "NETBIO01.DAT");                         /* "%snetbio01.dat" */
    memset(s_contexts, 0, sizeof(s_contexts));
    s_romdataCtx = &s_contexts[0];
    s_roomCtx = &s_contexts[1];
    s_romdataCtx->isRoomArchive = 0;
    s_romdataCtx->partition = 0xb;
    s_roomCtx->isRoomArchive = 1;
    s_roomCtx->partition = 0xc;                                    /* 0x1a91d8 (delay slot of the call) */
    openRomdataPartition();
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9960
 * @address 0x001a9960
 * @description Opens the room archive for a room id unless it is already open: the context takes
 *              auxiliary buffer 2 (names at +0x6000), loads "scenario/r%03d/r%03d.afs" (or
 *              "rfff/rfff.afs" for 0xffff) as partition 12, reads "R%03d_H.BIN" from NETBIO00 and
 *              takes its base index and name count (the 16-byte names follow the 8-byte header).
 * @windows_compatibility high
 * @author caprado
 */
void openRoomArchive(int32_t roomId) {
    RomContext* ctx = s_roomCtx;
    char name[0x50];
    uint8_t* header;
    int32_t index;
    RomPartition* top;

    if (ctx == NULL) {
        return;
    }
    if (ctx->infoBuffer != NULL && ctx->roomId == roomId) {
        return;
    }
    ctx->infoBuffer = g_game.auxBuffer2;                           /* 0x313838 */
    header = (uint8_t*)g_game.auxBuffer2 + 0x6000;
    ctx->names = header;
    if (roomId == 0xffff) {
        strcpy(name, "rfff/rfff.afs");
    } else {
        sprintf(name, "%sr%03d/r%03d.afs", "scenario/", roomId, roomId);
    }
    loadContextPartition(name, ctx);
    ctx->roomId = roomId;
    if (roomId == 0xffff) {
        strcpy(name, "RFFF_H.BIN");
    } else {
        sprintf(name, "R%03d_H.BIN", roomId);
    }
    index = lookupNetbio00Index(name);
    if (index < 0) {
        return;
    }
    top = &s_partitions[10];
    if (!top->open || afsReadFileInto(&top->archive, (uint32_t)index, header, 0x6000) == 0) {
        return;
    }
    ctx->indexBase = (int32_t)(header[0] | (header[1] << 8) | (header[2] << 16) | ((uint32_t)header[3] << 24));
    ctx->nameCount = (int32_t)(header[4] | (header[5] << 8) | (header[6] << 16) | ((uint32_t)header[7] << 24));
    ctx->names = header + 8;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9b30
 * @address 0x001a9b30
 * @description Opens the archive of room 0x3137ba and reads the named entry into the buffer.
 *              Returns the sector-rounded size, 0 when the name is unknown.
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadRoomFile(const char* name, void* buffer) {
    openRoomArchive(g_game.state37ba);
    return readContextEntry(s_roomCtx, (intptr_t)name, buffer, 0);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a97d0
 * @address 0x001a97d0
 * @description Reads entry <index> of the current room archive into the buffer (ADXF_OpenAfs on the
 *              context's partition, read to completion, pumping the network when slot 9 is active).
 * @windows_compatibility high
 * @author caprado
 */
void readRoomEntryByIndex(int32_t index, void* buffer) {
    (void)readContextEntry(s_roomCtx, (intptr_t)index, buffer, 1);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9bd0
 * @address 0x001a9bd0
 * @description Reads the named romdata entry into the buffer; sector-rounded size or 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadRomdataFile(const char* name, void* buffer) {
    return readContextEntry(s_romdataCtx, (intptr_t)name, buffer, 0);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d3390
 * @address 0x001d3390
 * @description Loads a file by path: flag 0x10000 reads it from the current room archive, any flag
 *              in the low 16 bits from romdata; otherwise nothing is loaded (0).
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadFileByPath(const char* path, void* buffer, int32_t flags, int32_t unused) {
    (void)unused;
    if (flags & 0x10000) {
        return loadRoomFile(path, buffer);
    }
    if (flags & 0xffff) {
        return loadRomdataFile(path, buffer);
    }
    return 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001aace0
 * @address 0x001aace0
 * @description Loads "s%02denv.afs" from NETBIO01.DAT as partition 4 (the retail NETBIO01 table has
 *              no such entry, so nothing is loaded).
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomEnvPartition(int32_t roomId) {
    char name[0x40];
    sprintf(name, "s%02denv.afs", roomId);
    loadPartitionByName(name, NULL, 4, 1);                         /* info buffer 0x2a2e40 */
}
