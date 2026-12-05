#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007240C(u8, s32);
s32 func_80072494(u8);
s32 func_800724C0(u8, s32);
extern void *D_8011FC70;

void func_8007257C(u8 arg0) {
    register s32 limit;
    register s32 count;
    register s32 i;

    limit = *(u8 *)((u8 *)D_8011FC70 + 4) - 1;
    count = func_80072494(arg0);
    if (count < limit) {
        i = count;
        while (1) {
            i++;
            if (func_800724C0(arg0, i) != 0)
                break;
            if (limit < i)
                break;
        }
        if (limit >= i)
            func_8007240C(arg0, i);
    }
}

