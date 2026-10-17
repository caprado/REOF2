#include "menu_state.h"
#include "game_data.h"
#include <string.h>
#include <stddef.h>

// Sequence table at 0x002a0f20 - 24-byte entries
// Each entry's byte 0 indicates if the sequence is active (1) or not
static uint8_t s_sequenceTable[32 * 24];  // Original: 0x002a0f20

// The menu state block at 0x00307f90 (0x1c bytes) lives in GameData:
//   +0x00 sequenceActive, +0x01 gameStateFlag, +0x0c menuState1 (= currentTimer),
//   +0x0e menuState2 (= sequenceIndex), +0x10 menuState3, +0x14 sequenceArray, +0x18 sequenceCount

/**
 * @category game/menu
 * @status complete
 * @original func_001b9ef0
 * @address 0x001b9ef0
 * @description Initializes/resets the menu state memory block. Zeros 28 bytes at 0x00307f90.
 * @windows_compatibility high
 * @author caprado
 */
void initializeMenuState(void) {
    // Original: tail call to func_00107c70(0x00307f90, 0x1c)
    // Zeros 28 bytes of menu state
    g_game.sequenceActive = 0;
    g_game.gameStateFlag = 0;
    g_game.menuState1 = 0;
    g_game.currentTimer = 0;
    g_game.menuState2 = 0;
    g_game.sequenceIndex = 0;
    g_game.menuState3 = 0;
    g_game.sequenceArray = NULL;
    g_game.sequenceCount = 0;
}

/**
 * @category game/menu
 * @status complete
 * @original func_001b9f10
 * @address 0x001b9f10
 * @description Updates menu sequence state based on sequence table entry.
 *              Takes an index, looks up the entry in the sequence table at 0x002a0f20,
 *              and sets sequenceActive based on byte 0 of that entry.
 *
 * Original ASM:
 *   sll  $v1, $a0, 1       ; v1 = index * 2
 *   addu $a0, $v1, $a0     ; a0 = index * 3
 *   sll  $a0, $a0, 3       ; a0 = index * 24 (entry size)
 *   addiu $a1, $a1, 0xf20  ; a1 = 0x2a0f20 (table base)
 *   addu $a0, $a1, $a0     ; a0 = &table[index]
 *   lbu  $a0, 0($a0)       ; a0 = table[index].byte0
 *   beq  $a0, 1, set_active
 *
 * @param index Index into the sequence table (0-31)
 * @windows_compatibility high
 * @author caprado
 */
void updateMenuSequence(int32_t index) {
    // Calculate entry address: base + (index * 24)
    // Original: index * 3 * 8 = index * 24
    uint8_t* entry = s_sequenceTable + (index * 24);

    // Read byte 0 of the entry
    uint8_t entryActive = entry[0];


    if (entryActive == 1) {
        // Sequence entry is active - set sequenceActive = 1
        // Original: sb $v1, 0($a2) where v1 = 1
        g_game.sequenceActive = 1;
    } else {
        // Sequence entry is not active - clear all menu state
        // Original: sb $zero, 0($a2)
        g_game.sequenceActive = 0;
        g_game.menuState1 = 0;
        g_game.currentTimer = 0;
        g_game.menuState2 = 0;
        g_game.sequenceIndex = 0;
        g_game.menuState3 = 0;

        // Original: sb $zero, 1($a2) (in delay slot of branch)
        g_game.gameStateFlag = 0;
    }
}


/* 0x21caf0: menu sequence descriptors (ELF .data) selected by startMenuSequence. The port keeps the
 * PS2 addresses as identifiers until the sequence runner (entry 14) consumes them. */
static const uint32_t s_menuSequenceTable[9] = {
    0x0021ca00, 0x0021ca10, 0x0021ca20, 0x0021ca40, 0x0021ca60, 0x0021ca90, 0x0021cab0, 0x0021cad0, 0x0021cae0
};

/**
 * @category game/menu
 * @status complete
 * @original func_001b9f60
 * @address 0x001b9f60
 * @description Starts menu sequence `index` (0-8) when 0x3137cf and sequenceActive are set:
 *              menuState3 = table[index] (0x21caf0), menuState2 = 0, menuState1 = 1, gameStateFlag = 1.
 *              The first argument is always 0 at the call sites and unused.
 * @windows_compatibility high
 * @author caprado
 */
void startMenuSequence(int32_t unused, int32_t index) {
    (void)unused;
    if (g_game.systemStateBuffer[0x2f] == 0) {          // 0x3137cf
        return;
    }
    if (g_game.sequenceActive == 0) {
        return;
    }
    if (index >= 9) {
        return;
    }
    g_game.menuState3 = s_menuSequenceTable[index];
    g_game.menuState2 = 0;
    g_game.sequenceIndex = 0;
    g_game.menuState1 = 1;
    g_game.currentTimer = 1;
    g_game.gameStateFlag = 1;
}

/**
 * @category game/menu
 * @status complete
 * @original func_001ba1c0
 * @address 0x001ba1c0
 * @description Trampoline used by the overlays: startMenuSequence(0, index).
 * @windows_compatibility high
 * @author caprado
 */
void beginMenuSequence(int32_t index) {
    startMenuSequence(0, index);
}

uint8_t* getSequenceTable(void) {
    return s_sequenceTable;
}
