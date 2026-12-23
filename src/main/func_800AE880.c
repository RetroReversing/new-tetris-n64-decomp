#include "decompdecomp_sync_4c63a5be49861d2c6fde.h"
#line 1 "func.c"
void func_800AE880(Matrix4x4 *transform, Matrix4x4 *inverse) {
    f32 xLengthSquared;
    f32 yLengthSquared;
    f32 zLengthSquared;

    xLengthSquared = transform->m00 * transform->m00 + transform->m01 * transform->m01 + transform->m02 * transform->m02;
    yLengthSquared = transform->m10 * transform->m10 + transform->m11 * transform->m11 + transform->m12 * transform->m12;
    zLengthSquared = transform->m20 * transform->m20 + transform->m21 * transform->m21 + transform->m22 * transform->m22;
    xLengthSquared = 1.0 / xLengthSquared;
    yLengthSquared = 1.0 / yLengthSquared;
    zLengthSquared = 1.0 / zLengthSquared;
    inverse->m00 = transform->m00 * xLengthSquared;
    inverse->m10 = transform->m01 * xLengthSquared;
    inverse->m20 = transform->m02 * xLengthSquared;
    inverse->m01 = transform->m10 * yLengthSquared;
    inverse->m11 = transform->m11 * yLengthSquared;
    inverse->m21 = transform->m12 * yLengthSquared;
    inverse->m02 = transform->m20 * zLengthSquared;
    inverse->m12 = transform->m21 * zLengthSquared;
    inverse->m22 = transform->m22 * zLengthSquared;
    inverse->m30 = -inverse->m00 * transform->m30 - inverse->m10 * transform->m31 - inverse->m20 * transform->m32;
    inverse->m31 = -inverse->m01 * transform->m30 - inverse->m11 * transform->m31 - inverse->m21 * transform->m32;
    inverse->m32 = -inverse->m02 * transform->m30 - inverse->m12 * transform->m31 - inverse->m22 * transform->m32;
    inverse->m03 = 0.0f;
    inverse->m13 = 0.0f;
    inverse->m23 = 0.0f;
    inverse->m33 = 1.0f;
}
