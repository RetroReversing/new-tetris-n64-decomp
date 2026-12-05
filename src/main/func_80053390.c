#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;

extern U4 func_8006D344(s32);
extern void func_80052D24(u8 *, U4);

void func_80053390(u8 *arg0, s32 arg1) {
    U4 sp4 = func_8006D344(arg1);
    func_80052D24(arg0 + 0x20, sp4);
    *(s8 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x00) = 5;
    *(s32 *)(arg0 + 0x1C) = 3;
}

