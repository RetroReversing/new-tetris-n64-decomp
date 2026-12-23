#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800B0F74_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_800B0F74_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800B0F74_arg2;

/**
 * Multiplies a four-component vector by a 4×4 matrix and stores the transformed components in the
 * result vector.
 */
void func_800B0F74(void *result, void *matrix, void *vector) {
    (((Rec_func_800B0F74_arg0 *) result)->m0) = (f32) (((((Rec_func_800B0F74_arg1 *) matrix)->m0) * (((Rec_func_800B0F74_arg2 *) vector)->m0)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m10) * (((Rec_func_800B0F74_arg2 *) vector)->m4)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m20) * (((Rec_func_800B0F74_arg2 *) vector)->m8)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m30) * (((Rec_func_800B0F74_arg2 *) vector)->mC)));
    (((Rec_func_800B0F74_arg0 *) result)->m4) = (f32) (((((Rec_func_800B0F74_arg1 *) matrix)->m4) * (((Rec_func_800B0F74_arg2 *) vector)->m0)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m14) * (((Rec_func_800B0F74_arg2 *) vector)->m4)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m24) * (((Rec_func_800B0F74_arg2 *) vector)->m8)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m34) * (((Rec_func_800B0F74_arg2 *) vector)->mC)));
    (((Rec_func_800B0F74_arg0 *) result)->m8) = (f32) (((((Rec_func_800B0F74_arg1 *) matrix)->m8) * (((Rec_func_800B0F74_arg2 *) vector)->m0)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m18) * (((Rec_func_800B0F74_arg2 *) vector)->m4)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m28) * (((Rec_func_800B0F74_arg2 *) vector)->m8)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m38) * (((Rec_func_800B0F74_arg2 *) vector)->mC)));
    (((Rec_func_800B0F74_arg0 *) result)->mC) = (f32) (((((Rec_func_800B0F74_arg1 *) matrix)->mC) * (((Rec_func_800B0F74_arg2 *) vector)->m0)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m1C) * (((Rec_func_800B0F74_arg2 *) vector)->m4)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m2C) * (((Rec_func_800B0F74_arg2 *) vector)->m8)) + ((((Rec_func_800B0F74_arg1 *) matrix)->m3C) * (((Rec_func_800B0F74_arg2 *) vector)->mC)));
}

