#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } M4x4;
void multiplyMatrix4x4(void *result, void *left, void *right);
void buildRotationMatrixForObject(void *matrix, f32 angleX, f32 angleY, s32 angleZ);

 /** Applies a rotation to the 4x4 matrix embedded in an object. */
void func_800A3C30(u8 *objectBytes, f32 angleX, f32 angleY, s32 angleZ) {
    M4x4 rotationMatrix;
    M4x4 originalMatrix;
    buildRotationMatrixForObject(&rotationMatrix, angleX, angleY, angleZ);
    originalMatrix = *(M4x4 *)(objectBytes + 0xC);
    multiplyMatrix4x4(objectBytes + 0xC, &rotationMatrix, &originalMatrix);
    if (angleZ) { }
}
