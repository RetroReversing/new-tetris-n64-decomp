#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x4C]; f32 m[4][4]; } Frame;
void crossProduct3f(void *, void *, void *);
f32 audioLevelToLinear(f32);
void guNormalize(f32 *, f32 *, f32 *);
extern Vec3f gPreviousLookAtRightVector;

/**
 * Builds a look-at matrix from the camera eye, target, and up vector, retaining the previous right
 * vector when the new one is degenerate.
 */
void func_800A40FC(Frame *matrix, f32 eyeX, f32 eyeY, f32 eyeZ, f32 targetX, f32 targetY, f32 targetZ, f32 upX, f32 upY, f32 upZ) {
    Vec3f forward;
    Vec3f right;
    Vec3f up;
    f32 length;

    forward.x = eyeX - targetX;
    forward.y = eyeY - targetY;
    forward.z = eyeZ - targetZ;
    guNormalize(&forward.x, &forward.y, &forward.z);
    right.x = upY * forward.z - upZ * forward.y;
    right.y = upZ * forward.x - upX * forward.z;
    right.z = upX * forward.y - upY * forward.x;
    length = audioLevelToLinear(right.x * right.x + right.y * right.y + right.z * right.z);
    if (length < 0.000001) {
        right = gPreviousLookAtRightVector;
    } else {
        length = 1.0 / length;
        right.x *= length;
        right.y *= length;
        right.z *= length;
        gPreviousLookAtRightVector = right;
    }
    crossProduct3f(&up, &forward, &right);
    matrix->m[0][0] = right.x;
    matrix->m[0][1] = right.y;
    matrix->m[0][2] = right.z;
    matrix->m[1][0] = up.x;
    matrix->m[1][1] = up.y;
    matrix->m[1][2] = up.z;
    matrix->m[2][0] = forward.x;
    matrix->m[2][1] = forward.y;
    matrix->m[2][2] = forward.z;
    matrix->m[3][0] = eyeX;
    matrix->m[3][1] = eyeY;
    matrix->m[3][2] = eyeZ;
    matrix->m[0][3] = 0.0f;
    matrix->m[1][3] = 0.0f;
    matrix->m[2][3] = 0.0f;
    matrix->m[3][3] = 1.0f;
}

