#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8004A34C(void);
void func_800746C0(s32, s32, s32);
s32 func_80074888(s32, s32);
s32 func_8007E03C(s32);
extern u8 D_273A00[];

void func_800571D4(void *arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0;
    register s32 temp_s1;
    register s32 temp_s2;
    register u8 temp_s3;

    func_8004A34C();
    temp_s0 = func_80074888(D_273A00, arg1);
    temp_s1 = func_80074888(D_273A00, arg2);
    *(s32 *)((u8 *)arg0 + 0) = func_8007E03C(temp_s0);
    func_800746C0(D_273A00, *(s32 *)((u8 *)arg0 + 0), arg1);
    *(s32 *)((u8 *)arg0 + 4) = func_8007E03C(temp_s1);
    func_800746C0(D_273A00, *(s32 *)((u8 *)arg0 + 4), arg2);
    *(s16 *)((u8 *)arg0 + 8) = 0;
    *(s16 *)((u8 *)arg0 + 0xA) = 0;
    *(s16 *)((u8 *)arg0 + 0xC) = 0x400;
    *(s16 *)((u8 *)arg0 + 0xE) = 0x400;
    *(u8 *)((u8 *)arg0 + 0x13) = 0xFF;
    temp_s3 = *(u8 *)((u8 *)arg0 + 0x13);
    *(u8 *)((u8 *)arg0 + 0x12) = temp_s3;
    temp_s2 = temp_s3 & 0xFF;
    *(s8 *)((u8 *)arg0 + 0x11) = temp_s2;
    *(s8 *)((u8 *)arg0 + 0x10) = temp_s2;
}

