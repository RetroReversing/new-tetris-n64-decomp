#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 osInvalDCache(s32, s32);
s32 osVirtualToPhysical(s32);
s32 osWritebackDCache(s32, s32, s32);

s32 func_800BB660(s32 arg0, s32 arg1) {
    if (*(vs32 *)0xA4800018 & 3) {
        return -1;
    }
    if (arg0 == 1) {
        osWritebackDCache(arg1, 0x40, arg0);
    }
    *(vs32 *)0xA4800000 = osVirtualToPhysical(arg1);
    if (arg0 == 0) {
        *(vs32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(vs32 *)0xA4800010 = 0x1FC007C0;
    }
    if (arg0 == 0) {
        osInvalDCache(arg1, 0x40);
    }
    return 0;
}
