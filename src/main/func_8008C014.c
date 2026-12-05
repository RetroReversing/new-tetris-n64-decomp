#include "decompdecomp_sync_ba2e006c05acd60c2917.h"
#line 1 "func.c"
s32 func_8008C0E0(void *);
s32 func_8008C104(void *);

void func_8008C014(u8 *arg0, void *arg1) {
    *(s32 *)((s8 *)arg1 + 0) = func_8008C104(arg0);
    arg0 += 4;
    *(s32 *)((s8 *)arg1 + 4) = func_8008C104(arg0);
    arg0 += 4;
    *(s32 *)((s8 *)arg1 + 8) = func_8008C104(arg0);
    arg0 += 4;
    *(s16 *)((s8 *)arg1 + 0xC) = func_8008C0E0(arg0);
    arg0 += 2;
    *(s16 *)((s8 *)arg1 + 0xE) = func_8008C0E0(arg0);
    arg0 += 2;
}

