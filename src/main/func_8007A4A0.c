#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800E1F10;

s8 func_8007A4A0(s32 arg0) {
    u8 sp7;
    s32 sp0;

    sp7 = (*(u8 *)((s8 *)(D_800E1F10 + arg0) + (-1)));
    sp0 = 0;
loop_1:
    if (!(sp7 & (1 << sp0))) {
        return sp0;
    }
    sp0 = (sp0 + 1);
    if (sp0 >= 0x20) {
        return -1;
    }
    goto loop_1;
}

