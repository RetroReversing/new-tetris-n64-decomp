#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
extern f64 D_800E09D8;
f32 cosineApproximation(f32);
f32 sineApproximation(f32);

/**
 * Builds a 4×4 rotation and translation matrix from the transform’s three angles and position. It
 * converts angles from degrees to radians, computes sine and cosine values, and writes the matrix.
 */
void func_800A5114(u8 *transform, void *matrix) {
    f32 temp_fv0, sp48, temp_fs1;
    f32 *p;
    f32 sp3C, sp38, sp34;

    p = (f32 *)(transform + 0x10);
    sp38 = cosineApproximation((f32) ((f64) -*p * 0.017453293));
    temp_fs1 = sineApproximation((f32) ((f64) -*p * 0.017453293));
    p++;
    sp3C = cosineApproximation((f32) ((f64) -*p * 0.017453293));
    sp48 = sineApproximation((f32) ((f64) -*p * 0.017453293));
    p++;
    sp34 = cosineApproximation((f32) ((f64) -*p * 0.017453293));
    temp_fv0 = sineApproximation((f32) ((f64) -*p * 0.017453293));
    p += 6;
    *(f32 *)((s8 *)matrix + 8) = sp38;
    *(f32 *)((s8 *)matrix + 0) = temp_fv0 * temp_fs1;
    *(f32 *)((s8 *)matrix + 0x10) = (f32) ((sp34 * sp48) + ((temp_fv0 * sp38) * sp3C));
    *(f32 *)((s8 *)matrix + 0x20) = (f32) ((sp34 * sp3C) - ((temp_fv0 * sp38) * sp48));
    *(f32 *)((s8 *)matrix + 4) = (f32) (-sp34 * temp_fs1);
    *(f32 *)((s8 *)matrix + 0x14) = (f32) ((temp_fv0 * sp48) - ((sp34 * sp38) * sp3C));
    *(f32 *)((s8 *)matrix + 0x24) = (f32) ((temp_fv0 * sp3C) + ((sp34 * sp38) * sp48));
    *(f32 *)((s8 *)matrix + 0x18) = (f32) (-temp_fs1 * sp3C);
    *(f32 *)((s8 *)matrix + 0x28) = (f32) (temp_fs1 * sp48);
    *(f32 *)((s8 *)matrix + 0x30) = p[-5];
    *(f32 *)((s8 *)matrix + 0x34) = p[-4];
    *(f32 *)((s8 *)matrix + 0x38) = p[-3];
    *(f32 *)((s8 *)matrix + 0xC) = p[-2];
    *(f32 *)((s8 *)matrix + 0x1C) = p[-1];
    *(f32 *)((s8 *)matrix + 0x2C) = p[0];
    *(f32 *)((s8 *)matrix + 0x3C) = 1.0f;
}

