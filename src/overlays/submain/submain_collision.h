#ifndef SUBMAIN_COLLISION_H
#define SUBMAIN_COLLISION_H

#include <stdint.h>

/* submain.bin 2D polygon tests and the hit record builder used by the ST_HIT ground probe. */
float   edgeCross2D(const float* a, const float* b, const float* c);                        // func_00343a10
int32_t triangleSide2D(const float* a, const float* b, const float* c, const float* p);     // func_00343a50
int32_t pointInPolygon(const float* poly, const float* p, int32_t count);                   // func_00343bc0
void    buildHitRecord(const float* normal, const float* v0, const float* v1, float* record);   // func_003445c0

#endif
