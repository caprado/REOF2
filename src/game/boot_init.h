#ifndef BOOT_INIT_H
#define BOOT_INIT_H

#include <stdint.h>

void setBackgroundColorIndex(int32_t index);   // func_001aeef0
void initRenderDefaults(int32_t skipFullSet);  // func_001ae950
void initTextSystem(void);                     // func_001b44c0
void loadTextFont(void);                       // func_001b3830
void loadCommonSoundBank(void);                // func_001dac50
void initCommonSystems(void);                  // func_001bc6d0
void initBootGraphics(void);                   // func_001bbf40

#endif
