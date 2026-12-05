#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80078244(s32, s32, s32, s32 *, s32, s32, s32, s32, s32, s32);
extern s32 D_800E20C0;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8007FE54_arg0;

void func_8007FE54(Rec_func_8007FE54_arg0 *arg0) {
    if (arg0->m18 >= 0x12C) return;
    if ((arg0->m18 + arg0->m10) < 0) return;
    func_80078244(arg0->m0, arg0->m4, arg0->m8, &D_800E20C0, arg0->m14, arg0->m18, 0xFF, 0xFF, 0xFF, 0xFF);
}

