#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s8 *func_80081458(s8 *arg0, s32 arg1, s32 arg2) {
    s8 *p = arg0;
    if (arg2 != 0) {
        for (;;) {
            arg2 -= 1;
            *p = arg1;
            p += 1;
            if (arg2 == 0) break;
        }
    }
    return arg0;
}

