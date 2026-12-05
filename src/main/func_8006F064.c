#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800709D8(void *arg0, u8 arg1);

void func_8006F064(void *arg0, u8 arg1) {
    register s32 var_s0;
    register s32 *var_s1;

    *((u8 *)arg0 + 6) = arg1;
    var_s0 = *((u8 *)arg0 + 5);
    var_s1 = *(s32 **)arg0;
    if (var_s0 > 0) {
        do {
            if (*var_s1 != 0) {
                func_800709D8((void *)((s32)*var_s1 + 0x28), arg1);
                var_s0--;
            }
            var_s1++;
        } while (var_s0 > 0);
    }
}

