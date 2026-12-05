#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s8 a, b; } H2;
s32 func_80066C10(s32, s8 *);
s32 func_8006E5E0(s32, s32);

s32 func_80066D0C(volatile unsigned int arg0) {
    s32 dummy;
    H2 sp28;
    register s32 var_s0;
    register s32 temp;
    var_s0 = 0;
    if (0 < 4) {
        while (var_s0 < 4) {
            func_80066C10(var_s0, (s8 *)&sp28);
            temp = func_8006E5E0(sp28.a, sp28.b);
            if (*(u8 *)(temp + 1) != 7) {
                return 0;
            }
            var_s0 += 1;
        }
    }
    return 1;
}

