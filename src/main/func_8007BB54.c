#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void bzero(void *, s32);
extern void func_8003B0A8(void *, s32);
extern s32 D_800E1F10;

void func_8007BB54(s32 arg0, void *arg1) {
    s32 sp1C;

    bzero((void *)arg0, D_800E1F10);
    for (sp1C = 0; sp1C < D_800E1F10; sp1C++) {
        *(u8 *)(*(u8 **)((u8 *)arg1 + 0x25B0) + sp1C) = 1;
    }
    *(s8 *)(arg0 + D_800E1F10 - 2) = 0x69;
    *(s8 *)(arg0 + D_800E1F10 - 1) = 0;
    *(s8 *)(arg0 + D_800E1F10 - 3) = 0;
    *(s8 *)(arg0 + D_800E1F10 - 4) = 0;
    *(s8 *)(arg0 + D_800E1F10 - 5) = 0;
    *(s8 *)(arg0 + D_800E1F10 - 6) = 0;
    func_8003B0A8(arg1, arg0);
    if (*(u8 *)((u8 *)arg1 + 0x25B9) != 0) {
        do {
        } while (*(u8 *)((u8 *)arg1 + 0x25B9) != 0);
    }
}

