#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in buildObjectRotationMatrix (matched), with its names changed by decompdecomp */
void buildRotationMatrix(s32, f32, f32, f32);

/**
 * Builds a second rotation matrix for the object, stored at byte offset 0x4C.
 */
void func_800A3F98(s32 object, f32 xRotation, f32 yRotation, f32 zRotation) {
    buildRotationMatrix(object + 0x4C, xRotation, yRotation, zRotation);
}

