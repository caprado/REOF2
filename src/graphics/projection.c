#include "projection.h"
#include "../utility/matrix_math.h"
#include "../game/game_data.h"

/**
 * @category graphics/render
 * @status complete
 * @original func_0018f4c0
 * @address 0x0018f4c0
 * @description Builds the camera projection. The PS2 writes the perspective matrix (func_0018f530)
 *              into scratchpad slot 0x70003700 + slot * 0x40, scales it to the GS display settings
 *              (func_0018f600, 0x285320) and multiplies it with the screen matrix 0x285360 into
 *              0x2853a0 / 0x2853e0. On Windows the viewport mapping belongs to OpenGL, so only the
 *              perspective matrix is kept (g_game.projectionMatrix) and loaded by the renderer.
 * @windows_compatibility medium
 * @author caprado
 */
void setupProjectionMatrix(int32_t slot, float farPlane, float nearPlane, float fov, float aspect) {
    (void)slot;
    buildPerspectiveMatrix(g_game.projectionMatrix, farPlane, nearPlane, fov, aspect);
}
