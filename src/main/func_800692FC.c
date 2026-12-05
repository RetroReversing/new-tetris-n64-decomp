#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006D450(s32, s32);
s32 func_8006D5BC(void *);
s32 func_80070860(s32, void *, s32);
extern s32 D_800D0020;
struct __rows_arg0_4 { char pad[0x8]; struct { s32 m0; } e[1]; };

void func_800692FC(u8 *arg0, s32 arg1)
{
    register void *temp_s0;
    register s32 var_s1;

    *(s8 *)(arg0 + 4) = 0x18;
    func_8006D5BC(((struct __rows_arg0_4 *)arg0)->e[0].m0);
    for (var_s1 = 1; var_s1 < 0xA; var_s1++) {
        func_8006D5BC(((struct __rows_arg0_4 *)arg0)->e[var_s1].m0);
        func_8006D450(((struct __rows_arg0_4 *)arg0)->e[var_s1].m0, ((struct __rows_arg0_4 *)arg0)->e[0].m0);
    }
    for (var_s1 = 0; var_s1 < 0xA; var_s1++) {
        temp_s0 = (void *)((struct __rows_arg0_4 *)arg0)->e[var_s1].m0;
        *(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0xC)) + 0x4A) =
            (s16)((0xFF - *(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0xC)) + 0x48)) / 24);
        func_80070860(*(s32 *)((s8 *)temp_s0 + 0xC) + 0x28, &D_800D0020, 0x18);
    }
    *(s8 *)(arg0 + 0) = 6;
    *(s8 *)(arg0 + 3) = 0;
    *(s8 *)(arg0 + 2) = 0;
}

