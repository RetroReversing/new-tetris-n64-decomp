#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void buildRotationMatrix(s32, f32, f32, f32);

/**
 * Builds an object's rotation matrix, then sets translation to zero and the homogeneous matrix element
 * to one.
 */
void func_800B04BC(f32 *matrix, f32 rotationX, f32 rotationY, f32 rotationZ) {
    buildRotationMatrix((s32)matrix, rotationX, rotationY, rotationZ);
    matrix[12] = 0.0f;
    matrix[13] = 0.0f;
    matrix[14] = 0.0f;
    matrix[3] = 0.0f;
    matrix[7] = 0.0f;
    matrix[11] = 0.0f;
    matrix[15] = 1.0f;
}

