#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
/**
 * Calculates the determinant of a row-major 3 by 3 matrix, used by the matrix inversion routine.
 */
f32 func_800AEC54(f32 *matrix) {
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

