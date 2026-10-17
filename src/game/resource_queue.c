#include "resource_queue.h"
#include "game_data.h"
#include "game_state_manager.h"
#include "../overlays/demo/demo_entry.h"
#include <stdio.h>

/* Overlay entry callbacks that replace the demo overlay in frame entry 4 (not ported yet) */
extern void game_func_005ce690(void* entry);    // game.bin entry (src/overlays/game/game_stubs.c)
extern void netwk_func_00594050(void* entry);   // netwk.bin entry (src/overlays/netwk/netwk_stubs.c)

/**
 * @category io/filesystem
 * @status complete
 * @original func_001b78b0
 * @address 0x001b78b0
 * @description Queues overlay loads for finalizeFrame: slot1 goes to pending slot 1 (gp-0x7cd4)
 *              unless it is the slot already loaded there (0x3137d8) or already pending; slot2
 *              (-1 = none) goes to pending slot 2 (gp-0x7cd0) with the same guard against
 *              0x3137d9. Both arguments are sign-extended bytes.
 * @windows_compatibility high
 * @author caprado
 */
void queueResourceLoad(int32_t slot1, int32_t slot2) {
    int8_t s1 = (int8_t)slot1;
    int8_t s2 = (int8_t)slot2;
    if (s1 != (int8_t)g_game.state37d8 && s1 != g_game.pendingResourceSlot1) {      // 0x1b78c0 / 0x1b78cc
        g_game.pendingResourceSlot1 = s1;
    }
    if (s2 == -1) {                                                                    // 0x1b78e4
        return;
    }
    if (s2 != (int8_t)g_game.state37d9 && s2 != g_game.pendingResourceSlot2) {      // 0x1b78f0 / 0x1b78fc
        g_game.pendingResourceSlot2 = s2;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001b7940
 * @address 0x001b7940
 * @description Registers the demo overlay entry (0x543080) in frame entry 4 and queues demo.bin
 *              (slot 1) for loading; called once from boot state 10.
 * @windows_compatibility high
 * @author caprado
 */
void loadCompanyLogos(void) {
    initializeFrameEntry((uintptr_t)demoEntryCallback, 4);      // 0x1b7948 jal 0x1b76c0 (0x543080, 4)
    queueResourceLoad(1, -1);                                    // 0x1b7954 jal 0x1b78b0
}

/**
 * @category game/state
 * @status complete
 * @original func_001afb40
 * @address 0x001afb40
 * @description Returns the network mode byte 0x3137d2 (0 single player, 1 network).
 * @windows_compatibility high
 * @author caprado
 */
uint8_t getNetworkMode(void) {
    return g_game.state37d2;
}

/**
 * @category game/state
 * @status complete
 * @original func_001b7970
 * @address 0x001b7970
 * @description Hands frame entry 4 to game.bin's entry (0x5ce690, type 4) and queues the gameplay
 *              overlay: slot 2 plus slot 9 (netaq) in network mode or slot 8 (single) otherwise.
 * @windows_compatibility high
 * @author caprado
 */
void handOffToGame(void) {
    uint8_t mode = getNetworkMode();                             // 0x1b7978 jal 0x1afb40
    replaceFrameEntry((uintptr_t)game_func_005ce690, 4);         // 0x1b798c jal 0x1b7720
    if (mode == 1) {
        queueResourceLoad(2, 9);                                 // 0x1b79a0
    } else if (mode == 0) {
        queueResourceLoad(2, 8);                                 // 0x1b79b8
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001b79d0
 * @address 0x001b79d0
 * @description Hands frame entry 4 to netwk.bin's entry (0x594050, type 4) and queues slot 3 plus
 *              slot 9. The network mode is read and ignored.
 * @windows_compatibility high
 * @author caprado
 */
void handOffToNetwork(void) {
    getNetworkMode();                                            // 0x1b79d8 jal 0x1afb40 (result unused)
    replaceFrameEntry((uintptr_t)netwk_func_00594050, 4);        // 0x1b79e8 jal 0x1b7720
    queueResourceLoad(3, 9);                                     // 0x1b79f4 jal 0x1b78b0
}
