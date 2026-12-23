#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_800AFB10_arg0;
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
} Rec_func_800AFB10_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_800AFB10_arg2;

/**
 * Applies a 3D affine transform to a point and stores the resulting coordinates in the output vector.
 */
void func_800AFB10(void *output, void *transform, void *point) {
    (((Rec_func_800AFB10_arg0 *) output)->m0) = (f32) (((((Rec_func_800AFB10_arg1 *) transform)->m0) * (((Rec_func_800AFB10_arg2 *) point)->m0)) + ((((Rec_func_800AFB10_arg1 *) transform)->m10) * (((Rec_func_800AFB10_arg2 *) point)->m4)) + ((((Rec_func_800AFB10_arg1 *) transform)->m20) * (((Rec_func_800AFB10_arg2 *) point)->m8)) + (((Rec_func_800AFB10_arg1 *) transform)->m30));
    (((Rec_func_800AFB10_arg0 *) output)->m4) = (f32) (((((Rec_func_800AFB10_arg1 *) transform)->m4) * (((Rec_func_800AFB10_arg2 *) point)->m0)) + ((((Rec_func_800AFB10_arg1 *) transform)->m14) * (((Rec_func_800AFB10_arg2 *) point)->m4)) + ((((Rec_func_800AFB10_arg1 *) transform)->m24) * (((Rec_func_800AFB10_arg2 *) point)->m8)) + (((Rec_func_800AFB10_arg1 *) transform)->m34));
    (((Rec_func_800AFB10_arg0 *) output)->m8) = (f32) (((((Rec_func_800AFB10_arg1 *) transform)->m8) * (((Rec_func_800AFB10_arg2 *) point)->m0)) + ((((Rec_func_800AFB10_arg1 *) transform)->m18) * (((Rec_func_800AFB10_arg2 *) point)->m4)) + ((((Rec_func_800AFB10_arg1 *) transform)->m28) * (((Rec_func_800AFB10_arg2 *) point)->m8)) + (((Rec_func_800AFB10_arg1 *) transform)->m38));
}

