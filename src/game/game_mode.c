#include "game_mode.h"
#include "game_data.h"
#include "game_pools.h"
#include "game_state_manager.h"            // replaceFrameEntry
#include "resource_queue.h"                // getNetworkMode, queueResourceLoad
#include "pad_input.h"                     // isPadEntityActive
#include "../io/afs_name_table.h"          // lookupAfsIndexByName
#include "../memory/memory_region.h"       // registerMemoryRegion, reserveRegionMemory
#include "../graphics/screen_fade.h"
#include "../core/utility/array.h"         // removeFromPointerArray
#include "../overlays/demo/demo_entry.h"   // demoEntryCallback
#include "../overlays/single/single_entry.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Not ported yet */
extern void func_001af0d0(void* region);           // releases the memory region registered for the object manager
extern void func_001b3fa0(void);                   // text render draw callback (src/stubs.c)
extern void game_func_006be350(void);              // game.bin HUD message hook (src/overlays/game/game_stubs.c)
extern void single_func_007d3ba0(int32_t a0);      // single.bin network-mode init
extern void single_func_007d3db0(void);            // single.bin network-mode update
extern void single_func_007d4860(void);            // single.bin network-mode draw
extern void netwk_func_00594220(void* entry);      // netwk.bin entry used when the game returns to the network menu

/**
 * @category game/state
 * @status complete
 * @original func_001aece0
 * @address 0x001aece0
 * @description Clears the game mode block 0x4912a0 (0xd4 bytes) and the session block 0x48fe70 (0x1324).
 * @windows_compatibility high
 * @author caprado
 */
void clearGameModeBlocks(void) {
    memset(&g_game.gm, 0, sizeof(g_game.gm));
    memset(g_pools.sessionBlock, 0, 0x1324);
}

/**
 * @category graphics/fade
 * @status complete
 * @original func_001bb060
 * @address 0x001bb060
 * @description Clears the full-screen fade state (0x308050) and its completion marker (0x308054).
 * @windows_compatibility high
 * @author caprado
 */
void clearScreenFade(void) {
    g_game.screenFade.f00_state = 0;
    g_game.screenFade.f04 = 0;
}

/**
 * @category graphics/fade
 * @status complete
 * @original func_001badc0
 * @address 0x001badc0
 * @description Starts a full-screen fade out over `frames >> 0x3137ac` frames (at least 1): alpha
 *              restarts from 1.0 unless a fade is already running, colour = `color`, step = -1 / frames,
 *              state and marker = 2.
 * @windows_compatibility high
 * @author caprado
 */
