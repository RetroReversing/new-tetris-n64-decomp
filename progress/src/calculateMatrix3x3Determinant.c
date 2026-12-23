/**
 * Calculates the determinant of a row-major 3 by 3 matrix, used by the matrix inversion routine.
 */
f32 calculateMatrix3x3Determinant(f32 *matrix) {
    f32 determinant;

    determinant = 0.0f;
    determinant += matrix[0]*matrix[4]*matrix[8];
    determinant -= matrix[0]*matrix[5]*matrix[7];
    determinant += matrix[1]*matrix[5]*matrix[6];
    determinant -= matrix[1]*matrix[3]*matrix[8];
    determinant += matrix[2]*matrix[3]*matrix[7];
    determinant -= matrix[2]*matrix[4]*matrix[6];
    return determinant;
}
