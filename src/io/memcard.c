#include "memcard.h"
#include "memcard_backend.h"
#include "../game/game_data.h"
#include "../core/utility/array.h"
#include <stdio.h>
#include <string.h>
#include <stddef.h>

/*
 * Memory-card subsystem used by the boot sequence (states 2 and 3) and the save/load
 * menus. The dialog machines are ported from the ELF; the libmc2 (IOP) calls go
 * through src/io/memcard_backend.c.
 */

/* Work area: the PS2 places the context at secondaryBuffer + 0x2bf000 (or + 0x1c0000
 * when 0x3137a0 is set) and carves the buffers from the bytes that follow it. */
static uint8_t s_mcWorkArea[0x80100 + 0x40000];
static McOperation s_mcOp;
static McLibInfo s_mcInfo;              // 0x315e58
static uint8_t s_mcDirBuf[0x40];        // 0x315e20 (file size at +0x10 = 0x315e30)
static uint8_t s_mcSlotInfo[2][0x100];  // 0x315ec0

/* Save-data titles (Shift-JIS) and file names from the ELF data at 0x23e060.. */
static const uint8_t s_titleOutbreak[] = {0x83,0x6f,0x83,0x43,0x83,0x49,0x83,0x6e,0x83,0x55,0x81,0x5b,0x83,0x68,0x81,0x40,0x83,0x41,0x83,0x45,0x83,0x67,0x83,0x75,0x83,0x8c,0x83,0x43,0x83,0x4e,0};
static const uint8_t s_subtitleFile2[] = {0x82,0x65,0x82,0x68,0x82,0x6b,0x82,0x64,0x81,0x40,0x82,0x51,0};
static const uint8_t s_titleNet[] = {0x82,0x62,0x82,0x60,0x82,0x6f,0x82,0x62,0x82,0x6e,0x82,0x6c,0};
static const uint8_t s_subtitleNet[] = {0x82,0x6d,0x82,0x64,0x82,0x73,0x83,0x74,0x83,0x40,0x83,0x43,0x83,0x8b,0};
static const uint8_t s_subtitleNetBio[] = {0x83,0x81,0x83,0x43,0x83,0x93,0x83,0x66,0x81,0x5b,0x83,0x5e,0};

static McSaveDescriptor s_saveDesc[3] = {
    {   /* mode 0: 0x21cd70 */
        {{(uintptr_t)s_titleOutbreak, (uintptr_t)s_subtitleFile2, 1, "icon.sys"},
         {0, 0, 1, "icon00.ico"}, {0, 0, 0, "icon00.ico"}, {0, 0, 1, "icon01.ico"},
         {0, 0, 2, "BISLPM-65692OB2"}, {0, 0x2030, 2, "game.bin"}, {0, 0x84d0, 2, "patch.bin"}},
        0, 0x10050, 0, 0, 0x7fffffff, {0, 0, 0}
    },
    {   /* mode 1: 0x21ce00 */
        {{(uintptr_t)s_titleNet, (uintptr_t)s_subtitleNet, 1, "icon.sys"},
         {0, 0x3c4, 1, "icon_20.ico"}, {0, 0x8818, 1, "icon_21.ico"}, {0, 0x9058, 1, "icon_22.ico"},
         {0, 0x9058, 2, "BISLPM-65286NET"}, {0, 0x1bec, 0, NULL}, {0, 0, 0, NULL}},
        0, 0, 0, 0, 0x7fffffff, {0, 0, 0}
    },
    {   /* mode 2: 0x21ce90 */
        {{(uintptr_t)s_titleOutbreak, (uintptr_t)s_subtitleNetBio, 1, "icon.sys"},
         {0, 0, 1, "icon00.ico"}, {0, 0, 0, "icon00.ico"}, {0, 0, 1, "icon01.ico"},
         {0, 0, 2, "BISLPM-65428NETBIO"}, {0, 0x3fcc8, 0, NULL}, {0, 0, 0, NULL}},
        0, 0, 0, 1, 0x7fffffff, {0, 0, 0}
    },
};

/* Not yet ported pieces of the memory-card UI (stubs in src/stubs.c). */
extern int32_t func_001c4810(McContext* ctx);
extern int32_t func_001c3870(McContext* ctx);
extern int32_t func_001c50a0(McContext* ctx);
extern int32_t func_001c50b0(McContext* ctx);
extern int32_t func_001c44c0(McContext* ctx);
extern int32_t func_001c3d20(McContext* ctx);
extern int32_t func_001c5b90(McContext* ctx);
extern int32_t func_001c5df0(McContext* ctx);
extern int32_t func_001c5800(McContext* ctx);
extern int32_t func_001c5630(McContext* ctx);
extern int32_t func_001c5cc0(McContext* ctx);
extern int32_t func_001c5f10(McContext* ctx);
extern int32_t func_001c60c0(McContext* ctx);
extern int32_t func_001c6dc0(McContext* ctx);      // verifies the save data on a card
extern void    func_001c6e50(McContext* ctx);
extern void    func_001c7460(void);                 // dialog sound (confirm)
extern void    func_001c7470(void);                 // dialog sound (cursor)
extern void    func_001c6200(void);                 // dialog draw callback
extern void    func_001c64f0(void);                 // dialog draw callback
extern void    func_001ab180(void);                 // operation lock
extern void    func_001ab1d0(void);                 // operation unlock
extern void    func_001c03d0(McOperation* op);      // op handlers 4-9 (format/save paths)
extern void    func_001c0760(McOperation* op);
extern void    func_001c07d0(McOperation* op);
extern void    func_001c0840(McOperation* op);
extern void    func_001c09b0(McOperation* op);
extern void    func_001c0a90(McOperation* op);

