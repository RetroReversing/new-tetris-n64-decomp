#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007183C(s32);
void func_80071E58(void *);

void func_800720C0(u8 *arg0) {
    register s32 var_s0;
    register s32 var_s1;
    *(s8 *)(arg0 + 0x88) = 1;
    var_s1 = 0;
    var_s0 = *(s32 *)(arg0 + 0x80);
    if (var_s1 < *(u8 *)(arg0 + 0x7C)) {
        do {
            func_8007183C(var_s0);
            var_s1++;
            var_s0 += 0x34;
        } while (var_s1 < *(u8 *)(arg0 + 0x7C));
    }
    func_80071E58(arg0);
}

