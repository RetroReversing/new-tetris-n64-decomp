#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
} Rec_func_80054DA0_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
} Rec_func_80054DA0_arg1;

/**
 * Moves each of six signed 16-bit visual state values from the current state toward the target by the
 * supplied progress amount, scaled over 255 steps.
 */
void func_80054DA0(void *current, void *target, s32 progress) {
    (((Rec_func_80054DA0_arg0 *) current)->m0) = (s16) (((u32) (((((Rec_func_80054DA0_arg1 *) target)->m0) - (((Rec_func_80054DA0_arg0 *) current)->m0)) * progress) / 255U) + (((Rec_func_80054DA0_arg0 *) current)->m0));
    (((Rec_func_80054DA0_arg0 *) current)->m2) = (s16) (((u32) (((((Rec_func_80054DA0_arg1 *) target)->m2) - (((Rec_func_80054DA0_arg0 *) current)->m2)) * progress) / 255U) + (((Rec_func_80054DA0_arg0 *) current)->m2));
    (((Rec_func_80054DA0_arg0 *) current)->m4) = (s16) (((u32) (((((Rec_func_80054DA0_arg1 *) target)->m4) - (((Rec_func_80054DA0_arg0 *) current)->m4)) * progress) / 255U) + (((Rec_func_80054DA0_arg0 *) current)->m4));
    (((Rec_func_80054DA0_arg0 *) current)->m6) = (s16) (((u32) (((((Rec_func_80054DA0_arg1 *) target)->m6) - (((Rec_func_80054DA0_arg0 *) current)->m6)) * progress) / 255U) + (((Rec_func_80054DA0_arg0 *) current)->m6));
    (((Rec_func_80054DA0_arg0 *) current)->m8) = (s16) (((u32) (((((Rec_func_80054DA0_arg1 *) target)->m8) - (((Rec_func_80054DA0_arg0 *) current)->m8)) * progress) / 255U) + (((Rec_func_80054DA0_arg0 *) current)->m8));
    (((Rec_func_80054DA0_arg0 *) current)->mA) = (s16) (((u32) (((((Rec_func_80054DA0_arg1 *) target)->mA) - (((Rec_func_80054DA0_arg0 *) current)->mA)) * progress) / 255U) + (((Rec_func_80054DA0_arg0 *) current)->mA));
}

