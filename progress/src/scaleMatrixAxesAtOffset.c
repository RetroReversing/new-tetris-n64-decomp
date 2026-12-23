/* adapted from similar verified C in buildObjectSecondaryRotationMatrix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in buildObjectSecondaryRotationMatrix (matched), with its names changed by decompdecomp */
void scaleMatrixAxes(s32, f32, f32, f32);

/**
 * Applies the three axis scale values to a matrix beginning at byte offset 12.
 */
void scaleMatrixAxesAtOffset(s32 matrix, f32 xScale, f32 yScale, f32 zScale) {
    scaleMatrixAxes(matrix + 0xC, xScale, yScale, zScale);
}
