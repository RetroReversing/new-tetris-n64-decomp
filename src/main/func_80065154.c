#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;

extern void func_80064E10(s32, s32, H4 *);

s32 func_80065154(s32 arg0, s32 arg1) {
    register s32 var_s0;
    H4 sp20;

    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        func_80064E10(arg0, var_s0, &sp20);
        if (sp20.b < arg1) {
            return 1;
        }
    }
    return 0;
}

