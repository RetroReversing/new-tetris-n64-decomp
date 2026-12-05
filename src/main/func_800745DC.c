#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

void func_800ABFF0(s32, s32 *, s32);
void osWritebackDCacheAll(void);
extern s32 D_800D0600;
extern volatile s32 D_8011FCA4;

s32 func_800745DC(s32 arg0, s32 arg1) {
    s32 sp28[2];
    s32 sp18[4];

    D_8011FCA4 = 0;
    if (D_800D0600 != 0) {
loop_1:
        if (D_8011FCA4 != 0x1E) {
            D_8011FCA4 += 1;
            if (D_800D0600 != 0) {
                goto loop_1;
            }
        }
    }
    D_800D0600 = 1;
    osWritebackDCacheAll();
    func_800ABFF0(arg0, sp28, 2);
    func_800ABFF0((arg0 + 2) + (arg1 << 2), sp18, 4);
    func_800ABFF0((arg0 + 2) + ((arg1 + 1) << 2), sp18 + 2, 4);
    D_800D0600 = 0;
    return sp18[2] - sp18[0];
}

