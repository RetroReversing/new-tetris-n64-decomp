#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u32 func_80081390(u32 arg0, u32 arg1, s32 arg2) {
    u8 *d = (u8 *)arg0;
    u8 *s = (u8 *)arg1;

    if (arg2 == 0 || d == s) {
        return arg0;
    }
    if ((u32)d < (u32)s) {
        do {
            *d++ = *s++;
            arg2--;
        } while (arg2 != 0);
    } else {
        d += arg2;
        s += arg2;
        do {
            *--d = *--s;
            arg2--;
        } while (arg2 != 0);
    }
    return arg0;
}

