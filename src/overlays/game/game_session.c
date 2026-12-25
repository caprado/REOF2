#include "../../io/motion_loader.h"
#include "game_entry.h"
#include "game_stubs.h"
#include "game_hit_volumes.h"
#include "game_room.h"
#include "game_lighting.h"
#include "../submain/submain_session.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/game_mode.h"
#include "../../game/game_state_manager.h"       // processFrameUpdates
#include "../../game/boot_init.h"                // setBackgroundColorIndex, initRenderDefaults
#include "../../graphics/sort_table.h"           // initSortTable, resetSortTable
#include "../../system/debug_flags.h"            // isDebugFeatureEnabled
#include "game_event.h"
#include "game_items.h"
#include "../../io/rom_file.h"
#include "../../io/room_loader.h"
#include "../../audio/sound_bank.h"
#include "game_player.h"
#include "../../graphics/texture_slot_table.h"
#include <string.h>

/* Not ported yet (ELF loaders and hooks) */
extern void    func_001b8ff0(void);               // session hook after the subsystem inits
extern void    func_001ac090(void);               // room resource list reset
extern void    func_001aad20(int32_t roomId);     // room AFS index
extern void    func_001db780(void);               // npc data
extern void    func_001dab30(uint8_t* player);    // player model load
extern void    func_001dad60(uint8_t* player);    // player motion load
extern void    func_001db700(void);               // rtp data
extern void    func_001dbba0(void);               // epp data
extern void    func_001d8ec0(void);               // sii tm2 textures
extern void    func_001d93d0(void);               // room texture set A
extern void    func_001d9430(void);               // room texture set B
extern void    func_001d7e00(void);               // object data
extern void    func_001d9390(int32_t roomId);     // room texture set C
extern void    func_001d7900(int32_t roomId);     // objs material data

/**
 * @category game/state
 * @status complete
 * @original func_005be900
 * @address 0x005be900
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Session init: the ELF tables and entity pools (0x1b0d20, 0x1b0df0, 0x1b1ea0, 0x1b0ec0,
 *              0x1b0f40, 0x1b2010, 0x1b2080), the 0x3137b8..0x3137c9 room state cleared, the game mode
 *              block cleared, the game.bin subsystems (0x5be9e0), background colour 0, render
 *              defaults, a GS sync and the 0x757370 block cleared.
 * @windows_compatibility high
 * @author caprado
 */
void initGameSession(void) {
    initTable53fdb0();                                             // 0x5be908 jal 0x1b0d20
    initTable53fcb0();                                             // 0x5be910 jal 0x1b0df0
    clearEntityPools();                                            // 0x5be918 jal 0x1b1ea0
    initObjectFreeList();                                          // 0x5be920 jal 0x1b0ec0
    clearObjectSlots();                                            // 0x5be928 jal 0x1b0f40
    initSortTable();                                               // 0x5be930 jal 0x1b2010
    resetSortTable();                                              // 0x5be938 jal 0x1b2080
    g_game.state37b8 = 0;
    g_game.state37b9 = 0;
    g_game.state37ba = 0;
    g_game.state37bc = 0;
    g_game.state37be = 0;
    g_game.state37c0 = 0;
    g_game.state37c2 = 0;
    g_game.state37c4 = 0;
    g_game.state37c6 = 0;
    g_game.state37c8 = 0;
    memset(&g_game.gm, 0, 0xd4);                                   // 0x5be9a4 memset(0x4912a0, 0, 0xd4)
    g_game.state37c9 = 0;                                          // delay slot
    initGameSubsystems();                                          // 0x5be9ac jal 0x5be9e0
    setBackgroundColorIndex(0);                                    // 0x5be9b4 jal 0x1aeef0
    initRenderDefaults(0);                                         // 0x5be9bc jal 0x1ae950
    syncGraphicsHardware();                                        // 0x5be9c4 jal 0x18db10
    clearRegion757370();                                           // 0x5be9cc jal 0x660530
}

/**
 * @category game/state
 * @status complete
 * @original func_005be9e0
 * @address 0x005be9e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the session work regions (0x484530, 0x3f71a0, 0x42ea10, 0x46e660, 0x38ae40,
 *              0x39b740, 0x4c2dd0, 0x4c2d30, 0x4747e0, 0x3bf590, 0x3bd500) and gp-0x6118..-0x610f,
 *              runs the game.bin subsystem inits (single.bin 0x7d5cf0 in single play), fills
 *              0x755b40 with 0xff, 0x5c0820, the ELF hook 0x1b8ff0 and sets 0x4912f4/f8/fc to -1.
 * @windows_compatibility high
 * @author caprado
 */
