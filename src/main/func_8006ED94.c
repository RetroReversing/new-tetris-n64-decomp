#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void *D_8011FBF0;
u8 *func_8006ED94(void)
{
    register u8 *base;
    register s32 var_a1;
    register u8 *var_a2;
    base = (u8 *)D_8011FBF0;
    var_a2 = *(u8 **)base;
    var_a1 = 0;
    if ((*var_a2 != 0) && (var_a1 < (s32)*(base + 4))) {
        do {
            if ((*var_a2 ^ (var_a2 += 0x160, var_a1++, 0)) == 0) break;
        } while (var_a1 < (s32)*(base + 4));
    }
    *(base + 5) = *(base + 5) + 1;
    *var_a2 = 1;
    return var_a2;
}

