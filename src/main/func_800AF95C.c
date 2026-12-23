#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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
} Rec_func_800AF95C_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x4];
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    f32 m24;
    f32 m28;
} Rec_func_800AF95C_arg1;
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
} Rec_func_800AF95C_arg2;

/**
 * Multiplies the 3×3 portions of two affine matrices and writes the result matrix. The inputs are
 * separate from the output, which receives the nine dot products.
 */
void func_800AF95C(void *result, void *left, void *right) {
    (((Rec_func_800AF95C_arg0 *) result)->m0) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m0) * (((Rec_func_800AF95C_arg2 *) right)->m0)) + ((((Rec_func_800AF95C_arg1 *) left)->m10) * (((Rec_func_800AF95C_arg2 *) right)->mC)) + ((((Rec_func_800AF95C_arg1 *) left)->m20) * (((Rec_func_800AF95C_arg2 *) right)->m18)));
    (((Rec_func_800AF95C_arg0 *) result)->m4) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m0) * (((Rec_func_800AF95C_arg2 *) right)->m4)) + ((((Rec_func_800AF95C_arg1 *) left)->m10) * (((Rec_func_800AF95C_arg2 *) right)->m10)) + ((((Rec_func_800AF95C_arg1 *) left)->m20) * (((Rec_func_800AF95C_arg2 *) right)->m1C)));
    (((Rec_func_800AF95C_arg0 *) result)->m8) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m0) * (((Rec_func_800AF95C_arg2 *) right)->m8)) + ((((Rec_func_800AF95C_arg1 *) left)->m10) * (((Rec_func_800AF95C_arg2 *) right)->m14)) + ((((Rec_func_800AF95C_arg1 *) left)->m20) * (((Rec_func_800AF95C_arg2 *) right)->m20)));
    (((Rec_func_800AF95C_arg0 *) result)->mC) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m4) * (((Rec_func_800AF95C_arg2 *) right)->m0)) + ((((Rec_func_800AF95C_arg1 *) left)->m14) * (((Rec_func_800AF95C_arg2 *) right)->mC)) + ((((Rec_func_800AF95C_arg1 *) left)->m24) * (((Rec_func_800AF95C_arg2 *) right)->m18)));
    (((Rec_func_800AF95C_arg0 *) result)->m10) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m4) * (((Rec_func_800AF95C_arg2 *) right)->m4)) + ((((Rec_func_800AF95C_arg1 *) left)->m14) * (((Rec_func_800AF95C_arg2 *) right)->m10)) + ((((Rec_func_800AF95C_arg1 *) left)->m24) * (((Rec_func_800AF95C_arg2 *) right)->m1C)));
    (((Rec_func_800AF95C_arg0 *) result)->m14) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m4) * (((Rec_func_800AF95C_arg2 *) right)->m8)) + ((((Rec_func_800AF95C_arg1 *) left)->m14) * (((Rec_func_800AF95C_arg2 *) right)->m14)) + ((((Rec_func_800AF95C_arg1 *) left)->m24) * (((Rec_func_800AF95C_arg2 *) right)->m20)));
    (((Rec_func_800AF95C_arg0 *) result)->m18) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m8) * (((Rec_func_800AF95C_arg2 *) right)->m0)) + ((((Rec_func_800AF95C_arg1 *) left)->m18) * (((Rec_func_800AF95C_arg2 *) right)->mC)) + ((((Rec_func_800AF95C_arg1 *) left)->m28) * (((Rec_func_800AF95C_arg2 *) right)->m18)));
    (((Rec_func_800AF95C_arg0 *) result)->m1C) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m8) * (((Rec_func_800AF95C_arg2 *) right)->m4)) + ((((Rec_func_800AF95C_arg1 *) left)->m18) * (((Rec_func_800AF95C_arg2 *) right)->m10)) + ((((Rec_func_800AF95C_arg1 *) left)->m28) * (((Rec_func_800AF95C_arg2 *) right)->m1C)));
    (((Rec_func_800AF95C_arg0 *) result)->m20) = (f32) (((((Rec_func_800AF95C_arg1 *) left)->m8) * (((Rec_func_800AF95C_arg2 *) right)->m8)) + ((((Rec_func_800AF95C_arg1 *) left)->m18) * (((Rec_func_800AF95C_arg2 *) right)->m14)) + ((((Rec_func_800AF95C_arg1 *) left)->m28) * (((Rec_func_800AF95C_arg2 *) right)->m20)));
}