void initGameSubsystems(void) {
    g_game.b24afe1 = 0;
    g_game.b24afe0 = 0;
    g_game.b24afd9 = 0;
    g_game.b24afd8 = 0;
    memset(g_pools.region484530, 0, 0xa340);
    memset(g_pools.region3f71a0, 0, 0xcc10);
    memset(g_pools.region42ea10, 0, 0x3fc50);
    memset(g_pools.region46e660, 0, 0x6180);
    memset(g_pools.region38ae40, 0, 0xa048);
    memset(g_pools.region39b740, 0, 0x15a70);
    memset(g_pools.region4c2dd0, 0, 0x60);
    memset(g_pools.region4c2d30, 0, 0xa0);
    memset(g_pools.region4747e0, 0, 0x7550);
    memset(g_pools.region3bf590, 0, 0x2090);
    memset(g_pools.region3bd500, 0, 0x2090);
    game_func_0063f400();                                          // 0x5beadc
    game_func_00661ed0();
    game_func_00695820();
    game_func_005649b0();
    game_func_00551760();
    resetHitVolumes();                                             // 0x5abb80
    game_func_005973a0();
    initRoomBlock();                                               // 0x5a88f0
    game_func_006bbac0();
    game_func_00626500();
    game_func_00545690();
    game_func_0058ddb0();
    game_func_00545ad0();
    initRenderEnvironment();                                       // 0x68c820
    game_func_00610030();
    game_func_00545b50();
    game_func_00688d70();
    game_func_006743a0();
    if (isNetworkModeZero() == 1) {                                // 0x5beb6c jal 0x1afb10
        single_func_007d5cf0();
    }
    game_func_00662cc0();
    game_func_00662ce0();
    memset(g_pools.bytes755b40, 0xff, 0x14);                       // 0x5beba4
    game_func_005c0820();
    func_001b8ff0();
    g_game.gm.w4912fc = -1;
    g_game.gm.w4912f8 = -1;
    g_game.gm.w4912f4 = -1;
}

/**
 * @category game/state
 * @status complete
 * @original func_005beda0
 * @address 0x005beda0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Continue path room preparation: subsystems re-initialised, 0x5bebf0 (player records
 *              from the selection block), 0x692aa0, gp-0x61b4 bytes cleared, 0x4912d6 = 1, 0x65fdb0,
 *              0x490104 = 0xff and the room id 0x3137ba = 0x308073.
 * @windows_compatibility high
 * @author caprado
 */
void prepareRoomEntry(void) {
    initGameSubsystems();                                          // 0x5beda8 jal 0x5be9e0
    fillPlayerRecords();                                           // 0x5bedb0 jal 0x5bebf0
    game_func_00692aa0();
    g_game.bytes24af3c[2] = 0;                                     // 0x5bedc8
    g_game.bytes24af3c[1] = 0;
    g_game.bytes24af3c[0] = 0;
    g_game.gm.b4912d6 = 1;
    g_pools.sessionBlock[0x294] = 0xff;                            // 0x490104 (delay slot)
    game_func_0065fdb0();
    g_game.state37ba = g_game.selectBlock[3];                      // 0x3137ba = 0x308073
}

/**
 * @category game/state
 * @status complete
 * @original func_005bee40
 * @address 0x005bee40
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Loads the room's resource set for room 0x3137ba (0x1ac090, 0x1dae30, 0x1aace0,
 *              0x1aad20, npc 0x1db780, 0x695fb0, evb 0x1daf80, submain 0x34e5a0) and the sgl data
 *              unless debug feature 0x58 is on.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomResources(void) {
    func_001ac090();
    loadRoomCommonSoundBank(g_game.state37ba);
    loadRoomEnvPartition(g_game.state37ba);
    func_001aad20(g_game.state37ba);
    func_001db780();
    game_func_00695fb0();
    loadRoomEventScript();
    submain_func_0034e5a0();
    if (isDebugFeatureEnabled(0x58) == 0) {                        // 0x5bee94
        loadRoomSingleData();
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_005bfee0
 * @address 0x005bfee0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Once per session (0x3137de): draws the loading frame three times (0x1afd40 runs one
 *              frame update per pass when texture slot 0 is resident) and sets 0x3137de.
 * @windows_compatibility medium
 * @author caprado
 */
