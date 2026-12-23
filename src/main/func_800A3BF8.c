#include "decompdecomp_sync_416d20b6639ceb6c479c.h"
#line 1 "func.c"
void buildRotationMatrix(s32, f32, f32, f32);

/**
 * Builds the object's rotation matrix using the supplied x, y, and z angles.
 */
void func_800A3BF8(s32 object, f32 xRotation, f32 yRotation, f32 zRotation) {
    buildRotationMatrix(object + 0xC, xRotation, yRotation, zRotation);
}

