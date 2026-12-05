#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_800812C4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *s1 = arg0;
    u8 *s2 = arg1;
    s32 c;
    while (arg2 != 0) {
        c = *s1 - *s2;
        if (c != 0) {
            return c;
        }
        s1++;
        s2++;
        arg2--;
    }
    return 0;
}

