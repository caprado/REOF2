#include "submain_camera.h"
#include "submain_vector.h"
#include "../../game/game_data.h"
#include "../../utility/matrix_math.h"
#include "../../graphics/projection.h"
#include "../../graphics/render_state_manager.h"

#define CAMERA_PARAM_BLOCK_PS2  0x313530u     /* render state 0x18 value */
#define VIEW_MATRIX_PS2         0x3134f0u     /* render state 0x16 value */
#define DEG_TO_RAD              0.01745329238474369f   /* gp-0x7f00 */
#define ASPECT_4_3              1.3333333730697632f    /* gp-0x7ef4 / gp-0x7efc */
#define FOV_EPSILON             0.0010000000474974513f /* gp-0x7ef8 / gp-0x7fc0 */

/**
 * @category utility/math
 * @status complete
 * @original func_00343210
 * @address 0x00343210
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Rotates m by three 1/65536-turn angles (X, Y, Z) through func_00191d30 / func_001907c0.
 * @windows_compatibility high
 * @author caprado
 */
void angleRotateMatrix(uint16_t ax, uint16_t ay, uint16_t az, float* m) {
    float rx = angleToRadians(ax);
    float ry = angleToRadians(ay);
    float rz = angleToRadians(az);
    rotateMatrixXyz(m, rx, ry, rz);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00343310
 * @address 0x00343310
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Builds the rotation matrix of three 1/65536-turn angles (func_00190080).
 * @windows_compatibility high
 * @author caprado
 */
void angleRotationMatrix(uint16_t ax, uint16_t ay, uint16_t az, float* m) {
    float rx = angleToRadians(ax);
    float ry = angleToRadians(ay);
    float rz = angleToRadians(az);
    buildRotationMatrixXyz(m, rx, ry, rz);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00344740
 * @address 0x00344740
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Quadratic Bezier point: lerp(lerp(p0, p1, t), lerp(p1, p2, t), t).
 * @windows_compatibility high
 * @author caprado
 */
void bezierPoint(const float* p0, const float* p1, const float* p2, float* out, float t) {
    float d[3], q0[3], q1[3];
    subtractVectors(d, p1, p0);
    q0[0] = p0[0] + d[0] * t;
    q0[1] = p0[1] + d[1] * t;
    q0[2] = p0[2] + d[2] * t;
    subtractVectors(d, p2, p1);
    q1[0] = p1[0] + d[0] * t;
    q1[1] = p1[1] + d[1] * t;
    q1[2] = p1[2] + d[2] * t;
    subtractVectors(d, q1, q0);
    out[0] = q0[0] + d[0] * t;
    out[1] = q0[1] + d[1] * t;
    out[2] = q0[2] + d[2] * t;
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00348800
 * @address 0x00348800
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Resets the camera globals 0x313530..0x31359c (eye (0, 0, 500), target 0, up (0, 1, 0),
 *              reach 500, far 50000, near 1, fov 27, angles 0, width 0x280 or 0x200 by 0x3137af,
 *              height 0x1c0), builds the projection for slot 0x20, registers render state 0x18 and
 *              runs func_003489a0.
 * @windows_compatibility high
 * @author caprado
 */
void resetCameraGlobals(void) {
    CameraGlobals* cam = &g_game.cam;
    cam->target[2] = 0; cam->target[1] = 0; cam->target[0] = 0;
    cam->distance584 = 500.0f;
    cam->eye[2] = 500.0f;
    cam->fov = 27.0f;
    cam->eye[1] = 0;
    cam->height = 0x1c0;
    cam->eye[0] = 0;
    cam->f313560[2] = 0; cam->f313560[1] = 0; cam->f313560[0] = 0;
    cam->roll = 0;
    cam->farPlane = 50000.0f;
    cam->angleY = 0;
    cam->angleX = 0;
    cam->f313578[0] = 0; cam->f313578[1] = 1.0f; cam->f313578[2] = 0;
    cam->up[0] = 0; cam->up[1] = 1.0f; cam->up[2] = 0;
    cam->nearPlane = 1.0f;
    cam->f313544 = 1.0f;
    cam->w313530 = 0;
    cam->w313534 = 0;
    cam->w313540 = 0;
    cam->width = (g_game.state37af != 0) ? 0x200 : 0x280;
    if (cam->fov == 0.0f) {
        cam->fov = FOV_EPSILON;
    }
    setupProjectionMatrix(0x20, cam->farPlane, cam->nearPlane, DEG_TO_RAD * cam->fov, ASPECT_4_3);
    applyRenderState(0x18, CAMERA_PARAM_BLOCK_PS2);
    updateCameraMatrices();
}

/**
 * @category graphics/render
 * @status complete
 * @original func_003489a0
 * @address 0x003489a0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description Per-frame camera matrices: a zero fov becomes 0.001, the width follows 0x3137af, the
 *              projection of slot 0x20 is rebuilt (render state 0x18) and the view matrix 0x3134f0
 *              (render state 0x16) comes from func_00348ad0.
 * @windows_compatibility high
 * @author caprado
 */
void updateCameraMatrices(void) {
    CameraGlobals* cam = &g_game.cam;
    if (cam->fov == 0.0f) {
        cam->fov = FOV_EPSILON;
    }
    cam->width = (g_game.state37af != 0) ? 0x200 : 0x280;
    setupProjectionMatrix(0x20, cam->farPlane, cam->nearPlane, DEG_TO_RAD * cam->fov, ASPECT_4_3);
    applyRenderState(0x18, CAMERA_PARAM_BLOCK_PS2);
    buildViewMatrix();
    applyRenderState(0x16, VIEW_MATRIX_PS2);
}

/**
 * @category graphics/render
 * @status complete
 * @original func_00348ad0
 * @address 0x00348ad0
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description World-to-view matrix 0x3134f0: the camera basis of (eye - target) and the up vector
 *              (func_001915d0) placed at the eye, pre-multiplied by the roll rotation 0x31359c and
 *              inverted as a rigid transform.
 * @windows_compatibility high
 * @author caprado
 */
void buildViewMatrix(void) {
    CameraGlobals* cam = &g_game.cam;
    float roll[16], basis[16], direction[3];
    identityMatrix(roll);
    angleRotateMatrix(0, 0, (uint16_t)cam->roll, roll);
    direction[0] = -(cam->target[0] - cam->eye[0]);
    direction[1] = -(cam->target[1] - cam->eye[1]);
    direction[2] = -(cam->target[2] - cam->eye[2]);
    buildLookAtMatrix(basis, direction, cam->up);
    basis[15] = 1.0f;
    basis[12] = cam->eye[0];
    basis[13] = cam->eye[1];
    basis[14] = cam->eye[2];
    multiplyMatrices(cam->viewMatrix, roll, basis);
    invertRigidMatrix(cam->viewMatrix);
}

/**
 * @category utility/math
 * @status complete
 * @original func_00343100
 * @address 0x00343100
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description cos(angle * 2 pi / 65536) through func_00191f50 (gp-0x7fbc = 2 pi / 65536). The halfword is
 *              zero-extended, so its sign branch is never taken.
 * @windows_compatibility high
 * @author caprado
 */
float cosOfAngleUnits(uint16_t angle) {
    return cosineRadians(9.58738019107841e-05f * (float)(int32_t)angle);
}
