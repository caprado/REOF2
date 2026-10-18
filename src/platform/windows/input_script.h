#ifndef INPUT_SCRIPT_H
#define INPUT_SCRIPT_H

#include <stdint.h>

/*
 * Scripted pad presses for the validation harness. REOF2_INPUT_SCRIPT names a text file written
 * by tools/validate.py with one press per line:
 *     press <watch> <value> <frames> <rawmask> <hold>
 * When the trace watch <watch> (tools/trace_watch.json) first reads <value>, the raw libpad mask
 * is OR-ed into the virtual pad for <hold> ticks starting <frames> ticks later. tools/trace_pcsx2.py
 * applies the same script to PCSX2 through PINE, so both machines receive the same presses at the
 * same point of the game's state.
 */
void     inputScriptInit(void);
uint16_t inputScriptTick(void);   // raw libpad mask to OR into this tick's buttons
int32_t  inputScriptActive(void); // 1 when a script is loaded: the keyboard is ignored so the run is deterministic

#endif
