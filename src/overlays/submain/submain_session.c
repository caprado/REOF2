#include "submain_session.h"
#include "../demo/demo_select_tables.h"          // s_characterInfoPairs
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/boot_init.h"                // initTextSystem
#include "../../core/utility/array.h"            // clearPointerArray, addToPointerArray
#include <string.h>

/* Not ported yet (submain.bin) */
extern void submain_func_0034ac30(void);
extern void submain_func_0034ac40(void);
extern void submain_func_00344cb0(void);         // session draw callback
extern void submain_func_00348800(void);

/**
 * @category game/state
 * @status complete
 * @original func_003527b0
 * @address 0x003527b0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Continue path: fills the room ids (0x3137ba from 0x30a534, 0x3137bc from 0x30c328,
 *              0x3137be from the 0x490110 table), gp-0x6340 / gp-0x63c0, 0x49135a, the frame counter
 *              0x4912b8, 0x491366, the player count 0x49135f / gp-0x6124 and the session block
 *              0x48fe70.. from the save block 0x30a530, then the three player records from the
 *              0x10c-byte entries at 0x30c314.
 * @windows_compatibility high
 * @author caprado
 */
void loadSessionFromSaveBlock(void) {
    const uint8_t* save = g_game.sessionSave;                      // 0x30a530
    int32_t i;
    memcpy(g_pools.sessionBlock + 0x2a0, save + 0x224, 0x80);      // 0x490110 <- 0x30a754
    g_game.state37ba = save[4];                                    // 0x30a534
    g_game.gm.b49135a = save[5];                                   // 0x30a535
    g_game.word24adb0 = save[6];                                   // 0x30a536 -> gp-0x6340
    g_game.byte24ad30 = save[8];                                   // 0x30a538 -> gp-0x63c0
    g_game.state37bc = *(const uint16_t*)(save + 0x1df8);          // 0x30c328
    memcpy(g_pools.sessionBlock, save + 0xc, 0xc0);                // 0x48fe70 <- 0x30a53c
    g_game.state37be = g_pools.sessionBlock[0x2a0 + g_game.state37bc];   // 0x490110 + 0x3137bc
    g_game.gm.frameCount = *(const int32_t*)save;                  // 0x30a530 -> 0x4912b8
    g_game.gm.b491366 = save[0xa];                                 // 0x30a53a
    g_game.gm.b49135f = save[0xb];                                 // 0x30a53b
    g_game.playerCount = g_game.gm.b49135f;                        // gp-0x6124
    memcpy(g_pools.sessionBlock + 0xc0, save + 0xcc, 0xc0);        // 0x48ff30 <- 0x30a5fc
    memcpy(g_pools.sessionBlock + 0x180, save + 0x18c, 0x40);      // 0x48fff0 <- 0x30a6bc
    memcpy(g_pools.sessionBlock + 0x1c0, save + 0x1cc, 0x40);      // 0x490030 <- 0x30a6fc
    for (i = 0; i < 3; i++) {                                      // 0x3528fc
        const uint8_t* entry = save + 0x1de4 + i * 0x10c;          // 0x30c314
        uint8_t* player = g_pools.players[i];
        player[0xbb4] = (i != 0) ? 1 : 0;
        *(uint16_t*)&player[0x1e2] = *(const uint16_t*)(entry + 0x14);
        player[0xbb0] = entry[0x18];
        player[0xbd0] = entry[0x1c];
        *(uint16_t*)&player[0xbc8] = *(const uint16_t*)(entry + 0x1a);   // delay slot, all players
        if (i == 0) {
            *(uint32_t*)&player[0xbb8] |= *(const uint32_t*)(entry + 0x20) & 0x00400003u;
        } else {
            *(uint32_t*)&player[0xbb8] |= *(const uint32_t*)(entry + 0x20) & 0x01400dfbu;
        }
        *(uint32_t*)&player[0xbbc] |= *(const uint32_t*)(entry + 0x24) & 0x1038u;
    }
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00344bc0
 * @address 0x00344bc0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Resets the draw-callback list, 0x34ac30 / 0x34ac40, registers the session draw callback
 *              0x344cb0, re-initialises the text system (which registers its own callback) and 0x348800.
 * @windows_compatibility high
 * @author caprado
 */
void registerSessionDrawCallbacks(void) {
    clearPointerArray();                                           // 0x344bc8 jal 0x1af240
    submain_func_0034ac30();
    submain_func_0034ac40();
    addToPointerArray(submain_func_00344cb0);                      // 0x344be4 jal 0x1af280
    initTextSystem();                                              // 0x344bec jal 0x1b44c0
    submain_func_00348800();
}

/**
 * @category game/ui
 * @status complete
 * @original func_0034e4b0
 * @address 0x0034e4b0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Character id whose info byte in the 0x35a060 pair table equals `info`; -1 when none.
 * @windows_compatibility high
 * @author caprado
 */
int32_t findCharacterByInfo(int32_t info) {
    const uint8_t (*p)[2] = s_characterInfoPairs;
    while (p[0][0] != 0xff) {                                      // 0x34e4d4
        if (p[0][1] == info) {
            return p[0][0];
        }
        p++;
    }
    return -1;
}

/**
 * @category game/state
 * @status complete
 * @original func_00351ef0
 * @address 0x00351ef0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description memset(0x30a530, 0, 0x7800).
 * @windows_compatibility high
 * @author caprado
 */
void clearSessionSaveBlock(void) {
    memset(g_game.sessionSave, 0, 0x7800);
}
