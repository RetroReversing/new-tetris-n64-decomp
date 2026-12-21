#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

s32 func_80059048(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_800D2CF0[];

struct __table_4_s16 { char pad[0x4]; s16 a[1]; };
typedef struct {
    char pad0[0x76];
    s16 m76;
} Rec_func_80078094_arg0;

void func_80078094(u8 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    if (arg1 >= 0x61 && arg1 < 0x7B) {
        arg1 = arg1 - 0x20;
    }
    if (arg1 < 0x20 || arg1 >= 0x60) {
        return;
    }
    {
        arg1 = arg1 - 0x20;
        func_80059048(arg2, *(s32 *)arg0, 0,
            ((Rec_func_80078094_arg0 *) arg0)->m76 * D_800D2CF0[arg1],
            ((struct __table_4_s16 *)(arg0))->a[D_800D2CF0[arg1]] - 1,
            D_800D2CF0[arg1] * ((Rec_func_80078094_arg0 *) arg0)->m76 + ((Rec_func_80078094_arg0 *) arg0)->m76 - 1,
            arg3, arg4, arg5, arg6, arg7, arg8);
    }
}

