#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 strlen(s32);
extern s32 func_8008369C(u8, s32, s32, s32, s32, s32, s32);

s32 func_800837FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    u8 sp2C;

    sp2E = 0;
    sp2D = 0;
    sp2C = (u8) arg1;
    if ((s32) sp2E < strlen(arg0)) {
        do {
            sp2F = *(u8 *)(sp2E + arg0);
            if (sp2F == 0xA) {
                sp2D = 0xFF;
                arg2 += 9;
                arg1 = (s32) sp2C;
            } else {
                arg1 = sp2C + (sp2D * 8);
                func_8008369C(sp2F, arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6);
            }
            (sp2E += 1, sp2D += 1);
        } while ((s32) sp2E < strlen(arg0));
    }
    return (arg1 << 0x10) | arg2;
}

