#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void func_80077960(void *, s32, s32, s32, void *, s32, s32, s32, s32);
extern s32 func_80077D88(s32, u8 *);
extern s32 sprintf();
extern s32 D_800E20C0;

void func_80071480(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    char sp44[20];
    s32 pad;

    arg0 = arg0 / 60U;
    if ((arg0 - 0x4F1A00U >= 0 ? arg0 - 0x4F1A00U : 0x4F1A00U - arg0) < 0x34BC0U) {
        arg0 = 0U;
    }
    if (arg0 >= 0x8CA0U) {
        arg0 = 0x8C9FU;
    }
    if (arg0 < 0x258U) {
        sprintf(sp44, "%1.1d:%1.1d%1.1d", (u32)((arg0 / 60U) % 60U) % 10U, (arg0 % 60U) / 10U, (arg0 % 60U) % 10U);
    } else if (arg0 < 0xE11U) {
        sprintf(sp44, "%1.1d%1.1d:%1.1d%1.1d", ((arg0 / 60U) % 60U) / 10U, ((arg0 / 60U) % 60U) % 10U, (arg0 % 60U) / 10U, (arg0 % 60U) % 10U);
    } else {
        sprintf(sp44, "%1.1d:%1.1d%1.1d:%1.1d%1.1d", (u32)((arg0 / 60U / 60U) % 10U), ((arg0 / 60U) % 60U) / 10U, ((arg0 / 60U) % 60U) % 10U, (arg0 % 60U) / 10U, (arg0 % 60U) % 10U);
    }
    func_80077960(&D_800E20C0, arg1, arg2 - func_80077D88(arg1, sp44), arg3, sp44, arg4, arg5, arg6, arg7);
}

