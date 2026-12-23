#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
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
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_800AEE4C_arg0;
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
    char pad2C[0x4];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800AEE4C_arg1;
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
    char pad2C[0x4];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800AEE4C_arg2;

/**
 * Multiplies the left and right affine transforms and stores the resulting matrix in result. The
 * translation terms come from the left transform, and the output homogeneous row is reset to the
 * affine identity values.
 */
void func_800AEE4C(void *result, void *left, void *right) {
    (((Rec_func_800AEE4C_arg0 *) result)->m0) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m0) * (((Rec_func_800AEE4C_arg2 *) right)->m0)) + ((((Rec_func_800AEE4C_arg1 *) left)->m10) * (((Rec_func_800AEE4C_arg2 *) right)->m4)) + ((((Rec_func_800AEE4C_arg1 *) left)->m20) * (((Rec_func_800AEE4C_arg2 *) right)->m8)));
    (((Rec_func_800AEE4C_arg0 *) result)->m10) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m0) * (((Rec_func_800AEE4C_arg2 *) right)->m10)) + ((((Rec_func_800AEE4C_arg1 *) left)->m10) * (((Rec_func_800AEE4C_arg2 *) right)->m14)) + ((((Rec_func_800AEE4C_arg1 *) left)->m20) * (((Rec_func_800AEE4C_arg2 *) right)->m18)));
    (((Rec_func_800AEE4C_arg0 *) result)->m20) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m0) * (((Rec_func_800AEE4C_arg2 *) right)->m20)) + ((((Rec_func_800AEE4C_arg1 *) left)->m10) * (((Rec_func_800AEE4C_arg2 *) right)->m24)) + ((((Rec_func_800AEE4C_arg1 *) left)->m20) * (((Rec_func_800AEE4C_arg2 *) right)->m28)));
    (((Rec_func_800AEE4C_arg0 *) result)->m30) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m0) * (((Rec_func_800AEE4C_arg2 *) right)->m30)) + ((((Rec_func_800AEE4C_arg1 *) left)->m10) * (((Rec_func_800AEE4C_arg2 *) right)->m34)) + ((((Rec_func_800AEE4C_arg1 *) left)->m20) * (((Rec_func_800AEE4C_arg2 *) right)->m38)) + (((Rec_func_800AEE4C_arg1 *) left)->m30));
    (((Rec_func_800AEE4C_arg0 *) result)->m4) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m4) * (((Rec_func_800AEE4C_arg2 *) right)->m0)) + ((((Rec_func_800AEE4C_arg1 *) left)->m14) * (((Rec_func_800AEE4C_arg2 *) right)->m4)) + ((((Rec_func_800AEE4C_arg1 *) left)->m24) * (((Rec_func_800AEE4C_arg2 *) right)->m8)));
    (((Rec_func_800AEE4C_arg0 *) result)->m14) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m4) * (((Rec_func_800AEE4C_arg2 *) right)->m10)) + ((((Rec_func_800AEE4C_arg1 *) left)->m14) * (((Rec_func_800AEE4C_arg2 *) right)->m14)) + ((((Rec_func_800AEE4C_arg1 *) left)->m24) * (((Rec_func_800AEE4C_arg2 *) right)->m18)));
    (((Rec_func_800AEE4C_arg0 *) result)->m24) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m4) * (((Rec_func_800AEE4C_arg2 *) right)->m20)) + ((((Rec_func_800AEE4C_arg1 *) left)->m14) * (((Rec_func_800AEE4C_arg2 *) right)->m24)) + ((((Rec_func_800AEE4C_arg1 *) left)->m24) * (((Rec_func_800AEE4C_arg2 *) right)->m28)));
    (((Rec_func_800AEE4C_arg0 *) result)->m34) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m4) * (((Rec_func_800AEE4C_arg2 *) right)->m30)) + ((((Rec_func_800AEE4C_arg1 *) left)->m14) * (((Rec_func_800AEE4C_arg2 *) right)->m34)) + ((((Rec_func_800AEE4C_arg1 *) left)->m24) * (((Rec_func_800AEE4C_arg2 *) right)->m38)) + (((Rec_func_800AEE4C_arg1 *) left)->m34));
    (((Rec_func_800AEE4C_arg0 *) result)->m8) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m8) * (((Rec_func_800AEE4C_arg2 *) right)->m0)) + ((((Rec_func_800AEE4C_arg1 *) left)->m18) * (((Rec_func_800AEE4C_arg2 *) right)->m4)) + ((((Rec_func_800AEE4C_arg1 *) left)->m28) * (((Rec_func_800AEE4C_arg2 *) right)->m8)));
    (((Rec_func_800AEE4C_arg0 *) result)->m18) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m8) * (((Rec_func_800AEE4C_arg2 *) right)->m10)) + ((((Rec_func_800AEE4C_arg1 *) left)->m18) * (((Rec_func_800AEE4C_arg2 *) right)->m14)) + ((((Rec_func_800AEE4C_arg1 *) left)->m28) * (((Rec_func_800AEE4C_arg2 *) right)->m18)));
    (((Rec_func_800AEE4C_arg0 *) result)->m28) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m8) * (((Rec_func_800AEE4C_arg2 *) right)->m20)) + ((((Rec_func_800AEE4C_arg1 *) left)->m18) * (((Rec_func_800AEE4C_arg2 *) right)->m24)) + ((((Rec_func_800AEE4C_arg1 *) left)->m28) * (((Rec_func_800AEE4C_arg2 *) right)->m28)));
    (((Rec_func_800AEE4C_arg0 *) result)->m38) = (f32) (((((Rec_func_800AEE4C_arg1 *) left)->m8) * (((Rec_func_800AEE4C_arg2 *) right)->m30)) + ((((Rec_func_800AEE4C_arg1 *) left)->m18) * (((Rec_func_800AEE4C_arg2 *) right)->m34)) + ((((Rec_func_800AEE4C_arg1 *) left)->m28) * (((Rec_func_800AEE4C_arg2 *) right)->m38)) + (((Rec_func_800AEE4C_arg1 *) left)->m38));
    (((Rec_func_800AEE4C_arg0 *) result)->mC) = 0.0f;
    (((Rec_func_800AEE4C_arg0 *) result)->m1C) = 0.0f;
    (((Rec_func_800AEE4C_arg0 *) result)->m2C) = 0.0f;
    (((Rec_func_800AEE4C_arg0 *) result)->m3C) = 1.0f;
}

