#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
f32 func_800A38B8(u8 arg0);
f32 func_800A3928(u8 arg0, f32 arg1, f32 arg2) {
    if (arg1 == arg2) return arg1;
    if (arg2 < arg1) {
        f32 tmp = arg1;
        arg1 = arg2;
        arg2 = tmp;
    }
    return (func_800A38B8(arg0) * (arg2 - arg1)) + arg1;
}

