#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80075FAC(void *);

void func_800760F4(u8 *arg0) {
    s32 j;
    s32 i;

    for (i = 0; i < 0x18; i++) {
        for (j = 0; j < 0x10; j++) {
            *(s32 *)(arg0 + (i << 6) + (j << 2)) = ((j << 24) + 0x07000000) / 24;
            *(s32 *)(arg0 + (i << 6) + (j << 2) + 0x600) = ((i << 24) + 0x02000000) / 24;
        }
    }
    func_80075FAC(arg0);
    *(s8 *)(arg0 + 0x1800) = 0x20;
}

