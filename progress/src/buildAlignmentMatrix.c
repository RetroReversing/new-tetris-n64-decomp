extern void guAlignF(f32 *m, f32 a, f32 b, f32 c, f32 d);
extern void guMtxF2L(f32 *m, s32 arg);

/**
 * Builds a floating point alignment matrix from the supplied axes and angle, then converts it into the
 * destination N64 matrix format.
 */
void buildAlignmentMatrix(s32 destinationMatrix, f32 axisX, f32 axisY, f32 axisZ, f32 angle) {
    f32 matrix[16];

    guAlignF(matrix, axisX, axisY, axisZ, angle);
    guMtxF2L(matrix, destinationMatrix);
}
