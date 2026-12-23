#include "decompdecomp_sync_55ae2bb905ef11352c5f.h"
#line 1 "func.c"
f32 getMatrixCofactor(s32, s32, s32);
f32 calculateMatrix3x3Determinant();
extern f64 D_800E12B8;

/**
 * Computes the nine cofactors of a matrix and scales them by its reciprocal determinant; leaves the
 * output unchanged when the determinant is near zero.
 */
void func_800AECFC(s32 arg0, void *arg1) {
    f32 temp_fv0;

    temp_fv0 = calculateMatrix3x3Determinant();
    if (!(fabs((f64) temp_fv0) < D_800E12B8)) {
        ((f32 *)arg1)[0] = (f32) (getMatrixCofactor(arg0, 0, 0) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[1] = (f32) (getMatrixCofactor(arg0, 1, 0) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[2] = (f32) (getMatrixCofactor(arg0, 2, 0) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[3] = (f32) (getMatrixCofactor(arg0, 0, 1) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[4] = (f32) (getMatrixCofactor(arg0, 1, 1) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[5] = (f32) (getMatrixCofactor(arg0, 2, 1) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[6] = (f32) (getMatrixCofactor(arg0, 0, 2) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[7] = (f32) (getMatrixCofactor(arg0, 1, 2) * (f32) (1.0 / (f64) temp_fv0));
        ((f32 *)arg1)[8] = (f32) (getMatrixCofactor(arg0, 2, 2) * (f32) (1.0 / (f64) temp_fv0));
    }
}

