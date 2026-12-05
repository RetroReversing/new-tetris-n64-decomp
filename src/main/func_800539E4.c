#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8004376C(void);
void func_800688E0(void);
u8 func_80072F1C(s32 arg0);
void func_8004A5A0(s32 arg0, s32 arg1, s32 arg2);
extern s32 D_801109F4;

void func_800539E4(void *arg0) {
    register s32 temp_v0;

    temp_v0 = func_80072F1C(D_801109F4);
    switch (temp_v0) {
        case 0:
            break;
        case 1:
            *(s8 *)((s8 *)arg0 + 0) = 7;
            *(s8 *)((s8 *)arg0 + 2) = 0;
            func_800688E0();
            break;
        case 2:
            func_8004376C();
            *(s8 *)((s8 *)arg0 + 0) = 7;
            func_800688E0();
            break;
        case 3:
            *(s8 *)((s8 *)arg0 + 3) = 1;
            break;
        default:
            func_8004A5A0("invalid retval", "frameact.c", 0xFD);
            break;
    }
}

