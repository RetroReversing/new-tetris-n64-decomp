#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern void guOrthoF(f32 *m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g);
extern void guMtxF2L(f32 *m, s32 arg);

void func_800BB464(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    f32 sp28[16];

    guOrthoF(sp28, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    guMtxF2L(sp28, arg0);
}

