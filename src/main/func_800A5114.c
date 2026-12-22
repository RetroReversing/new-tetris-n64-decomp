#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern f64 D_800E09D8;
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

void func_800A5114(u8 *arg0, void *arg1) {
    f32 temp_fv0, sp48, temp_fs1;
    f32 *p;
    f32 sp3C, sp38, sp34;

    p = (f32 *)(arg0 + 0x10);
    sp38 = func_800B7B40((f32) ((f64) -*p * 0.017453293));
    temp_fs1 = func_800B81D0((f32) ((f64) -*p * 0.017453293));
    p++;
    sp3C = func_800B7B40((f32) ((f64) -*p * 0.017453293));
    sp48 = func_800B81D0((f32) ((f64) -*p * 0.017453293));
    p++;
    sp34 = func_800B7B40((f32) ((f64) -*p * 0.017453293));
    temp_fv0 = func_800B81D0((f32) ((f64) -*p * 0.017453293));
    p += 6;
    *(f32 *)((s8 *)arg1 + 8) = sp38;
    *(f32 *)((s8 *)arg1 + 0) = temp_fv0 * temp_fs1;
    *(f32 *)((s8 *)arg1 + 0x10) = (f32) ((sp34 * sp48) + ((temp_fv0 * sp38) * sp3C));
    *(f32 *)((s8 *)arg1 + 0x20) = (f32) ((sp34 * sp3C) - ((temp_fv0 * sp38) * sp48));
    *(f32 *)((s8 *)arg1 + 4) = (f32) (-sp34 * temp_fs1);
    *(f32 *)((s8 *)arg1 + 0x14) = (f32) ((temp_fv0 * sp48) - ((sp34 * sp38) * sp3C));
    *(f32 *)((s8 *)arg1 + 0x24) = (f32) ((temp_fv0 * sp3C) + ((sp34 * sp38) * sp48));
    *(f32 *)((s8 *)arg1 + 0x18) = (f32) (-temp_fs1 * sp3C);
    *(f32 *)((s8 *)arg1 + 0x28) = (f32) (temp_fs1 * sp48);
    *(f32 *)((s8 *)arg1 + 0x30) = p[-5];
    *(f32 *)((s8 *)arg1 + 0x34) = p[-4];
    *(f32 *)((s8 *)arg1 + 0x38) = p[-3];
    *(f32 *)((s8 *)arg1 + 0xC) = p[-2];
    *(f32 *)((s8 *)arg1 + 0x1C) = p[-1];
    *(f32 *)((s8 *)arg1 + 0x2C) = p[0];
    *(f32 *)((s8 *)arg1 + 0x3C) = 1.0f;
}

