#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;

extern void func_80064E10(s32, s32, H4 *);
extern s32 func_8006E4E8(s16, s16);

s32 func_800651C8(s32 arg0) {
    register s32 var_s0;
    H4 sp20;

    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        func_80064E10(arg0, var_s0, &sp20);
        if (func_8006E4E8(sp20.a, sp20.b) == 0) {
            return 0;
        }
    }
    return 1;
}

