#ifndef SUBMAIN_VECTOR_H
#define SUBMAIN_VECTOR_H

#include <stdint.h>

/* submain.bin three-float vector helpers. */
void subtractVectors(float* out, const float* a, const float* b);                              // func_00343410  out = a - b
void closestPointOnLine(const float* p0, const float* p1, const float* q, float* out);         // func_003440b0
void    addVectors(float* out, const float* a, const float* b);                                 // func_003434f0  out = a + b
void    scaleVector(float* out, const float* v, float s);                                       // func_003435d0  out = v * s
void    zeroSmallComponents(float* out, const float* v);                                        // func_00343810  |c| < 0.001 -> 0
int32_t edgePlaneNormal(const float* a, const float* b, const float* q, float* out);            // func_00343630  normalised cross(q - b, a - b)
void    offsetAlongDirection(const float* direction, const float* base, float* out, float distance);   // func_00343f30
int32_t sphereTouchesSegment(const float* a, const float* b, const float* center, float radius);      // func_00343fc0
void    clipSegmentToPositive(const float* from, float* to);                                    // func_003441c0

#endif
