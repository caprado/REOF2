#ifndef PIT_TEXTURES_H
#define PIT_TEXTURES_H

#include <stdint.h>

/* "data\rom\scene\pit_tex\*.tex" containers: header {id, count}, then {offset, size} pairs of
 * LZ77-packed TIM2 pictures, uploaded to consecutive texture slots. */
void loadInitTextures(void);                                                // func_001d9040  init.tex -> slots 1.. (last one 10)
void loadDemoTextures(int32_t* handles);                                    // func_001d9170  demo_com.tex -> slots 1.. (entry addresses out)
void loadSelectTextures(int32_t a0, int32_t* handles, int32_t a2);          // func_001d9290  select.tex -> slots 0x4200..
void releaseDemoTextures(void);                                             // func_001d9260
void releaseSelectTextures(int32_t count);                                  // func_001d9360

#endif
