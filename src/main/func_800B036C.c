#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
extern f64 D_800E12D0;
f32 cosineApproximation(f32);
f32 sineApproximation(f32);

/**
 * Converts three Euler angles from radians into the game’s angle units, evaluates their sine and
 * cosine, and writes the 3×3 rotation basis into a 4×4 matrix. The caller supplies the matrix storage.
 */
void func_800B036C(f32 *matrix, f32 xAngle, f32 yAngle, f32 zAngle) {
    f32 s0, c0, s1, c1, s2, c2;

    xAngle = (f32)((f64)xAngle * D_800E12D0);
    yAngle = (f32)((f64)yAngle * D_800E12D0);
    zAngle = (f32)((f64)zAngle * D_800E12D0);
    s0 = sineApproximation(xAngle);
    s1 = sineApproximation(yAngle);
    s2 = sineApproximation(zAngle);
    c0 = cosineApproximation(xAngle);
    c1 = cosineApproximation(yAngle);
    c2 = cosineApproximation(zAngle);
    matrix[0] = s0*s2 + c0*c1*c2;
    matrix[4] = -s0*c2 + c0*c1*s2;
    matrix[8] = c0*s1;
    matrix[1] = s1*c2;
    matrix[5] = s1*s2;
    matrix[9] = -c1;
    matrix[2] = -c0*s2 + s0*c1*c2;
    matrix[6] = c0*c2 + s0*c1*s2;
    matrix[10] = s0*s1;
}

