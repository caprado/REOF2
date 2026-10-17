#ifndef SPLASH_H
#define SPLASH_H

#include <stdint.h>

/* Optional Windows-only "REOF2" splash shown before the PS2 boot movies.
 * Enabled with REOF2_SPLASH=1; off by default so the boot matches the PS2 tick for tick. */
int32_t splashIsActive(void);     // enabled and not finished
void splashTick(void);            // one game tick of the splash (180 ticks, any button skips after 60)
void renderSplashText(void);      // render pass

#endif
