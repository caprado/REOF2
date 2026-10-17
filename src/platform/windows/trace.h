#pragma once
#include <stdint.h>
/*
 * State-transition tracer for validating the Windows port against PCSX2.
 *
 * Enabled only when the environment variable REOF2_TRACE names an output file.
 * Each frame, every watched value from tools/trace_watch.json is compared with
 * its previous value and changes are written as
 *     F<frame> <name> <old>-><new>
 * The PCSX2 side (tools/trace_pcsx2.py, via PINE) writes the same format, and
 * tools/trace_diff.py compares the two logs.
 */

void trace_init(void);
void trace_frame(void);
void trace_shutdown(void);
/* Current value of a watch by name (tools/trace_watch.json); 0 when the name is unknown. */
int trace_watch_value(const char* name, uint64_t* out);
