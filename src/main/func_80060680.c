#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80060680(s32 arg0, void *arg1, s16 arg2, s16 arg3) {
    switch (arg0) {
        case 0:
            *(s16 *)((s8 *)arg1 + 0) = arg2;
            *(s16 *)((s8 *)arg1 + 2) = arg3;
            break;
        case 1:
            *(s16 *)((s8 *)arg1 + 0) = (s16) -arg3;
            *(s16 *)((s8 *)arg1 + 2) = arg2;
            return;
        case 2:
            *(s16 *)((s8 *)arg1 + 0) = (s16) -arg2;
            *(s16 *)((s8 *)arg1 + 2) = (s16) -arg3;
            return;
        case 3:
            *(s16 *)((s8 *)arg1 + 0) = arg3;
            *(s16 *)((s8 *)arg1 + 2) = (s16) -arg2;
            return;
    }
}

