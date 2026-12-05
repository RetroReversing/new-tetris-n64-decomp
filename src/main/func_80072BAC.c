#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u32 func_80060814(void);
extern void func_8006DE40(s32, s32, u8);
extern void func_8006E0E8(s32, s32, s32, s32);
extern void func_80072B58(void *);

void func_80072BAC(void *arg0) {
    register s32 var_s0;
    register s32 var_s1;
    register u32 temp_s2;

    for (var_s1 = 0; var_s1 < 0x13; var_s1++) {
        for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
            func_8006E0E8(var_s0, var_s1, var_s0, var_s1 + 1);
        }
    }
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        if (*(u8 *)((s8 *)arg0 + 1) != var_s0) {
            temp_s2 = func_80060814();
            func_8006DE40(var_s0, 0x13, (u8) (temp_s2 % 7U));
        }
    }
    *(u8 *)((s8 *)arg0 + 2) = *(u8 *)((s8 *)arg0 + 2) + 1;
    if (*(u8 *)arg0 == *(u8 *)((s8 *)arg0 + 2)) {
        func_80072B58(arg0);
    }
}

