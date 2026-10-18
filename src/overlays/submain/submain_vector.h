#ifndef SUBMAIN_VECTOR_H
#define SUBMAIN_VECTOR_H

/* submain.bin three-float vector helpers. */
void subtractVectors(float* out, const float* a, const float* b);                              // func_00343410  out = a - b
void closestPointOnLine(const float* p0, const float* p1, const float* q, float* out);         // func_003440b0

#endif
