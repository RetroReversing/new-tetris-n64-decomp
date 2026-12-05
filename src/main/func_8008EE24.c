#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern f64 D_800DFB90;

typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_8008EE24_arg0;

s32 func_8008EE24(void *arg0, s32 arg1) {
    s32 temp_t9;
    f32 temp_f6;
    temp_f6 = (f32)(((f64)((f32)arg1 * (f32)(((Rec_func_8008EE24_arg0 *)arg0)->m44))) / D_800DFB90);
    temp_t9 = (s32)temp_f6;
    temp_t9 &= ~0xF;
    return temp_t9;
}

