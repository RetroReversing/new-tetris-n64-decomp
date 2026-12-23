#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } M4x4;
void multiplyMatrix4x4(void *arg0, void *arg1, void *arg2);
void func_800B04BC(void *arg0, f32 arg1, f32 arg2, s32 arg3);

/** Builds a rotation matrix from the supplied angles and mode, then multiplies it into the piece transform. */
void func_800A3FD0(u8 *piece, f32 angleX, f32 angleY, s32 rotationMode) {
    M4x4 rotationMatrix;
    M4x4 currentMatrix;
    func_800B04BC(&rotationMatrix, angleX, angleY, rotationMode);
    currentMatrix = *(M4x4 *)(piece + 0x4C);
    multiplyMatrix4x4(piece + 0x4C, &rotationMatrix, &currentMatrix);
    if (rotationMode) { }
}