McOperation* getMcOperation(void) {
    return &s_mcOp;
}

static McContext* mcContext(void) {
    return (McContext*)g_game.mcContext;
}

/* files[k+1].f04 slot, which on the PS2 is the word at +0x14 of entry k. */
static uintptr_t* fileSizeSlot(McSaveDescriptor* d, int32_t k) {
    return (k < 6) ? &d->files[k + 1].f04 : &d->f74;
}
static uintptr_t* fileDataSlot(McSaveDescriptor* d, int32_t k) {
    return (k < 6) ? &d->files[k + 1].f00 : &d->f70;
}

/* ------------------------------------------------------------------ init */

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bef00
 * @address 0x001bef00
 * @description Memory-card system init: clears the operation block (0x315fc0, 0xe8 bytes),
 *              the slot handles (gp-0x6300), sets slotCount = 1, loops sceMc2 init until it
 *              succeeds, fetches one handle per slot, then reads the CDVD clock (gp-0x6308).
 * @windows_compatibility medium
 * @author caprado
 */
void initMemoryCardSystem(void) {
    int32_t i;
    memset(&s_mcOp, 0, sizeof(s_mcOp));
    g_game.mcSlotHandle[0] = 0;
    s_mcOp.slotCount = 1;
    while (mcLibInit() < 0) {
    }
    for (i = 0; i < s_mcOp.slotCount; i++) {
        int32_t handle = 0;
        mcLibGetSlotHandle(&handle, s_mcSlotInfo[i]);
        g_game.mcSlotHandle[i] = handle;
    }
    readCdvdClock(g_game.cdClock);
}

/* ------------------------------------------------------------------ operation block */

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfb20
 * @address 0x001bfb20
 * @description Resets the operation block for a save mode: step = subStep = 0, opId = 0,
 *              mode, 0x316098 = 0, name = descriptor files[4].name (the save directory).
 * @windows_compatibility high
 * @author caprado
 */
