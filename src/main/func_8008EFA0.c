#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8008EFA0(s32 arg0, u8 *arg1) {
    s16 sp6;
    s16 sp4;

    *(s32 *)(arg1 + 0x1004) = 0;
    *(s32 *)(arg1 + 0) = arg0;
    *(s32 *)(arg1 + 0x1008) = *(s32 *)(arg1 + 0x1004);

    sp6 = 0;
    do {
        *(s8 *)(arg1 + sp6 + 4) = (s8)sp6;
    } while (++sp6 < 0x100);

    sp6 = 0x100;
    do {
        *(s8 *)(arg1 + sp6 + 4) = (s8)(0x1FF - sp6);
    } while (++sp6 < 0x200);

    sp6 = 0;
    do {
        sp4 = 0;
        do {
            *(s8 *)((arg1 + ((sp6 * 4) + sp4)) + 0x204) = (s8)sp6;
        } while (++sp4 < 4);
    } while (++sp6 < 0x100);

    sp6 = 0x600;
    do {
        *(s8 *)(arg1 + sp6 + 4) = (s8)(sp6 & 0xFF);
    } while (++sp6 < 0x1000);

    *(s8 *)(arg1 + 0x100C) = 0;
    *(s16 *)(arg1 + 0x100E) = 0;
}
