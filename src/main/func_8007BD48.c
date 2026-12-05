#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u16 func_8007BD48(u8 *arg0, u32 arg1) {
    u16 sp6 = 0;
    u32 sp0;

    for (sp0 = 0; sp0 < arg1; sp0 += 4) {
        sp6 += (arg0[sp0] ^ 0x10);
        sp6 -= arg0[sp0 + 2];
        sp6 += (arg0[sp0 + 1] ^ 0x20);
        sp6 += (arg0[sp0 + 3] << 1);
    }
    return sp6;
}

