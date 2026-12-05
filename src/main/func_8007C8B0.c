#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800A35EC(s32, s32);
f32 func_800A36F0(f32, f32);
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

extern f32 D_800DDF20;
extern f32 D_800DDF24;
extern f32 D_800DDF28;
extern f32 D_800DDF2C;
extern f32 D_800DDF30;
extern f32 D_800DDF34;
extern f32 D_800DDF38;
extern f32 D_8011FE10[][7];
extern f32 D_8011FE14[][7];
extern f32 D_8011FE18[][7];
extern f32 D_8011FE24[][7];
extern f32 D_8011FE28[][7];

void func_8007C8B0(void) {
    s32 dummy;
    f32 sp28;
    s32 i;

    i = 0;
    sp28 = 0.0f;
    do {
        D_8011FE14[i][0] = func_800A36F0(0.0f, D_800DDF20);
        D_8011FE18[i][0] = func_800A36F0(D_800DDF24, D_800DDF28) * (f32)((func_800A35EC(1, 2) * 2) - 1);
        D_8011FE10[i][0] = D_800DDF2C;
        D_8011FE10[i][3] = D_8011FE10[i][0] * func_800B81D0(D_8011FE14[i][0]);
        D_8011FE10[i][4] = D_8011FE10[i][0] * func_800B7B40(D_8011FE14[i][0]);
        D_8011FE24[i][0] = func_800A36F0(0.0f, D_800DDF30);
        D_8011FE28[i][0] = func_800A36F0(D_800DDF34, D_800DDF38) * (f32)((func_800A35EC(1, 2) * 2) - 1);
    } while (++i < 5);
}

