#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80075FAC(void *);

void func_800761D0(u8 *arg0, s32 arg1) {
    s32 j;
    s32 i;
    s32 counter;

    counter = arg1;
    if (arg1 > 0) {
        do {
            for (i = 0; i < 0x18; i++) {
                for (j = 0; j < 0x10; j++) {
                    *(s32 *)((char *)arg0 + (i << 6) + (j << 2)) += *(s32 *)((char *)arg0 + (i << 6) + (j << 2) + 0xC00);
                    *(s32 *)((char *)arg0 + (i << 6) + (j << 2) + 0x600) += *(s32 *)((char *)arg0 + (i << 6) + (j << 2) + 0x1200);
                }
            }
            *(u8 *)(arg0 + 0x1800) -= 1;
            if (*(u8 *)(arg0 + 0x1800) == 0) {
                func_80075FAC(arg0);
                *(s8 *)(arg0 + 0x1800) = 0x20;
            }
        } while (--counter > 0);
    }
}

