#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern s32 func_800A35AC(void);

s32 func_800A35EC(s32 arg0, s32 arg1) {
    s32 tmp;
    if (arg0 == arg1) return arg0;
    if (arg1 < arg0) {
        tmp = arg0;
        arg0 = arg1;
        arg1 = tmp;
    }
    return (func_800A35AC() % (u32)(arg1 - arg0 + 1)) + arg0;
}

