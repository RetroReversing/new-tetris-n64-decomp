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
} Rec_func_80054CA8_arg0;

/**
 * Scales and adds each of the six palette components using the supplied intensity factor.
 */
void func_80054CA8(void *palette, s32 intensity) {
    (((Rec_func_80054CA8_arg0 *) palette)->m0) = (s16) (((u32) ((((Rec_func_80054CA8_arg0 *) palette)->m0) * intensity) / 255U) + (((Rec_func_80054CA8_arg0 *) palette)->m0));
    (((Rec_func_80054CA8_arg0 *) palette)->m2) = (s16) (((u32) ((((Rec_func_80054CA8_arg0 *) palette)->m2) * intensity) / 255U) + (((Rec_func_80054CA8_arg0 *) palette)->m2));
    (((Rec_func_80054CA8_arg0 *) palette)->m4) = (s16) (((u32) ((((Rec_func_80054CA8_arg0 *) palette)->m4) * intensity) / 255U) + (((Rec_func_80054CA8_arg0 *) palette)->m4));
    (((Rec_func_80054CA8_arg0 *) palette)->m6) = (s16) (((u32) ((((Rec_func_80054CA8_arg0 *) palette)->m6) * intensity) / 255U) + (((Rec_func_80054CA8_arg0 *) palette)->m6));
    (((Rec_func_80054CA8_arg0 *) palette)->m8) = (s16) (((u32) ((((Rec_func_80054CA8_arg0 *) palette)->m8) * intensity) / 255U) + (((Rec_func_80054CA8_arg0 *) palette)->m8));
    (((Rec_func_80054CA8_arg0 *) palette)->mA) = (s16) (((u32) ((((Rec_func_80054CA8_arg0 *) palette)->mA) * intensity) / 255U) + (((Rec_func_80054CA8_arg0 *) palette)->mA));
}

