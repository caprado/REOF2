#ifndef SUBMAIN_CAMERA_H
#define SUBMAIN_CAMERA_H

#include <stdint.h>

/* submain.bin camera globals (0x313530 block, view matrix 0x3134f0) and angle helpers. */
void angleRotateMatrix(uint16_t ax, uint16_t ay, uint16_t az, float* m);     // func_00343210
void angleRotationMatrix(uint16_t ax, uint16_t ay, uint16_t az, float* m);   // func_00343310
float cosOfAngleUnits(uint16_t angle);                                       // func_00343100  cos(angle * 2 pi / 65536)
void bezierPoint(const float* p0, const float* p1, const float* p2, float* out, float t);   // func_00344740
void resetCameraGlobals(void);                                               // func_00348800
void updateCameraMatrices(void);                                             // func_003489a0
void buildViewMatrix(void);                                                  // func_00348ad0

#endif
