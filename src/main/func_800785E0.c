#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007AEB0(void *);

void func_800785E0(void *arg0) {
    void *sp1C;

    sp1C = arg0;
    do {
        if ((((*(u8 *)((s8 *)sp1C + 0xB)) & 0xF) == 0xF) ||
            (((*(u8 *)((s8 *)sp1C + 0xB)) & 0xF) == 0xE) ||
            (((*(u8 *)((s8 *)sp1C + 0xB)) & 0xF) == 0xA) ||
            (((*(u8 *)((s8 *)sp1C + 0xB)) & 0xF) == 9) ||
            (((*(u8 *)((s8 *)sp1C + 0xB)) & 0xF) == 8)) {
        } else if ((*(u8 *)((s8 *)(*(s32 **)((s8 *)sp1C + 0xC)) + 0xD0)) == 0) {
            func_8007AEB0(sp1C);
        }
        sp1C = (*(s32 **)((s8 *)sp1C + 0x10));
    } while (sp1C != arg0);
}

