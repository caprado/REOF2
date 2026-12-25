#ifndef MATRIX_MATH_H
#define MATRIX_MATH_H

#include <stdint.h>

/*
 * ELF VU0 macro-mode matrix helpers. A matrix is 16 floats in four rows of four (the PS2 quadwords);
 * vectors multiply from the left (v' = v * M), which is the same memory layout OpenGL loads with
 * glLoadMatrixf.
 */
void  computeSinCos(float* out, float angle);                                   // func_0018f3a0  out[0] = sin, out[1] = cos
void  sinCosPair(float* sinOut, float* cosOut, float angle);                    // func_00191f60
void  identityMatrix(float* m);                                                 // func_0018fba0
void  identityMatrix3(float* m);                                                // func_0018fbd0  xyz of rows 0..2 only
void  rotateMatrixXyz(float* m, float rx, float ry, float rz);                  // func_001907c0  m = m * Rx * Ry * Rz
void  buildRotationMatrixXyz(float* m, float rx, float ry, float rz);           // func_00190080
void  transformVector3(float* out, const float* v, const float* m);             // func_00191780  out = v * M (3x3)
void  multiplyMatrices(float* out, const float* a, const float* b);             // func_00191030  out = a * b
void  transposeMatrix3(float* m);                                               // func_00190f80
void  invertRigidMatrix(float* m);                                              // func_00190fd0
void  buildLookAtMatrix(float* out, const float* direction, const float* up);   // func_001915d0  rows 0..2, row 3 xyz untouched
float angleToRadians(int32_t angle);                                            // func_00191d30  1/65536 turn units
void  buildPerspectiveMatrix(float* m, float farPlane, float nearPlane, float fov, float aspect);   // func_0018f530
float fractionalPart(float x);                                                  // func_00191fb0
void  scaleMatrix(float* m, float sx, float sy, float sz);                      // func_0018fc10  identity with the diagonal
void  multiplyMatrixInPlace(float* m, const float* b);                          // func_001910b0  m = m * b
void  multiplyMatrix3InPlace(float* m, const float* b);                         // func_00191190  rows 0..2 xyz = row * b (3x3)
void  invertScaledMatrix(float* out, const float* m);                           // func_001911e0
void  copyTranslation(float* out, const float* m);                              // func_0018fe90
void  addTranslation(float* m, const float* v);                                 // func_0018fe50  m[12..14] += v

float floatAbs(float x);                                                        // func_00191e50
void  rotateVectorXZ(float* v, float angle);                                  // func_00191970  x / z rotated about y
float computeCosine(float angle);                                              // func_0018f2b0
float cosineRadians(float angle);                                              // func_00191f50
void  buildViewMatrixFromPoints(float* out, const float* eye, const float* target, const float* up);   // func_00190e20
void  buildBasisFromVectors(float* out, const float* b, const float* a);       // func_001914f0  rows: cross(b, a), b, cross(row0, b)

#endif
