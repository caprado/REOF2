#include "submain_select.h"
#include "../demo/demo_select_tables.h"
#include "../../game/game_data.h"
#include "../../game/game_state_manager.h"      // processFrameUpdates

/**
 * @category game/ui
 * @status complete
 * @original func_0034e4f0
 * @address 0x0034e4f0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Looks a character id up in the {id, info} pair table 0x35a060 (terminated by 0xff) and
 *              returns the info byte, or -1 when the id is not listed.
 * @windows_compatibility high
 * @author caprado
 */
int32_t lookupCharacterInfo(int32_t characterId) {
    const uint8_t (*p)[2] = s_characterInfoPairs;
    while (p[0][0] != 0xff) {                                     // 0x34e518
        if (p[0][0] == (characterId & 0xff)) {
            return p[0][1];
        }
        p++;
    }
    return -1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0034e530
 * @address 0x0034e530
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description 1 for character ids 0x15, 0x16, 0x17, 0x1b, 0x1d and 0x1e, else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isSpecialCharacter(int32_t characterId) {
    if (characterId == 0x15) return 1;
    if (characterId == 0x16) return 1;
    if (characterId == 0x17) return 1;
    if (characterId == 0x1b) return 1;
    if (characterId == 0x1d) return 1;
    return (characterId ^ 0x1e) < 1 ? 1 : 0;                      // 0x34e58c sltiu
}

/**
 * @category game/ui
 * @status complete
 * @original func_0034c200
 * @address 0x0034c200
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Screen change sync: waits for the GS/DMA (0x18d4c0), runs one frame update
 *              (processFrameUpdates(1)) and resynchronises the IOP side (0x19eb90(1)). The two
 *              hardware waits have no Windows equivalent and are dropped, as in executeFrameUpdate.
 * @windows_compatibility medium
 * @author caprado
 */
void syncScreenChange(void) {
    processFrameUpdates(1);                                        // 0x34c210 jal 0x1ba2a0 (a0 = 1)
}

/**
 * @category game/ui
 * @status complete
 * @original func_00350ce0
 * @address 0x00350ce0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Completion percentage of a character: the total at 0x311e00[id] and the set bits of
 *              the 64-bit row at 0x311d80 + id * 8 below that total; 100 * set / total, clamped to
 *              0..100, 0 when the total is 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t getCharacterCompletion(int32_t characterId) {
    const uint8_t* save = g_game.gameStateBuffer;                  // 0x311d30
    int32_t id = characterId & 0xff;
    int32_t total = save[0xd0 + id];                               // 0x311e00
    int32_t set = 0;
    int32_t i;
    int32_t value;
    if (total == 0) {
        return 0;
    }
    for (i = 0; i < total; i++) {                                  // 0x350d28
        const uint32_t* row = (const uint32_t*)(save + 0x50 + id * 8);   // 0x311d80
        if (row[(i >> 5)] & (1u << (i & 0x1f))) {
            set = (set + 1) & 0xff;
        }
    }
    value = ((set * 100) / total) & 0xff;                          // 0x350d74
    if (value < 0) {
        value = 0;
    } else if (value >= 0x65) {
        value = 0x64;
    }
    return value & 0xff;
}
