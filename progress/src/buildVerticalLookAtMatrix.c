void buildLookAtMatrix(s32, f32, f32, s32, f32, f32, f32, f32, f32, f32);
/**
 * Builds a look-at matrix from the supplied eye and target values, using (0, 1, 0) as the up vector.
 */
void buildVerticalLookAtMatrix(s32 matrix, f32 eyeX, f32 eyeY, f32 targetXBits, f32 eyeZ, f32 targetY, f32 targetZ) {
    buildLookAtMatrix(matrix, eyeX, eyeY, *(s32*)&targetXBits, eyeZ, targetY, targetZ, 0.0f, 1.0f, 0.0f);
}
