#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 *D_800E1F30;

s32 func_8004191C(u8 arg0, u8 arg1) {
    register s8 var_a2;
    var_a2 = arg1;
    if (var_a2 >= 0) {
        do {
            if (*(u8 *)((u8 *)D_800E1F30 + ((arg0 + var_a2 * 0xA) * 3)) != 7)
                return 0;
            var_a2 = (s8)(var_a2 - 1);
        } while (var_a2 >= 0);
    }
    return 1;
}

