#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006EF40(s32 *arg0);
void func_800709D8(void *arg0, u8 arg1);
extern void *D_8011FC00;

void func_8006EFEC(void) {
    register void *temp_s0 = D_8011FC00;
    register s32 *var_s1;
    register s32 var_s2;

    var_s2 = *((u8 *)temp_s0 + 5);
    var_s1 = *(s32 **)temp_s0;
    if (var_s2 != 0) {
        do {
            if (*var_s1 != 0) {
                func_800709D8((void *)((s32)*var_s1 + 0x28), *((u8 *)temp_s0 + 6));
                func_8006EF40(var_s1);
                var_s2--;
            }
            var_s1++;
        } while (var_s2 != 0);
    }
}

