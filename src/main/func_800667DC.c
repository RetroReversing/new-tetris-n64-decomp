#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 lo; u16 hi; } Pair800667DC;
s32 func_800653E4();
s32 func_8006553C();
s32 func_8006677C();

void func_800667DC(u8 *arg0, Pair800667DC arg1, Pair800667DC arg2, Pair800667DC arg3) {
    *(s8 *)((s8 *)arg0 + 0x52A) = 0;
    if ((*(u16 *)((s8 *)arg0 + 0x528) != arg3.hi) ||
        (*(s16 *)((s8 *)arg0 + 0x524) != arg2.lo) ||
        (*(s16 *)((s8 *)arg0 + 0x526) != arg1.lo)) {
        *(s8 *)((s8 *)arg0 + 0x52A) = 1;
        *(u16 *)((s8 *)arg0 + 0x528) = arg3.hi;
        *(s16 *)((s8 *)arg0 + 0x524) = arg2.lo;
        *(s16 *)((s8 *)arg0 + 0x526) = arg1.lo;
        func_800653E4(arg0 + 8, *(s32 *)((s8 *)arg0 + 0x520), arg1, arg2, arg3.hi, 0xFF);
        func_8006553C(arg0 + 0x500, arg0 + 8);
        func_8006677C(arg0);
    }
}

