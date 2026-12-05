#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern void guRotateRPYF(f32 *, f32, f32, f32);
extern void guMtxF2L(f32 *, void *);
void func_800B9F8C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 mtx[4][4];
    guRotateRPYF(mtx, arg1, arg2, arg3);
    guMtxF2L(mtx, (void *)arg0);
}

