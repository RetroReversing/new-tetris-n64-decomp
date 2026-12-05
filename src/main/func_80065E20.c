#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair80065E20;

void func_80065E20(S_func_800659C0_arg0 *arg0, Pair80065E20 arg1, Pair80065E20 arg2, u16 arg3, Pair80065E20 arg4, u16 arg5) {
    arg0->unk_1A = arg5;
    arg0->unk_16 = (arg1.lo - arg0->unk_12) / arg5;
    arg0->unk_18 = (arg1.hi - arg0->unk_14) / arg5;
    arg0->unk_0E = (arg2.lo - arg0->unk_0A) / arg5;
    arg0->unk_10 = (arg2.hi - arg0->unk_0C) / arg5;
    arg0->unk_08 = (arg4.hi - arg0->unk_06) / arg5;
    arg0->unk_04 = (arg3 - arg0->unk_02) / arg5;
}