void showLoadingFrame(void) {
    if (g_game.systemStateBuffer[0x3e] != 0) {                     // 0x3137de
        return;
    }
    if (textureSlotEntryBySlot(0) != 0) {                                   // 0x1afd4c: three passes of sync + frame update + sprite draw
        int32_t i;
        for (i = 0; i < 3; i++) {
            processFrameUpdates(1);                                // 0x1afd70 jal 0x1ba2a0 (the GS draw calls are dropped)
        }
    }
    g_game.systemStateBuffer[0x3e] = 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_005beec0
 * @address 0x005beec0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room texture sets A and B between GS syncs.
 * @windows_compatibility high
 * @author caprado
 */
void loadRoomTextures(void) {
    syncGraphicsHardware();
    func_001d93d0();
    func_001d9430();
    syncGraphicsHardware();
}

/**
 * @category game/state
 * @status complete
 * @original func_005bef00
 * @address 0x005bef00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per player: 0x5bfc40 and, unless 0x3137b7 (loose files), the submain costume lookup
 *              0x34a630 / 0x34a870; then the motion, object and texture data for room 0x3137ba.
 * @windows_compatibility high
 * @author caprado
 */
void loadPlayerResources(void) {
    int32_t i;
    for (i = 0; i < g_game.playerCount; i++) {                     // 0x5bef20
        uint8_t* player = g_pools.players[i];
        loadPlayerModel(i, player);                                // 0x5bef20 (index, record)
        if (g_game.systemStateBuffer[0x17] == 0) {                 // 0x3137b7
            if (submain_func_0034a630(player, 0, player[0xbb0]) != 0) {
                submain_func_0034a870(player, player[3]);
            }
        }
    }
    syncGraphicsHardware();
    loadPlayerMotionSet();                                         /* 0x1d88c0 */
    loadRoomNpcMotionTable(g_game.state37ba);                      /* 0x1d8a50 */
    syncGraphicsHardware();
    func_001d7e00();
    syncGraphicsHardware();
    func_001d9390(g_game.state37ba);
    func_001d7900(g_game.state37ba);
    syncGraphicsHardware();
}

/**
 * @category game/state
 * @status complete
 * @original func_005befe0
 * @address 0x005befe0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Room data init: 0x3137b2 = 2 for the duration; loading frame, player indices,
 *              textures and player resources, player models and motions, pad assignment, the
 *              game.bin / ELF data loaders, texture slots released, voice banks per player (6 for the
 *              0x5b scenario, else the player's 0xbb0 byte) and bank 8 in slot 4; 0x3137de cleared.
 * @windows_compatibility high
 * @author caprado
 */
void initRoomData(void) {
    int32_t i;
    (void)getFrameTimingSyncValue();                                         // 0x5beff8
    g_game.systemStateBuffer[0x12] = 2;                            // 0x3137b2 (delay slot)
    setBackgroundColorIndex(0);
    showLoadingFrame();                                            // 0x5bf008 jal 0x5bfee0
    for (i = 0; i < g_game.playerCount; i++) {                     // 0x5bf020
        g_pools.players[i][3] = (uint8_t)i;
    }
    loadRoomTextures();                                            // 0x5bf03c jal 0x5beec0
    loadPlayerResources();                                         // 0x5bf044 jal 0x5bef00
    for (i = 0; i < g_game.playerCount; i++) {                     // 0x5bf05c
        func_001dab30(g_pools.players[i]);
        func_001dad60(g_pools.players[i]);
    }
    assignPlayerPads();                                            // 0x5bf084 jal 0x1b0800
    game_func_0063fba0();
    initRoomItems();
    game_func_00688bc0();
    func_001db780();
    game_func_00695fb0();
    loadRoomEventScript();
    startRoomEventScript();
    loadRoomSingleData();
    game_func_00578f40();
    loadRoomMessageData();
    func_001db700();
    func_001dbba0();
    releaseTextureSlots(0x2600, 2);                                      // 0x5bf0f0
    func_001d8ec0();
    syncGraphicsHardware();
    game_func_006ba8c0();
    game_func_006bad50();
    game_func_006c9550();
    for (i = 0; i < g_game.playerCount; i++) {                     // 0x5bf130
        uint8_t* player = g_pools.players[i];
        uint16_t scenario = *(uint16_t*)&player[0xbc8];
        if (scenario != 0 && scenario == 0x5b) {
            setVoiceBankSlot(i, 6);
        } else {
            setVoiceBankSlot(i, player[0xbb0]);
        }
    }
    setVoiceBankSlot(4, 8);                                        // 0x5bf190
    (void)getFrameTimingSyncValue();
    g_game.systemStateBuffer[0x12] = 0;                            // 0x3137b2
    g_game.systemStateBuffer[0x3e] = 0;                            // 0x3137de
}

/**
 * @category game/state
 * @status complete
 * @original func_00660530
 * @address 0x00660530
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description memset(0x757370, 0, 0x848).
 * @windows_compatibility high
 * @author caprado
 */
void clearRegion757370(void) {
    memset(g_pools.region757370, 0, 0x848);
}
