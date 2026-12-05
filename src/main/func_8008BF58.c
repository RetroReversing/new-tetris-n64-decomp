#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_8008C104(void *);
s32 func_8008C130(void *);

void func_8008BF58(u8 *arg0, void *arg1) {
    *(s32 *)((s8 *)arg1 + 0) = func_8008C130(arg0);
    arg0 += 4;
    *(u8 *)((s8 *)arg1 + 4) = *arg0++;
    *(u8 *)((s8 *)arg1 + 5) = *arg0++;
    *(s32 *)((s8 *)arg1 + 8) = func_8008C104(arg0);
    arg0 += 4;
    *(s32 *)((s8 *)arg1 + 0xC) = func_8008C104(arg0);
    arg0 += 4;
}

