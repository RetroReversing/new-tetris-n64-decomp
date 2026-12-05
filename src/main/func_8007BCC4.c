#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007BCC4(u8 *arg0, u32 arg1) {
    s32 sp4;
    u32 sp0;
    sp4 = 0;
    sp0 = 0;
    for (; sp0 < arg1; sp0 += 4) {
        sp4 += *(u8 *)(arg0 + sp0 + 0) ^ 0x10;
        sp4 -= *(u8 *)(arg0 + sp0 + 2);
        sp4 += *(u8 *)(arg0 + sp0 + 1) ^ 0x20;
        sp4 -= *(u8 *)(arg0 + sp0 + 3) * 2;
    }
    return sp4;
}

