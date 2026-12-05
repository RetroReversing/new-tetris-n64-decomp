#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800757BC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    (*(s32 *)((s8 *)arg0 + 0)) = arg1;
    (*(s16 *)((s8 *)arg0 + 4)) = arg2;
    (*(s16 *)((s8 *)arg0 + 6)) = arg3;
    switch (*(u8 *)((s8 *)arg0 + 0x5C)) {
    case 2:
        if ((arg2 != 0x80) || (arg3 != 0x80)) {
            return 0;
        }
        break;
    case 0:
        break;
    case 1:
        if ((arg2 != 0x80) || (arg3 != 0x80)) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
