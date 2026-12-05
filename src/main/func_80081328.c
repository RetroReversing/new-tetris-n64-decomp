#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u8 *func_80081328(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *dst = arg0;
    u8 *src = arg1;
    if (arg2 == 0 || dst == src)
        return arg0;
    do {
        *dst++ = *src++;
        arg2--;
    } while (arg2 != 0);
    return arg0;
}

