#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* identical to func_80054588 (matched), with its names changed by decompdecomp */
s32 func_80053F40();
s32 func_80069F10();
s32 func_8006DE40();
extern u8 D_800CFF00[];
void func_8005464C(s32 arg0, void *arg1)
{
    register s32 temp_s0;
    register s32 temp_s0_2;
    register s32 var_s2;
    temp_s0 = 0x13 - D_800CFF00[*(u8 *)((s8 *)arg1 + 9)];
    if (temp_s0 != 0x13) {
        func_80069F10(temp_s0);
        temp_s0_2 = temp_s0 + 1;
        if (temp_s0_2 < 0x14) {
            do {
                for (var_s2 = 0; var_s2 < 10; var_s2++) {
                    func_8006DE40(var_s2, temp_s0_2, 6);
                }
                temp_s0_2++;
            } while (temp_s0_2 < 0x14);
        }
        func_80053F40(arg0 + 0x6840, 0);
    }
}

