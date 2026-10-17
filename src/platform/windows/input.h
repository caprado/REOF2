#ifndef INPUT_H
#define INPUT_H

#include <stdint.h>

/**
 * @file input.h
 * @description Windows input: the keyboard is a virtual DualShock2 plugged into port 0. Each tick
 *              updateInput() builds the 18 data bytes the PS2 pad library returns for a read
 *              (button halfword active-low in libpad order, four stick bytes centred at 0x80, twelve
 *              pressure bytes) and the game's own pad pipeline (src/game/pad_input.c,
 *              src/game/pad_blocks.c) turns them into the pad blocks the game code reads.
 *
 * Keyboard mapping (libpad buttons):
 *   Arrow keys  -> UP / DOWN / LEFT / RIGHT
 *   Z, Space    -> CIRCLE (confirm)        X -> CROSS (cancel)
 *   C           -> SQUARE                  V -> TRIANGLE
 *   Enter       -> START                   Backspace -> SELECT
 *   Q / E       -> L1 / R1                 A / D -> L2 / R2
 *
 * REOF2_INPUT_SCRIPT=<file> adds scripted presses for the validation harness (input_script.c).
 */
void initInput(void);
void updateInput(void);                   // once per game tick, before the game logic
const uint8_t* getVirtualPadData(void);   // the 18 pad data bytes of the current tick
int isKeyDown(int vkey);

#endif // INPUT_H