void startScreenFade(int32_t frames, uint32_t color) {
    ScreenFade* sf = &g_game.screenFade;
    int32_t n;
    if (sf->f00_state != 2 && sf->f00_state != 1) {
        sf->f0c_alpha = 1.0f;
    }
    sf->f08_color = color;
    n = (int16_t)((int16_t)frames >> g_game.timerShift);           // 0x1badf0 0x3137ac
    if (n == 0) {
        n = 1;
    }
    sf->f10_step = -1.0f / (float)n;
    sf->f00_state = 2;
    sf->f04 = 2;
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001aae40
 * @address 0x001aae40
 * @description Looks "vo002%02d.afs" (bank) up in the NETBIO01 name table and, on the PS2, streams it
 *              into the IOP voice buffer 0x313858 + slot * 0x10c0 through SIF RPC 5 + slot. Returns 0
 *              when the file is not in the table, else 1. The IOP transfer has no Windows equivalent
 *              (voice samples are read from the AFS when played).
 * @windows_compatibility medium
 * @author caprado
 */
int32_t loadVoiceBank(int32_t slot, int32_t bank) {
    char name[32];
    (void)slot;
    sprintf(name, "vo002%02d.afs", bank);                          // 0x1aae60 (0x23da50)
    if (lookupAfsIndexByName(name) < 0) {
        return 0;
    }
    return 1;
}

/**
 * @category audio/playback
 * @status complete
 * @original func_001b9c10
 * @address 0x001b9c10
 * @description Assigns voice bank `bank` to slot 0-4: 0x491341 + slot = bank + 1 when the bank loads,
 *              else 0. The "vo%03d%02d.afs" name it formats first (0x23ddb0) is not passed on.
 * @windows_compatibility high
 * @author caprado
 */
void setVoiceBankSlot(int32_t slot, int32_t bank) {
    char name[32];
    if (slot >= 5) {
        return;
    }
    sprintf(name, "vo%03d%02d.afs", 2, bank);                      // 0x1b9c40 (0x23ddb0), unused
    if (loadVoiceBank(slot, bank) != 0) {
        g_game.gm.voiceBank[slot] = (uint8_t)(bank + 1);
    } else {
        g_game.gm.voiceBank[slot] = 0;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001b07e0
 * @address 0x001b07e0
 * @description padByPlayer[player index (+3)] = port.
 * @windows_compatibility high
 * @author caprado
 */
void setPlayerPadSlot(uint8_t* player, int32_t port) {
    g_game.padByPlayer[player[3]] = (int8_t)port;
}

/**
 * @category game/state
 * @status complete
 * @original func_001b0800
 * @address 0x001b0800
 * @description Walks the pad ports (gp-0x6350 of them) and hands each active one to the next player
 *              record whose first byte is set.
 * @windows_compatibility high
 * @author caprado
 */
void assignPlayerPads(void) {
    int8_t player = 0;
    int8_t port;
    for (port = 0; port < g_game.padCount; port++) {              // 0x1b087c
        if (isPadEntityActive(port) != 1) {
            continue;
        }
        if (g_pools.players[player][0] != 0) {                     // 0x1b0850
            setPlayerPadSlot(g_pools.players[player], port);
            player = (int8_t)(player + 1);
        }
    }
}

/*
 * The object manager heap keeps PS2 pointers in 4-byte slots. Windows pointers do not fit, so the
 * slots hold offset + 1 from the heap base instead (OBJ_HEAP_REF / objectHeapPointer).
 */
uint8_t* objectHeapPointer(uint32_t ref) {
    return (ref != 0) ? (uint8_t*)g_game.objMgr.heapBase + (ref - 1u) : NULL;
}

static void storeHeapOffset(uint8_t* at, const uint8_t* target) {
    *(uint32_t*)at = OBJ_HEAP_REF(target - (const uint8_t*)g_game.objMgr.heapBase);
}

/**
 * @category game/entity
 * @status complete
 * @original func_001d51f0
 * @address 0x001d51f0
 * @description Lays the object manager lists out: 16 records of 0x1468 bytes after the per-object
 *              records (heap + count * 0x98), each with its three sub-list pointers (+0x820, +0xa20,
 *              +0xc20), a 0x1300-byte data block from heap + 0x14680 and an index in the 0x32ead0 /
 *              0x32eb90 tables (six -1 halfwords each); then four 0x1000-byte blocks from heap +
 *              0x27680 indexed by 0x32ea90.
 * @windows_compatibility high
 * @author caprado
 */
void initObjectManagerLists(void) {
    uint8_t* rec;
    uint8_t* data;
    int32_t i, k;
    memset(g_pools.objMgrA, 0, 0x140);                             // 0x32eb90
    memset(g_pools.objMgrB, 0, 0xc0);                              // 0x32ead0
    g_game.objMgrEntries = g_game.objMgr.heapRecords;              // gp-0x622c
    rec = (uint8_t*)g_game.objMgr.heapRecords;
    data = rec + 0x14680;
    for (i = 0; i < 0x10; i++) {                                   // 0x1d526c
        memset(g_pools.objMgrB + i * 0xc, 0, 0xc);
        memset(rec, 0, 0x1468);
        storeHeapOffset(rec, rec + 0x820);
        storeHeapOffset(rec + 4, rec + 0xa20);
        storeHeapOffset(rec + 0x818, rec + 0xc20);
        storeHeapOffset(rec + 0x808, data);
        g_pools.objMgrB[i * 0xc + 1] = (uint8_t)i;
        data = data + 0x1300;
        storeHeapOffset(g_pools.objMgrB + i * 0xc + 4, rec);
        g_pools.objMgrA[i * 0x14 + 0xe] = (uint8_t)i;
        for (k = 0; k < 6; k++) {                                  // 0x1d52c0
            *(int16_t*)(g_pools.objMgrA + i * 0x14 + 2 + k * 2) = -1;
        }
        rec = rec + 0x1468;
    }
    memset(g_pools.objMgrC, 0, 0x40);                              // 0x32ea90
    data = (uint8_t*)g_game.objMgr.heapRecords + 0x27680;
    for (i = 0; i < 4; i++) {                                      // 0x1d5324
        storeHeapOffset(g_pools.objMgrC + i * 0x10 + 4, data);
        memset(data, 0, 0x1000);
        g_pools.objMgrC[i * 0x10 + 1] = (uint8_t)i;
        data = data + 0x1000;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b25c0
 * @address 0x001b25c0
 * @description Creates the object manager for `count` objects: releases the previous instance when
 *              0x3137b3 is set, clears and registers the 0x33c block 0x2aa900, reserves count * 0x98
 *              + 0x2b680 bytes of heap (zeroed), records the heap and the record area, lays the lists
 *              out (initObjectManagerLists) and sets 0x3137b3.
 * @windows_compatibility high
 * @author caprado
 */
void initObjectManager(int32_t count) {
    static uint8_t* s_heap = NULL;
    uint32_t recordBytes = (uint32_t)count * 0x98;
    uint32_t heapBytes = recordBytes + 0x2b680;
    if (g_game.systemStateBuffer[0x13] != 0) {                     // 0x3137b3
        func_001af0d0(&g_game.objMgr);
        free(s_heap);
        s_heap = NULL;
    }
    memset(&g_game.objMgr, 0, sizeof(g_game.objMgr));
    registerMemoryRegion(&g_game.objMgr);                          // 0x1b260c jal 0x1af020
    reserveRegionMemory(heapBytes);                                // 0x1b2634 jal 0x1aef60 (returns the block on the PS2)
    s_heap = (uint8_t*)calloc(1, heapBytes);
    g_game.objMgr.heapBase = s_heap;                               // 0x2aa910
    g_game.objMgr.heapRecords = s_heap + recordBytes;              // 0x2aa914
    g_game.objMgr.count = (uint16_t)count;                         // 0x2aa908
    g_game.objMgr.h0a = 0;
    g_game.objMgr.h0c = 0;
    initObjectManagerLists();                                      // 0x1b2668 jal 0x1d51f0
    g_game.systemStateBuffer[0x13] = 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_001b4550
 * @address 0x001b4550
 * @description Clears the text system buffer 0x306c00 (0x1190 bytes).
 * @windows_compatibility high
 * @author caprado
 */
void clearTextBuffer(void) {
    memset(g_game.textBuffer, 0, 0x1190);
}

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a8fc0
 * @address 0x001a8fc0
 * @description 1 when `slot` is the overlay loaded in slot group 0 (0x3137d8), 1 (0x3137d9) or 2
 *              (0x31387a).
 * @windows_compatibility high
 * @author caprado
 */
int32_t isResourceSlotActive(int32_t slot, int32_t group) {
    if (group == 2) {
        return (g_game.netOverlaySlot == slot) ? 1 : 0;
    }
    if (group == 1) {
        return (g_game.state37d9 == slot) ? 1 : 0;
    }
    if (group == 0) {
        return (g_game.state37d8 == slot) ? 1 : 0;
    }
    return 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_001b38a0
 * @address 0x001b38a0
 * @description Per-frame text message update (32 entries of 0x8c bytes at 0x306c10): skipped while
 *              0x491364 is set; 0x3137a0 sets 0x49135c; without the font (0x3137cb) the buffer is
 *              cleared and the text draw callback removed. Each live entry counts +6 down (0 ends it),
 *              lets game.bin know (0x6be350) when the game is loaded and 0x3137a0 is set, and fades
 *              its alpha +0xa in (step +9 = 1: +5 below 100 else +3, capped at 0x80 -> step 2) or out
 *              (step 2: -4 during the last 0x1f frames).
 * @windows_compatibility high
 * @author caprado
 */
void updateTextMessages(void) {
    int32_t gameLoaded;
    int32_t i;
    if (g_game.gm.pauseFlag != 0) {                                // 0x1b38b8
        return;
    }
    if (g_game.systemStateBuffer[0] != 0) {                        // 0x3137a0
        g_game.gm.b49135c = 1;
    }
    if (g_game.systemStateBuffer[0x2b] == 0) {                     // 0x3137cb font loaded
        clearTextBuffer();
        removeFromPointerArray(func_001b3fa0);
        return;
    }
    gameLoaded = isResourceSlotActive(2, 0);                       // 0x1b3904
    for (i = 0; i < 0x20; i++) {                                   // 0x1b391c
        uint8_t* e = g_game.textBuffer + 0x10 + i * 0x8c;
        int16_t* remaining = (int16_t*)(e + 6);
        if (*(int16_t*)e == 0) {
            continue;
        }
        *remaining = (int16_t)(*remaining - 1);
        if (*remaining == 0) {
            *(int16_t*)e = 0;
            continue;
        }
        if (gameLoaded != 0 && g_game.systemStateBuffer[0] != 0 && e[0xb] == 0) {   // 0x1b3948
            game_func_006be350();
            g_game.gm.b49135c = 0;
        }
        switch ((int8_t)e[9]) {                                    // 0x1b3978
            case 1:
                if (e[0xa] < 0x64) {
                    e[0xa] = (uint8_t)(e[0xa] + 5);
                } else {
                    e[0xa] = (uint8_t)(e[0xa] + 3);
                }
                if (e[0xa] >= 0x80) {
                    e[0xa] = 0x80;
                    e[9] = 2;
                }
                break;
            case 2:
                if (*remaining < 0x1f && e[0xa] != 0) {
                    int32_t v = e[0xa] - 4;
                    if (v < 0) {
                        v = 0;
                    }
                    e[0xa] = (uint8_t)v;
                }
                break;
            default:
                break;
        }
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001af400
 * @address 0x001af400
 * @description Dispatches the session overlay init by network mode: 0 -> single.bin 0x7d21d0(a0),
 *              1 -> 0x7d3ba0(a0), 2 / 3 -> nothing.
 * @windows_compatibility high
 * @author caprado
 */
void runSingleInit(int32_t a0) {
    int32_t mode = getNetworkMode();
    if (mode == 3 || mode == 2) {
        return;
    }
    if (mode == 1) {
        single_func_007d3ba0(a0);
        return;
    }
    if (mode == 0) {
        singleInit(a0);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001af4e0
 * @address 0x001af4e0
 * @description Session overlay update, only once 0x3137da is set: network mode 1 -> 0x7d3db0; mode 0 ->
 *              single.bin 0x7d2200 unless 0x491364 is set.
 * @windows_compatibility high
 * @author caprado
 */
void runSingleUpdate(void) {
    int32_t mode;
    if (g_game.state37da == 0) {
        return;
    }
    mode = getNetworkMode();
    if (mode == 3 || mode == 2) {
        return;
    }
    if (mode == 1) {
        single_func_007d3db0();
        return;
    }
    if (mode == 0 && g_game.gm.pauseFlag == 0) {
        singleUpdate();
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001af5c0
 * @address 0x001af5c0
 * @description Session overlay draw, same gating as runSingleUpdate: mode 1 -> 0x7d4860, mode 0 ->
 *              single.bin 0x7d2820.
 * @windows_compatibility high
 * @author caprado
 */
void runSingleDraw(void) {
    int32_t mode;
    if (g_game.state37da == 0) {
        return;
    }
    mode = getNetworkMode();
    if (mode == 3 || mode == 2) {
        return;
    }
    if (mode == 1) {
        single_func_007d4860();
        return;
    }
    if (mode == 0 && g_game.gm.pauseFlag == 0) {
        singleDraw();
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001aee00
 * @address 0x001aee00
 * @description 0x3137ad = 1.
 * @windows_compatibility high
 * @author caprado
 */
void setFlag3137ad(void) {
    g_game.systemStateBuffer[0xd] = 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_001aedf0
 * @address 0x001aedf0
 * @description 0x3137ad = 0.
 * @windows_compatibility high
 * @author caprado
 */
void clearFlag3137ad(void) {
    g_game.systemStateBuffer[0xd] = 0;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_001bb2c0
 * @address 0x001bb2c0
 * @description Clears the screen rectangle block 0x308000, stores `arg` at +0x14, clears gp-0x61f4 and
 *              sets the 640 x 480 size with zero offsets.
 * @windows_compatibility high
 * @author caprado
 */
void initScreenRect(int32_t arg) {
    memset(&g_game.screenRect, 0, 0x18);
    g_game.screenRect.arg = arg;
    g_game.word24aefc = 0;
    g_game.screenRect.width = 0x280;
    g_game.screenRect.height = 0x1e0;
    g_game.screenRect.h0c = 0;
    g_game.screenRect.h0e = 0;
}

/**
 * @category graphics/fade
 * @status complete
 * @original func_001bb280
 * @address 0x001bb280
 * @description Bar overlay: timer and duration = frames, colours cleared, state 2 (fade out) when
 *              fadeOut is set else 1 (fade in).
 * @windows_compatibility high
 * @author caprado
 */
void setBarOverlayTimer(int32_t frames, int32_t fadeOut) {
    BarOverlay* bar = &g_game.barOverlay;
    bar->f04_timer = frames;
    bar->f08_duration = frames;
    bar->f14_color = 0;
    bar->f20_outColor = 0;
    bar->f00_state = fadeOut ? 2 : 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_001b7a10
 * @address 0x001b7a10
 * @description Back to the network menu: netwk.bin 0x594220 takes frame entry 4 and slots 3 / 9 are queued.
 * @windows_compatibility high
 * @author caprado
 */
void returnToNetwork(void) {
    (void)getNetworkMode();                                        // 0x1b7a18 (result unused)
    replaceFrameEntry((uintptr_t)netwk_func_00594220, 4);
    queueResourceLoad(3, 9);
}

/**
 * @category game/state
 * @status complete
 * @original func_001b7910
 * @address 0x001b7910
 * @description Back to the title: demo.bin 0x543080 takes frame entry 4 and slot 1 is queued.
 * @windows_compatibility high
 * @author caprado
 */
void returnToDemo(void) {
    replaceFrameEntry((uintptr_t)demoEntryCallback, 4);
    queueResourceLoad(1, -1);
}

/**
 * @category game/state
 * @status complete
 * @original func_001afb10
 * @address 0x001afb10
 * @description 1 when the network mode (0x3137d2) is 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isNetworkModeZero(void) {
    return (getNetworkMode() == 0) ? 1 : 0;
}

/**
 * @category graphics/sync
 * @status complete
 * @original func_0018db10
 * @address 0x0018db10
 * @description Waits for the GS and VIF1 (0x18d530, 0x1a0a30, 0x18bec0). Hardware only; nothing to do
 *              on Windows.
 * @windows_compatibility high
 * @author caprado
 */
void syncGraphicsHardware(void) {
}

/**
 * @category graphics/dma
 * @status complete
 * @original func_0019f420
 * @address 0x0019f420
 * @description Builds and kicks 16 DMA packets that clear the 0x4000-word GS work area. Hardware only;
 *              nothing to do on Windows.
 * @windows_compatibility high
 * @author caprado
 */
void clearDmaBuffers(void) {
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0d20
 * @address 0x001b0d20
 * @description Fills the 0x2bc-entry table 0x53fdb0 with -1.
 * @windows_compatibility high
 * @author caprado
 */
void initTable53fdb0(void) {
    int32_t i;
    for (i = 0; i < 0x2bc; i++) {
        g_pools.table53fdb0[i] = -1;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0df0
 * @address 0x001b0df0
 * @description Fills the 0x40-entry table 0x53fcb0 with -1.
 * @windows_compatibility high
 * @author caprado
 */
void initTable53fcb0(void) {
    int32_t i;
    for (i = 0; i < 0x40; i++) {
        g_pools.table53fcb0[i] = -1;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0ec0
 * @address 0x001b0ec0
 * @description Clears the 0x70800-byte object storage 0x4cf4b0 and builds the free pointer stack
 *              below 0x4c4290: 0x480 entries pointing at 0x53fb20, 0x53fb20 - 0x190, ... ; the stack
 *              top (gp-0x6120) ends at the lowest entry and gp-0x611c = 0x480.
 * @windows_compatibility high
 * @author caprado
 */
void initObjectFreeList(void) {
    int32_t i;
    memset(g_pools.region4cf4b0, 0, 0x70800);
    g_game.freePtrTop = &g_pools.ptrStack4c3090[0x480];           // 0x4c4290
    for (i = 0; i < 0x480; i++) {                                  // 0x1b0ef8
        g_game.freePtrTop = g_game.freePtrTop - 1;
        *g_game.freePtrTop = g_pools.region4cf4b0 + (0x53fb20 - 0x4cf4b0) - i * 0x190;
    }
    g_game.freePtrCount = 0x480;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b0f40
 * @address 0x001b0f40
 * @description Clears the 0x258 object slots of 0x4c bytes at 0x4c4290 and their flag bytes at 0x4c2e30.
 * @windows_compatibility high
 * @author caprado
 */
void clearObjectSlots(void) {
    int32_t i;
    for (i = 0; i < 0x258; i++) {
        memset(g_pools.objects4c4290[i], 0, 0x4c);
        g_pools.flags4c2e30[i] = 0;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1e70
 * @address 0x001b1e70
 * @description memset(record, 0, 0xc84).
 * @windows_compatibility high
 * @author caprado
 */
void clearRecord0xc84(void* record) {
    memset(record, 0, 0xc84);
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1e80
 * @address 0x001b1e80
 * @description memset(record, 0, 0x1f48).
 * @windows_compatibility high
 * @author caprado
 */
void clearRecord0x1f48(void* record) {
    memset(record, 0, 0x1f48);
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1e90
 * @address 0x001b1e90
 * @description memset(record, 0, 0x3ec).
 * @windows_compatibility high
 * @author caprado
 */
void clearRecord0x3ec(void* record) {
    memset(record, 0, 0x3ec);
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b1ea0
 * @address 0x001b1ea0
 * @description Clears the entity pools: the 0x1f48-byte records at 0x4c0de0, 0x4bee90, 0x4bcf40, eight
 *              from 0x4ad500 and ten from 0x499c30, six 0xc84-byte records at 0x495110, six 0x3ec-byte
 *              records at 0x493980, and fills the 0x42 bytes at 0x491380 with 0xff.
 * @windows_compatibility high
 * @author caprado
 */
void clearEntityPools(void) {
    int32_t i;
    clearRecord0x1f48(g_pools.entityPool499c30[20]);              // 0x4c0de0
    clearRecord0x1f48(g_pools.entityPool499c30[19]);              // 0x4bee90
    clearRecord0x1f48(g_pools.entityPool499c30[18]);              // 0x4bcf40
    for (i = 0; i < 8; i++) {                                      // 0x4ad500
        clearRecord0x1f48(g_pools.entityPool499c30[10 + i]);
    }
    for (i = 0; i < 0xa; i++) {                                    // 0x499c30
        clearRecord0x1f48(g_pools.entityPool499c30[i]);
    }
    for (i = 0; i < 6; i++) {                                      // 0x495110
        clearRecord0xc84(g_pools.pool495110[i]);
    }
    for (i = 0; i < 6; i++) {                                      // 0x493980
        clearRecord0x3ec(g_pools.pool493980[i]);
    }
    memset(g_pools.bytes491380, 0xff, 0x42);                       // 0x1b1f9c
}

/**
 * @category game/state
 * @status complete
 * @original func_001ae5c0
 * @address 0x001ae5c0
 * @description Difficulty byte 0x308072 -> session variant: 0 -> gp-0x6340; 1 -> next value of the
 *              gp-0x6344 generator (x * 176 mod 0xff53, seeded with 1 when 0); 2 -> gp-0x63c0; 3 ->
 *              same generator on gp-0x6340; anything else 0. Low 16 bits are returned.
 * @windows_compatibility high
 * @author caprado
 */
int32_t mapDifficulty(int32_t difficulty) {
    uint32_t x;
    if (difficulty == 0) {
        return g_game.word24adb0;
    }
    if (difficulty == 1) {                                         // 0x1ae5f8
        x = g_game.word24adac;
        if (x == 0) {
            x = 1;
        }
        x = (x * 176u) % 0xff53u;
        g_game.word24adac = (uint16_t)x;
        return (int32_t)(x & 0xffff);
    }
    if (difficulty == 2) {
        return g_game.byte24ad30;
    }
    if (difficulty == 3) {                                         // 0x1ae644
        x = g_game.word24adb0;
        if (x == 0) {
            x = 1;
        }
        x = (x * 176u) % 0xff53u;
        g_game.word24adb0 = (uint16_t)x;
        return (int32_t)(x & 0xffff);
    }
    return 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_001afb50
 * @address 0x001afb50
 * @description 1 when the session mode byte 0x3137db is 1 or 2, else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isSessionMode1or2(void) {
    return (g_game.state37db == 1 || g_game.state37db == 2) ? 1 : 0;
}

/**
 * @category game/state
 * @status complete
 * @original func_001afb80
 * @address 0x001afb80
 * @description 0 for a record whose kind byte 2 is not 0. Single play: 1 for player index 0, else the
 *              index itself; network: 1 when the index is the local player 0x4912bd, else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isLocallyControlled(const uint8_t* player) {
    if (player[2] != 0) {
        return 0;
    }
    if (isNetworkModeZero() == 1) {
        return (player[3] != 0) ? player[3] : 1;
    }
    return (player[3] == g_game.gm.localPlayer) ? 1 : 0;
}
