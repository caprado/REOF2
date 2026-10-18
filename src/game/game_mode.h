#ifndef GAME_MODE_H
#define GAME_MODE_H

#include <stdint.h>

/* ELF helpers around the game session (game.bin entry chain, chunk 3). */
void    clearGameModeBlocks(void);                       // func_001aece0  0x4912a0 (0xd4) and 0x48fe70 (0x1324)
void    clearScreenFade(void);                           // func_001bb060
void    startScreenFade(int32_t frames, uint32_t color); // func_001badc0
int32_t loadVoiceBank(int32_t slot, int32_t bank);       // func_001aae40  "vo%03d%02d.afs" lookup (IOP transfer dropped)
void    setVoiceBankSlot(int32_t slot, int32_t bank);    // func_001b9c10
void    setPlayerPadSlot(uint8_t* player, int32_t port); // func_001b07e0
void    assignPlayerPads(void);                          // func_001b0800
void    initObjectManagerLists(void);                    // func_001d51f0
void    initObjectManager(int32_t count);                // func_001b25c0
void    clearTextBuffer(void);                           // func_001b4550
int32_t isResourceSlotActive(int32_t slot, int32_t group);   // func_001a8fc0
void    updateTextMessages(void);                        // func_001b38a0
void    runSingleInit(int32_t a0);                       // func_001af400
void    runSingleUpdate(void);                           // func_001af4e0
void    runSingleDraw(void);                             // func_001af5c0
void    setFlag3137ad(void);                             // func_001aee00
void    clearFlag3137ad(void);                           // func_001aedf0
void    initScreenRect(int32_t arg);                     // func_001bb2c0
void    setBarOverlayTimer(int32_t frames, int32_t fadeOut);   // func_001bb280
void    returnToNetwork(void);                           // func_001b7a10
void    returnToDemo(void);                              // func_001b7910
int32_t isNetworkModeZero(void);                         // func_001afb10
int32_t isSessionMode1or2(void);                         // func_001afb50  0x3137db is 1 or 2
int32_t isLocallyControlled(const uint8_t* player);      // func_001afb80
void    syncGraphicsHardware(void);                      // func_0018db10 (GS/VIF sync: no-op on Windows)
void    clearDmaBuffers(void);                           // func_0019f420 (DMA packet clear: no-op on Windows)
void    initTable53fdb0(void);                           // func_001b0d20
void    initTable53fcb0(void);                           // func_001b0df0
void    initObjectFreeList(void);                        // func_001b0ec0
void    clearObjectSlots(void);                          // func_001b0f40
void    clearRecord0xc84(void* record);                  // func_001b1e70
void    clearRecord0x1f48(void* record);                 // func_001b1e80
void    clearRecord0x3ec(void* record);                  // func_001b1e90
void    clearEntityPools(void);                          // func_001b1ea0
int32_t mapDifficulty(int32_t difficulty);               // func_001ae5c0
void    resetStreamLoader(void);                         // func_001ad120 (game_secondary_init.c)

/* Object manager heap references: the PS2 stores pointers into the heap in 4-byte record fields;
 * the port stores offset + 1 (0 keeps meaning "none") and resolves them with objectHeapPointer(). */
#define OBJ_HEAP_REF(offset) ((uint32_t)(offset) + 1u)
uint8_t* objectHeapPointer(uint32_t ref);

#endif
