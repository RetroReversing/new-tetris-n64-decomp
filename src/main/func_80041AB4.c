#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 *D_800E1F30;

s32 func_80041AB4(u8 arg0, u8 arg1) {
    register u8 var_a2;
    if (arg1 == 0x14)
        return 1;
    var_a2 = arg0;
    while (var_a2 < arg0 + 4) {
        if (*(u8 *)((u8 *)D_800E1F30 + ((var_a2 + arg1 * 0xA) * 3)) == 7)
            return 0;
        var_a2 = (u8)(var_a2 + 1);
    }
    return 1;
}

