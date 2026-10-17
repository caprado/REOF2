#ifndef DEBUG_FLAGS_H
#define DEBUG_FLAGS_H

#include <stdint.h>

/* Retail-build stubs of the development feature switches. The game queries them before
 * movie playback (0xe), title-screen debug drawing (0x52) and other dev-only paths. */
int32_t isDebugFeatureEnabled(int32_t featureId);   // func_001b7a70
void debugFeatureHook(void);                        // func_001b7aa0

#endif
