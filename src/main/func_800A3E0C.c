#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
extern void guAlignF(f32 *, s32, f32, f32, f32);
/**
 * Builds an alignment matrix from the supplied angles and copies its 3 by 3 rotation values into the
 * destination matrix.
 */
void func_800A3E0C(void *matrix, f32 xAngle, f32 yAngle, f32 zAngle, s32 alignment) {
    f32 alignedMatrix[17];
    guAlignF(alignedMatrix, alignment, xAngle, yAngle, zAngle);
    *(f32 *)((s8 *)matrix + 0xC) = alignedMatrix[0];
    *(f32 *)((s8 *)matrix + 0x1C) = alignedMatrix[4];
    *(f32 *)((s8 *)matrix + 0x2C) = alignedMatrix[8];
    *(f32 *)((s8 *)matrix + 0x10) = alignedMatrix[1];
    *(f32 *)((s8 *)matrix + 0x20) = alignedMatrix[5];
    *(f32 *)((s8 *)matrix + 0x30) = alignedMatrix[9];
    *(f32 *)((s8 *)matrix + 0x14) = alignedMatrix[2];
    *(f32 *)((s8 *)matrix + 0x24) = alignedMatrix[6];
    *(f32 *)((s8 *)matrix + 0x34) = alignedMatrix[10];
}
