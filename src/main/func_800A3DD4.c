#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in buildObjectSecondaryRotationMatrix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in buildObjectSecondaryRotationMatrix (matched), with its names changed by decompdecomp */
void scaleMatrixAxes(s32, f32, f32, f32);

/**
 * Applies the three axis scale values to a matrix beginning at byte offset 12.
 */
void func_800A3DD4(s32 matrix, f32 xScale, f32 yScale, f32 zScale) {
    scaleMatrixAxes(matrix + 0xC, xScale, yScale, zScale);
}

