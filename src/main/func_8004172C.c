#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct S_D_8011FB70 {
    u8 unk_0[0xA];
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    u8 unk_10;
    s8 unk_11;
    s8 unk_12;
    u8 unk_13;
} S_D_8011FB70;

extern S_D_8011FB70 *D_8011FB70;

s32 func_800408B0(u8, u8, u8);
s32 func_800416CC(u8, u8, u8);

s32 func_8004172C(s8 arg0, s8 arg1, s8 arg2) {
    register S_D_8011FB70 *ptr;

    ptr = D_8011FB70;
    ptr->unk_11 += arg0;
    ptr->unk_12 += arg1;
    ptr->unk_A = (ptr->unk_A + arg2) & 3;
    if (func_800408B0(ptr->unk_12, ptr->unk_A, ptr->unk_13) != 0) {
        return 1;
    }
    if (func_800416CC(ptr->unk_11, ptr->unk_12, ptr->unk_A) == 0) {
        ptr->unk_11 -= arg0;
        ptr->unk_12 -= arg1;
        ptr->unk_A = (ptr->unk_A - arg2) & 3;
        return 0;
    }
    return 1;
}