static void resetMcOperation(int32_t mode) {
    s_mcOp.step = 0;
    s_mcOp.subStep = 0;
    s_mcOp.opId = 0;
    s_mcOp.mode = mode;
    s_mcOp.fd8 = 0;
    strcpy(s_mcOp.name, s_saveDesc[mode].files[4].name);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001befe0
 * @address 0x001befe0
 * @description Polls the pending libmc2 operation: -1 while running, 0 when complete.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t pollMcAsync(McOperation* op) {
    return (mcLibSync(&op->asyncHandle, &op->asyncStatus) == 0) ? -1 : 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bf010
 * @address 0x001bf010
 * @description GetInfo step: subStep 0 waits for the previous op and arms 3 retries; 1 starts
 *              sceMc2GetInfo; 2 interprets the completion status: 0x2f = no card (retry up to
 *              3 times, then slotStatus = 3, slotFreeKB = 0x1f40), 0x9003 sets a slot bit and
 *              is treated like 0; 0 with a PS2 card (type 2) records slotStatus 1/2 and the
 *              free space. Returns -1 while pending, otherwise the slot status (0 = error).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t mcStepGetInfo(McOperation* op) {
    int32_t slot = op->slot;
    int32_t statusCode;

    switch (op->subStep) {
        case 0:
            if (pollMcAsync(op) < 0) {
                return -1;
            }
            op->subStep = op->subStep + 1;
            op->retries = 3;
            /* fall through */
        case 1:
            if (mcLibGetInfoAsync(g_game.mcSlotHandle[slot], &s_mcInfo) >= 0) {
                op->subStep = op->subStep + 1;
                return -1;
            }
            op->retries = op->retries - 1;
            if (op->retries > 0) {
                return -1;
            }
            goto fail;
        case 2:
            if (pollMcAsync(op) < 0) {
                return -1;
            }
            statusCode = op->asyncStatus & 0xffff;
            if (statusCode == 0x2f) {
                goto no_card;
            }
            if (statusCode == 0x9003) {
                op->slotFlags = op->slotFlags | (1 << slot);
                if (s_mcInfo.type != 2) {
                    goto fail;
                }
                if (s_mcInfo.formatted == 0) {
                    goto no_card;
                }
                op->slotStatus[slot] = 2;
                op->slotFreeKB[slot] = s_mcInfo.freeKB;
                goto done;
            }
            if (statusCode == 0) {
                if (s_mcInfo.type != 2) {
                    goto fail;
                }
                if (s_mcInfo.formatted == 0) {
                    goto no_card;
                }
                op->slotStatus[slot] = 1;
                op->slotFreeKB[slot] = s_mcInfo.freeKB;
                goto done;
            }
            /* any other status: retry */
            op->retries = op->retries - 1;
            if (op->retries <= 0) {
                goto fail;
            }
            op->subStep = 1;
            return -1;
        default:
            return -1;
    }

no_card:
    op->retries = op->retries - 1;
    if (op->retries > 0) {
        op->subStep = 1;
        return -1;
    }
    op->slotStatus[slot] = 3;
    op->slotFreeKB[slot] = 0x1f40;
done:
    op->subStep = 0;
    return op->slotStatus[slot];
fail:
    op->subStep = 0;
    op->slotStatus[slot] = 0;
    op->slotFreeKB[slot] = 0;
    return 0;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bf210
 * @address 0x001bf210
 * @description GetDir step: subStep 0 starts sceMc2GetDir on op->path into the dir buffer
 *              (0x315e20); 1 waits and maps the status: 0x9002 -> 3, 2 -> 1, 0 -> 0, else 3.
 *              Returns -1 while pending, 1 if the start failed.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t mcStepGetDir(McOperation* op) {
    int32_t statusCode;
    switch (op->subStep) {
        case 0:
            if (pollMcAsync(op) < 0) {
                return -1;
            }
            if (mcLibGetDirAsync(g_game.mcSlotHandle[op->slot], op->path, s_mcDirBuf) < 0) {
                return 1;
            }
            op->subStep = op->subStep + 1;
            return -1;
        case 1:
            if (pollMcAsync(op) < 0) {
                return -1;
            }
            op->subStep = 0;
            statusCode = op->asyncStatus & 0xffff;
            if (statusCode == 0x9002) {
                return 3;
            }
            if (statusCode == 2) {
                return 1;
            }
            if (statusCode == 0) {
                return 0;
            }
            return 3;
        default:
            return -1;
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bf300
 * @address 0x001bf300
 * @description ReadFile step: subStep 0 starts sceMc2ReadFile(op->path -> op->buffer, op->size);
 *              1 waits and returns 1 when the status is negative, else 0. -1 while pending.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t mcStepReadFile(McOperation* op) {
    switch (op->subStep) {
        case 0:
            if (pollMcAsync(op) < 0) {
                return -1;
            }
            if (mcLibReadFileAsync(g_game.mcSlotHandle[op->slot], op->path, op->buffer, op->size, 0) < 0) {
                return 1;
            }
            op->subStep = op->subStep + 1;
            return -1;
        case 1:
            if (pollMcAsync(op) < 0) {
                return -1;
            }
            op->subStep = 0;
            return (op->asyncStatus < 0) ? 1 : 0;
        default:
            return -1;
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfbf0
 * @address 0x001bfbf0
 * @description After a handler: when the result is set (!= -1) runs the post hook (0x1bfbc0)
 *              with the result.
 * @windows_compatibility high
 * @author caprado
 */
/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfbc0
 * @address 0x001bfbc0
 * @description Operation finished: opId = 0, 0x3160a0 = 0.
 * @windows_compatibility high
 * @author caprado
 */
static void mcOperationFinish(int32_t result) {
    (void)result;
    s_mcOp.opId = 0;
    s_mcOp.fe0 = 0;
}

static void mcOperationPost(McOperation* op) {
    if (op->result != -1) {
        mcOperationFinish(op->result);
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfc60
 * @address 0x001bfc60
 * @description Handler 1: when the async op is complete, advance slot (+0x14) and wrap at
 *              slotCount.
 * @windows_compatibility high
 * @author caprado
 */
static void mcHandlerNextSlot(McOperation* op) {
    if (pollMcAsync(op) < 0) {
        return;
    }
    op->slot = op->slot + 1;
    if (op->slot >= op->slotCount) {
        op->slot = 0;
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfe40
 * @address 0x001bfe40
 * @description Handler 2 (directory check): step 0 GetInfo (0 -> -0xff, 3 -> -0xfe, 1/2 -> next);
 *              step 1 GetDir (0: file size must match op->size else -0xfb, 1 -> -0xfd,
 *              2 -> -0xff, 3 -> -0x100); step 2 ReadFile (0 -> result 0, 1 -> -0x100).
 * @windows_compatibility high
 * @author caprado
 */
static void mcHandlerCheckSave(McOperation* op) {
    int32_t r;
    switch (op->step) {
        case 0:
            r = mcStepGetInfo(op);
            if (r == 2 || r == 1) {
                op->step = op->step + 1;
            } else if (r == 3) {
                op->result = -0xfe;
            } else if (r == 0) {
                op->result = -0xff;
            }
            break;
        case 1:
            r = mcStepGetDir(op);
            if (r == 0) {
                if (*(int32_t*)(s_mcDirBuf + 0x10) != op->size) {
                    op->step = 0;
                    op->result = -0xfb;
                } else {
                    op->step = op->step + 1;
                }
            } else if (r == 1) {
                op->step = 0;
                op->result = -0xfd;
            } else if (r == 2) {
                op->step = 0;
                op->result = -0xff;
            } else if (r == 3) {
                op->step = 0;
                op->result = -0x100;
            }
            break;
        case 2:
            r = mcStepReadFile(op);
            if (r == 0) {
                op->step = 0;
                op->result = 0;
            } else if (r == 1) {
                op->step = 0;
                op->result = -0x100;
            }
            break;
        default:
            break;
    }
    mcOperationPost(op);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001c0090
 * @address 0x001c0090
 * @description Handler 3 (card info): step 0 GetInfo (0 -> -0xff, 3 -> -0xfe, 1/2 -> next);
 *              step 1 GetDir of the save directory (0: size mismatch -> -0xfb, no 0x3160c4
 *              -> result 0 else next; 1: build "<name>/<name>" and go to step 3; 2 -> -0xff;
 *              3 -> -0x100); step 2 ReadFile; step 3 GetDir again (1: compare the free space
 *              with the required size -> -0xfd when too small).
 * @windows_compatibility high
 * @author caprado
 */
static void mcHandlerCardInfo(McOperation* op) {
    McSaveDescriptor* desc = &s_saveDesc[op->mode];
    int32_t r;
    switch (op->step) {
        case 0:
            r = mcStepGetInfo(op);
            if (r == 2 || r == 1) {
                op->step = op->step + 1;
            } else if (r == 3) {
                op->result = -0xfe;
            } else if (r == 0) {
                op->result = -0xff;
            }
            break;
        case 1:
            r = mcStepGetDir(op);
            if (r == 0) {
                if (*(int32_t*)(s_mcDirBuf + 0x10) != op->size) {
                    op->step = 0;
                    op->result = -0xfb;
                } else if (op->arg == 0) {
                    op->step = 0;
                    op->result = 0;
                } else {
                    op->step = op->step + 1;
                }
            } else if (r == 1) {
                op->step = op->step + 2;
                strcpy(op->path, op->name);     /* 0x10ac68(path, name) */
                op->size = 0;
            } else if (r == 2) {
                op->step = 0;
                op->result = -0xff;
            } else if (r == 3) {
                op->step = 0;
                op->result = -0x100;
            }
            break;
        case 2:
            r = mcStepReadFile(op);
            if (r == 1) {
                op->step = 0;
                op->result = -0x100;
            } else if (r == 0) {
                op->step = 0;
                op->result = (op->asyncStatus != op->size) ? -0x100 : 0;
            }
            break;
        case 3:
            r = mcStepGetDir(op);
            if (r == 0) {
                op->step = 0;
                op->result = 0;
            } else if (r == 1) {
                op->step = 0;
                op->result = (op->slotFreeKB[op->slot] < desc->requiredKB) ? -0xfc : -0xfd;   /* 0x1c02c4 taken -> -0xfc */
            } else if (r == 2) {
                op->step = 0;
                op->result = -0xff;
            } else if (r == 3) {
                op->step = 0;
                op->result = -0x100;
            }
            break;
        default:
            break;
    }
    mcOperationPost(op);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfb70
 * @address 0x001bfb70
 * @description Runs the current operation handler (table at 0x21cf30 indexed by opId) between
 *              the operation lock/unlock calls.
 * @windows_compatibility high
 * @author caprado
 */
static void pumpMcOperation(void) {
    func_001ab180();
    switch (s_mcOp.opId) {
        case 0: break;                              /* func_001bfbe0: no-op */
        case 1: mcHandlerNextSlot(&s_mcOp); break;
        case 2: mcHandlerCheckSave(&s_mcOp); break;
        case 3: mcHandlerCardInfo(&s_mcOp); break;
        case 4: func_001c03d0(&s_mcOp); break;
        case 5: func_001c0760(&s_mcOp); break;
        case 6: func_001c07d0(&s_mcOp); break;
        case 7: func_001c0840(&s_mcOp); break;
        case 8: func_001c09b0(&s_mcOp); break;
        case 9: func_001c0a90(&s_mcOp); break;
        default: break;
    }
    func_001ab1d0();
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bffd0
 * @address 0x001bffd0
 * @description Starts operation 3 (card info) for a slot: result = -1, step/subStep = 0,
 *              path = "<name>/<name>", size = descriptor files[5].f04, clears the buffer.
 * @windows_compatibility high
 * @author caprado
 */
static void startMcCardInfo(int32_t slot, uint8_t* buffer, int32_t arg) {
    McSaveDescriptor* desc = &s_saveDesc[s_mcOp.mode];
    s_mcOp.opId = 3;
    s_mcOp.result = -1;
    s_mcOp.step = 0;
    s_mcOp.subStep = 0;
    s_mcOp.slot = slot;
    s_mcOp.buffer = buffer;
    s_mcOp.arg = arg;
    sprintf(s_mcOp.path, "%s/%s", s_mcOp.name, s_mcOp.name);
    s_mcOp.size = (int32_t)desc->files[5].f04;
    memset(buffer, 0, s_mcOp.size);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfda0
 * @address 0x001bfda0
 * @description Starts operation 2 (save check) for a slot: same setup without clearing the buffer.
 * @windows_compatibility high
 * @author caprado
 */
static void startMcCheckSave(int32_t slot, uint8_t* buffer) {
    McSaveDescriptor* desc = &s_saveDesc[s_mcOp.mode];
    s_mcOp.opId = 2;
    s_mcOp.result = -1;
    s_mcOp.step = 0;
    s_mcOp.subStep = 0;
    s_mcOp.slot = slot;
    s_mcOp.buffer = buffer;
    sprintf(s_mcOp.path, "%s/%s", s_mcOp.name, s_mcOp.name);
    s_mcOp.size = (int32_t)desc->files[5].f04;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001bfcb0
 * @address 0x001bfcb0
 * @description Selects save file (first + 4) of the descriptor: path = "<name>/<file>", size from
 *              the following entry, sets flag bits 4-6 except the chosen one, and clears the
 *              operation buffer when `clear` is set.
 * @windows_compatibility high
 * @author caprado
 */
static void selectMcSaveFile(int32_t first, int32_t clear) {
    McSaveDescriptor* desc = &s_saveDesc[s_mcOp.mode];
    int32_t index = first + 4;
    int32_t i;
    sprintf(s_mcOp.path, "%s/%s", s_mcOp.name, desc->files[index].name);
    s_mcOp.size = (int32_t)*fileSizeSlot(desc, index);
    s_mcOp.flagsE4 = 0;
    for (i = 4; i < 7; i++) {
        if (index != i) {
            s_mcOp.flagsE4 = s_mcOp.flagsE4 | (1 << i);
        }
    }
    if (clear != 0) {
        memset(s_mcOp.buffer, 0, s_mcOp.size);
    }
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001c0bc0
 * @address 0x001c0bc0
 * @description Returns the operation result (0x315fe4).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t getMcResult(void) {
    return s_mcOp.result;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001c0bf0
 * @address 0x001c0bf0
 * @description Clears the slot flags word (0x31600c).
 * @windows_compatibility high
 * @author caprado
 */
static void clearMcSlotFlags(void) {
    s_mcOp.slotFlags = 0;
}

/* ------------------------------------------------------------------ icon file */

/**
 * @category io/filesystem
 * @status complete
 * @original func_001c0c00
 * @address 0x001c0c00
 * @description Reads the icon container (count at +4, {offset, size} pairs from +8) into the
 *              save descriptor of the current mode: entries 0-3 with a type get their data
 *              pointer/size; then sums the 1 KB clusters of all typed entries plus directory
 *              overhead into requiredKB (+0x80).
 * @windows_compatibility high
 * @author caprado
 */
static void setupIconTable(uint8_t* icon) {
    McSaveDescriptor* desc = &s_saveDesc[s_mcOp.mode];
    int32_t k, count = 0, clusters = 0;

    if (icon != NULL) {
        int32_t remaining = *(int32_t*)(icon + 4);
        const int32_t* pair = (const int32_t*)(icon + 8);
        for (k = 0; k < 4 && remaining > 0; k++) {
            if (desc->files[k].type != 0) {
                *fileDataSlot(desc, k) = (uintptr_t)(icon + pair[0]);
                *fileSizeSlot(desc, k) = (uintptr_t)pair[1];
                pair += 2;
                remaining--;
            }
        }
    }
    for (k = 0; k < 7; k++) {
        if (desc->files[k].type != 0) {
            int32_t size = (int32_t)*fileSizeSlot(desc, k);
            clusters += (size + 0x3ff) >> 10;
            count++;
        }
    }
    clusters += (count + 1) >> 1;
    desc->requiredKB = clusters + 2;
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001c73b0
 * @address 0x001c73b0
 * @description Synchronously loads the icon file (MCICON1.BIN / MCICON2.BIN from the disc root)
 *              into the context's buffer 3, builds the icon table and marks the context
 *              (+0x40, +0x28 = 1). The PS2 reads through ADXF; here the file is read directly.
 * @windows_compatibility high
 * @author caprado
 */
static void loadMemoryCardIcon(McContext* ctx, uint8_t* buffer, const char* name) {
    char path[0x80];
    FILE* fh;
    size_t n = 0;
    sprintf(path, "assets/disc/%s", name);
    fh = fopen(path, "rb");
    if (fh != NULL) {
        n = fread(buffer, 1, 0x40000, fh);
        fclose(fh);
    }
    if (n == 0) {
        fprintf(stderr, "[memcard] cannot read %s\n", path);
    }
    setupIconTable(n ? buffer : NULL);
    ctx->f40_iconReady = 1;
    ctx->f28_iconLoaded = 1;
}

/* ------------------------------------------------------------------ context */

/**
 * @category io/filesystem
 * @status complete
 * @original func_001c2a50
 * @address 0x001c2a50
 * @description Sets up the memory-card context: picks the work area, clears 0xfc bytes, sets
 *              the four buffer pointers (+0xe4 = context, +0xe8 = +0x100, +0xec/+0xf0 each
 *              +0x40000 further), mode (+0x20) and flag (+0x1c), resets the operation block
 *              (0x1bfb20 with mode 0 for mode 5, else 2), then applies the per-mode/flag
 *              dialog settings (+0xd4/+0xd8/+0xdc/+0xf8; jump tables 0x243710 / 0x2436f0).
 * @windows_compatibility high
 * @author caprado
 */
void setupMemoryCardContext(int32_t mode, int32_t flag) {
    McContext* ctx = (McContext*)s_mcWorkArea;   /* PS2: secondaryBuffer + 0x2bf000, or + 0x1c0000 when 0x3137a0 is set */
    g_game.mcContext = ctx;
    memset(ctx, 0, 0xfc);
    ctx->fe4_buffer0 = s_mcWorkArea;
    ctx->fe8_buffer1 = s_mcWorkArea + 0x100;
    ctx->fec_buffer2 = s_mcWorkArea + 0x100 + 0x40000;
    ctx->ff0_buffer3 = s_mcWorkArea + 0x100 + 0x80000;
    ctx->f20_mode = mode;
    ctx->f1c_flag = flag;
    ctx->ff8 = 0;
    resetMcOperation(mode == 5 ? 2 : 0);   /* 0x1c2b18/0x1c2b20: a0 = 2 only for mode 5 */

    switch (ctx->f20_mode) {
        case 0:
            switch (ctx->f1c_flag) {
                case 0: ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;
                case 1: ctx->fdc = 1; ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;
                case 2: ctx->fdc = 2; ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;
                default: break;
            }
            break;
        case 1:
            switch (ctx->f1c_flag) {
                case 1: case 2: case 3: ctx->fdc = 1; ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;   /* 0x1c2be8 delay slot: a0 = 1 */
                default: break;
            }
            break;
        case 2:
            switch (ctx->f1c_flag) {
                case 1: case 2: ctx->fdc = 1; ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;
                case 5: ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;
                default: break;
            }
            break;
        case 3:
            ctx->ff8 = 1;
            switch (ctx->f1c_flag) {
                case 1: ctx->fdc = 1; ctx->fd4 = 0x50; ctx->fd8 = 0x5c; break;
                case 2: case 4: ctx->fdc = 1; ctx->fd4 = 0x50; ctx->fd8 = 0x60; break;   /* 0x1c2cc8 delay slot: v1 = 1 */
                default: break;
            }
            break;
        case 4:
            ctx->ff8 = 2;
            switch (ctx->f1c_flag) {
                case 1: ctx->fdc = 1; ctx->fd4 = 0x50; ctx->fd8 = 0x8c; break;
                case 2:
                    ctx->fd4 = 0x50; ctx->fd8 = 0x8c;
                    g_game.installBuffers[0] = NULL;
                    g_game.installBuffers[1] = NULL;
                    g_game.installBuffers[2] = NULL;
                    break;
                default: break;
            }
            break;
        case 5:
            ctx->ff8 = 0;
            if (ctx->f1c_flag == 1) {
                ctx->fd4 = 0x50; ctx->fd8 = 0x8c;
            } else if (ctx->f1c_flag == 2) {
                ctx->fd4 = 2; ctx->fd8 = 0x8c;          /* 0x1c2de0: v1 = 2 is still live at the store */
            }
            break;
        default:
            break;
    }
}

/* Snapshot of the vblank counter (gp-0x64d8, 60 Hz). The port has no vblank interrupt; two
 * vblanks per game tick is the NTSC relation measured in PCSX2. */
static int32_t vblankCounter(void) {
    return (int32_t)g_game.counter1 * 2;
}

/**
 * @category game/ui
 * @status complete
 * @original func_001c32d0
 * @address 0x001c32d0
 * @description Memory-card check dialog (sub-state at +2, jump table 0x2437b0).
 *              0: start the card-info operation, message 8, then evaluate like 1.
 *              1: result -1 pending; -0xfb -> error message 0x36; 0 -> verify save (0x1c6dc0),
 *                 on success start the save check (op 2, file 2) and go to 6; -0x100 -> message
 *                 3; -0xfe/-0xfd (no card / unformatted) -> message 0, sub 4 with a 1-frame
 *                 timer; other codes -> message by code.
 *              2: same evaluation for the save check.  3: message dialog with retry/cancel.
 *              4: countdown (+0x10) then done (returns 0).  5: wait for any button.
 *              6: evaluate the save-check result.  Returns 1 while active.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t runMemoryCardDialog(McContext* ctx) {
    int32_t r;

    switch (ctx->f02_sub) {
        case 0:
            ctx->f02_sub = 1;
            ctx->f2c_msgId = 8;
            startMcCardInfo(ctx->f24_slot, ctx->fec_buffer2, 0);
            /* fall through */
        case 1:
            r = getMcResult();
            if (r == -1) {
                return 1;
            }
            if (r == -0xfb) {
                ctx->f2c_msgId = 0x36; ctx->f02_sub = 3; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1;
                return 1;
            }
            if (r == 0) {
                if (func_001c6dc0(ctx) != 0) {
                    g_game.systemStateBuffer[0xc6] = 0;      /* 0x313866 */
                    ctx->f2c_msgId = 0x39; ctx->f02_sub = 3; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1;
                    return 1;
                }
                ctx->ff8 = 2;
                startMcCheckSave(ctx->f24_slot, ctx->fec_buffer2);
                selectMcSaveFile(2, 0);
                ctx->f02_sub = 6;
                return 1;
            }
            if (r == -0x100) {
                ctx->f2c_msgId = 3; ctx->f02_sub = 3; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1;
                return 1;
            }
            if (r == -0xfe || r == -0xfd) {
                ctx->f2c_msgId = 0; ctx->f02_sub = 4; ctx->f10_timer = 1;
                return 1;
            }
            ctx->f02_sub = 3;
            ctx->f34_resultByte = r & 0xff;
            switch (ctx->f34_resultByte) {
                case 3: ctx->f2c_msgId = 0; ctx->f02_sub = 4; ctx->f10_timer = 1; break;
                case 4: ctx->f2c_msgId = 0x1d; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1; break;
                case 2: ctx->f2c_msgId = 0; ctx->f02_sub = 3; ctx->f10_timer = 1; break;
                case 1: ctx->f2c_msgId = 0x1c; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1; break;
                default: return 1;
            }
            return 1;

        case 2:
            r = getMcResult();
            if (r == -1) {
                ctx->f14_vblank = vblankCounter();
                return 1;
            }
            if (r == -0x100) {
                ctx->f02_sub = 3; ctx->f2c_msgId = 0x39; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1;
            } else if (r == 0) {
                if (func_001c6dc0(ctx) != 0) {
                    g_game.systemStateBuffer[0xc6] = 0;
                    ctx->f2c_msgId = 0x39; ctx->f02_sub = 3; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1;
                } else {
                    ctx->f2c_msgId = 0x1a;
                    clearMcSlotFlags();
                    ctx->f02_sub = 4; ctx->f34_resultByte = 0; ctx->f10_timer = 0x3c;
                }
            } else {
                ctx->f02_sub = 3;
                ctx->f34_resultByte = r & 0xff;
                switch (ctx->f34_resultByte) {
                    case 4: ctx->f2c_msgId = 0x1d; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1; break;
                    case 3: case 2: ctx->f2c_msgId = 0; ctx->f02_sub = 4; ctx->f10_timer = 1; break;
                    case 1: ctx->f2c_msgId = 0x1c; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1; break;
                    default: ctx->f14_vblank = vblankCounter(); return 1;
                }
            }
            ctx->f14_vblank = vblankCounter();
            return 1;

        case 3:
            if (ctx->f0a_padCur & 0x20) {
                func_001c7460();
                ctx->f30 = 0;
                if (ctx->f38_cursor == 1) {
                    ctx->f02_sub = 0;
                } else {
                    ctx->f2c_msgId = 0; ctx->f02_sub = 4; ctx->f10_timer = 1;
                }
                return 1;
            }
            if (ctx->f10_timer != 0) {
                ctx->f10_timer = ctx->f10_timer - 1;
                return 1;
            }
            if (ctx->f0a_padCur & 8) {
                if (ctx->f38_cursor == 0) {
                    goto toggle;
                }
            }
            if ((ctx->f0a_padCur & 4) && ctx->f38_cursor == 1) {
                goto toggle;
            }
            return 1;
        toggle:
            func_001c7470();
            ctx->f38_cursor = ctx->f38_cursor ^ 1;
            ctx->f10_timer = 5;
            return 1;

        case 4:
            ctx->f10_timer = ctx->f10_timer - 1;
            if (ctx->f10_timer != 0) {
                return 1;
            }
            return 0;

        case 5:
            if ((ctx->f0a_padCur & 0xfff0) == 0) {
                return 1;
            }
            func_001c7460();
            return 0;

        case 6:
            r = getMcResult();
            if (r == -1) {
                return 1;
            }
            if (r == -0xfb) {
                goto finish_ok;
            }
            if (r == 0) {
                func_001c6e50(ctx);
                goto finish_ok;
            }
            if (r == -0x100) {
                ctx->f02_sub = 3; ctx->f2c_msgId = 0x39; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1;
                return 1;
            }
            if (r == -0xfe || r == -0xfd) {
                ctx->f2c_msgId = 0; ctx->f02_sub = 4; ctx->f10_timer = 1;
                return 1;
            }
            ctx->f02_sub = 3;
            ctx->f34_resultByte = r & 0xff;
            switch (ctx->f34_resultByte) {
                case 3: goto finish_ok;
                case 4: ctx->f2c_msgId = 0x1d; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1; break;
                case 2: ctx->f2c_msgId = 0; ctx->f02_sub = 3; ctx->f10_timer = 1; break;
                case 1: ctx->f2c_msgId = 0x1c; ctx->f10_timer = 5; ctx->f30 = 1; ctx->f38_cursor = 1; break;
                default: break;
            }
            return 1;
        finish_ok:
            ctx->ff8 = 0;
            ctx->f2c_msgId = 0x1a;
            clearMcSlotFlags();
            ctx->f02_sub = 4;
            ctx->f34_resultByte = 0;
            ctx->f10_timer = 0x3c;
            return 1;

        default:
            return 1;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_001c2e20
 * @address 0x001c2e20
 * @description Per-frame memory-card screen. Copies the pad words (0x3135f8, 0x3135f0, 0x313608)
 *              into the context, then dispatches on state (+1, jump table 0x243770):
 *              0: chooses the start state from mode/flag (table 0x243750); when a screen
 *                 follows, clears +0x10/+0x14/+0x24, loads MCICON1 (mode 5) or MCICON2 and
 *                 registers the two dialog draw callbacks, then runs the operation pump.
 *              1: card check dialog.  2-14: the save/load/format screens (0x1c4810 ...).
 *              Returns 1 while a screen is active, 0 when finished (callbacks unregistered).
 * @windows_compatibility high
 * @author caprado
 */
int32_t updateMemoryCardCheck(void) {
    McContext* ctx = mcContext();
    int32_t r;

    ctx->f08_pad = (uint16_t)g_game.padMerged.held;
    ctx->f0a_padCur = (uint16_t)g_game.padMerged.pressed;
    ctx->f0c_padAny = (uint16_t)(g_game.padMerged.repeat | ctx->f0a_padCur);

    switch (ctx->f01_state) {
        case 0: {
            int32_t next = -1;          /* -1: no screen, return 0 */
            switch (ctx->f20_mode) {
                case 0: next = (ctx->f1c_flag == 0) ? 1 : -1; break;
                case 1: next = (ctx->f1c_flag == 2) ? 3 : (ctx->f1c_flag == 1) ? 2 : -1; break;   /* 0x1c2ed4: v0 = 3 */
                case 2: next = (ctx->f1c_flag == 5) ? 0xe : (ctx->f1c_flag == 2) ? 3 : (ctx->f1c_flag == 1) ? 2 : -1; break;
                case 3: next = (ctx->f1c_flag == 2) ? 6 : (ctx->f1c_flag == 1) ? 7 : -1; break;
                case 4: next = (ctx->f1c_flag == 2) ? 4 : (ctx->f1c_flag == 1) ? 5 : -1; break;
                case 5: next = (ctx->f1c_flag == 2) ? 0xb : (ctx->f1c_flag == 1) ? 0xa : -1; break;
                default: break;
            }
            if (next < 0) {
                return 0;
            }
            ctx->f01_state = (int8_t)next;
            ctx->f10_timer = 0;
            ctx->f14_vblank = 0;
            ctx->f24_slot = 0;
            if (ctx->f01_state != 0xe) {
                loadMemoryCardIcon(ctx, ctx->ff0_buffer3, (ctx->f20_mode == 5) ? "MCICON1.BIN" : "MCICON2.BIN");
            }
            addToPointerArray(func_001c6200);
            addToPointerArray(func_001c64f0);
            break;
        }
        case 1:
            if (runMemoryCardDialog(ctx) == 0) {
                goto finished;
            }
            break;
        case 2:
            if (func_001c4810(ctx) == 0) {
                if (ctx->fdc == 0) goto finished;
                if (getMcResult() == 0 && ctx->fe0 == 0) goto finished;
                ctx->f01_state = 8; ctx->f02_sub = 0;
            }
            break;
        case 3:
            if (func_001c3870(ctx) == 0) {
                if (ctx->fdc == 0) goto finished;
                if (getMcResult() == 0 && ctx->fe0 == 0) goto finished;
                ctx->f01_state = 9; ctx->f02_sub = 0;
            }
            break;
        case 4: if (func_001c50a0(ctx) == 0) goto finished; break;
        case 5: if (func_001c50b0(ctx) == 0) goto finished; break;
        case 6: if (func_001c44c0(ctx) == 0) goto finished; break;
        case 7: if (func_001c3d20(ctx) == 0) goto finished; break;
        case 8: if (func_001c5b90(ctx) == 0) goto finished; break;
        case 9: if (func_001c5df0(ctx) == 0) goto finished; break;
        case 10:
            if (func_001c5800(ctx) == 0) {
                if (ctx->fdc == 0) goto finished;
                if (getMcResult() == 0 && ctx->fe0 == 0) goto finished;
                ctx->f01_state = 0xc; ctx->f02_sub = 0;
            }
            break;
        case 11:
            if (func_001c5630(ctx) == 0) {
                if (ctx->fdc == 0) goto finished;
                if (getMcResult() == 0 && ctx->fe0 == 0) goto finished;
                ctx->f01_state = 0xd; ctx->f02_sub = 0;
            }
            break;
        case 12: if (func_001c5cc0(ctx) == 0) goto finished; break;
        case 13: if (func_001c5f10(ctx) == 0) goto finished; break;
        case 14:
            r = func_001c60c0(ctx);
            if (r == 0) goto finished;
            return 1;                   /* no operation pump in this state */
        default:
            break;
    }
    pumpMcOperation();
    return 1;

finished:
    removeFromPointerArray(func_001c6200);
    removeFromPointerArray(func_001c64f0);
    return 0;
}
