#ifndef VECTOR_MATH_H
#define VECTOR_MATH_H

/* ELF VU0 macro-mode vector helpers (three floats each). */
float vectorDistance(const float* a, const float* b);              // func_00191ac0
void  normalizeVector(float* v);                                   // func_00191b30
float vectorLength(const float* v);                                // func_00191a70
float dotProduct(const float* a, const float* b);                  // func_00191ba0
void  crossProduct(float* out, const float* a, const float* b);    // func_00191c00

#endif
