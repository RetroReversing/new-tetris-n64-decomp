#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern char D_800DE9B4[];
extern char D_800DE9CC[];
void func_8004A5A0(s32, s32, s32);
s32 func_8007FDB0(void *, s32);
void func_8007FFB8(u8 *);
s32 func_8008080C(void *, s32);

s32 func_8008023C(u8 *arg0, s32 arg1) {
    s32 sp3C;
    register u32 var_s0;
    register s32 var_s1;
    register s32 temp_s3;

    sp3C = 0;
    if (arg0[0] == 0) {
        func_8004A5A0((s32)D_800DE9B4, (s32)D_800DE9CC, 0x1C4);
    }
    func_8007FFB8(arg0);
    if (arg0[1] != 0) {
        return 1;
    }
    func_8008080C(arg0 + 0x104, arg1 + 1);
    if (sp3C < arg1) {
loop_5:
        var_s0 = *(u32 *)(arg0 + 0xFC);
        var_s1 = *(s32 *)(arg0 + 0xF8) + (var_s0 * 0x1C);
        if (*(u32 *)(arg0 + 0x100) >= var_s0) {
            do {
                temp_s3 = func_8007FDB0((void *)var_s1, 1);
                switch (temp_s3) {
                case 1:
                    *(u32 *)(arg0 + 0xFC) = *(u32 *)(arg0 + 0xFC) + 1;
                    break;
                case 2:
                    if (*(u32 *)(arg0 + 0x100) < (u32)(*(s32 *)(arg0 + 0xF4) - 1)) {
                        *(u32 *)(arg0 + 0x100) = *(u32 *)(arg0 + 0x100) + 1;
                    }
                    break;
                }
                var_s0 += 1;
                var_s1 += 0x1C;
            } while (*(u32 *)(arg0 + 0x100) >= var_s0);
        }
        if (*(u32 *)(arg0 + 0xFC) > *(u32 *)(arg0 + 0x100)) {
            return 1;
        }
        sp3C += 1;
        if (sp3C >= arg1) {
            goto block_16;
        }
        goto loop_5;
    }
block_16:
    return 0;
}

