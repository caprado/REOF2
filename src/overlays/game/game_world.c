#include "game_player_collide.h"
#include "game_world.h"
#include "game_camera.h"
#include "game_entry.h"                  // getGameFlag4912c8
#include "game_stubs.h"
#include "game_player_update.h"
#include "game_event.h"
#include "game_hit_volumes.h"
#include "../../game/game_pools.h"
#include <stddef.h>
#include "../../game/game_data.h"

extern void submain_func_00344b80(void);                                 // submain.bin (submain_stubs.c)
extern void submain_func_0034e700(void);
extern void submain_func_00349a70(void);
extern void submain_func_00349b60(void);
extern void submain_func_00349bf0(void);
extern void func_001b8f80(void);                                         // ELF (stubs.c)

/**
 * @category game/entity
 * @status complete
 * @original func_005a8a60
 * @address 0x005a8a60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the per-frame byte 0x4f42 of the sixteen 0x60-byte entries of 0x4747e0.
 * @windows_compatibility high
 * @author caprado
 */
void clearObjectFrameFlags(void) {
    int32_t i;
    for (i = 15; i >= 0; i--) {
        g_pools.region4747e0[i * 0x60 + 0x4f42] = 0;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_00550da0
 * @address 0x00550da0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unless gp-0x61b0 is 0x80, walks the node list gp-0x61a8 (+0x28 next) and calls
 *              func_00692940(node +0x48) for every node of type 0xb (+0x30) whose +0x4c is 1.
 * @windows_compatibility high
 * @author caprado
 */
void updateType11ListNodes(void) {
    uint8_t* node;
    if (g_game.half24af40 == 0x80) {
        return;
    }
    for (node = g_game.listHead24af48; node != NULL; node = *(uint8_t**)(node + 0x28)) {
        if (node[0x30] == 0xb && *(int32_t*)(node + 0x4c) == 1) {
            game_func_00692940(*(int32_t*)(node + 0x48));
        }
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005cf190
 * @address 0x005cf190
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Mode 2 world tick: the per-frame subsystem calls in the original order. After the
 *              first three, a set 0x4912c8 (room exit) runs only the submain post-step; otherwise
 *              objects, players, enemies, effects, the player updates of submain.bin, the fixed
 *              camera (func_00594bd0), items, HUD and the ELF frame hook run, and while gp-0x634c is
 *              clear the second half (doors, messages, sound, the submain post-step) follows.
 * @windows_compatibility high
 * @author caprado
 */
void updateWorld(void) {
    game_func_006609f0();
    submain_func_00344b80();
    runFrameEvents();                                              // 0x66bd40
    if (getGameFlag4912c8() != 0) {                                    // 0x5cf2f0
        submain_func_0034e700();
        return;
    }
    game_func_006b3800();
    updatePlayers();                                               // 0x63eaf0
    game_func_006621d0();
    game_func_006973f0();
    game_func_006cbe40();
    runCollisionPass();
    submain_func_00349a70();
    submain_func_00349b60();
    submain_func_00349bf0();
    game_func_0063f040();
    game_func_00662530();
    game_func_005ae150();
    game_func_005ae1d0();
    game_func_005ae210();
    updateFixedCamera();
    game_func_0058dfa0();
    game_func_005a8d00();
    game_func_00564c20();
    game_func_005519a0();
    game_func_005458d0();
    game_func_00626b00();
    game_func_00545af0();
    game_func_006bbdc0();
    func_001b8f80();
    game_func_006933e0();
    if (g_game.word24ada4 == 0) {                                      // gp-0x634c
        game_func_00689e90();
        game_func_00610230();
        updateHitVolumes();                                        // 0x5ac1e0
        game_func_006607e0();
        game_func_00660d40();
        game_func_005d43b0();
        submain_func_0034e700();
    }
}
