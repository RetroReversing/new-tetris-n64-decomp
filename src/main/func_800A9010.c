#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u64 __ll_mul(s32, s32, f32, u32);
u64 __ull_div(u64, u32, u32, u32);
f32 __ull_to_f(u64, u32);
extern u8 D_800D6228[];
extern u8 D_800D7430[];
extern s32 D_801295E0;
extern s32 D_801295E4;
extern s32 D_801295E8;
extern s32 D_801295EC;
extern s32 D_801295F0;
extern s32 D_801295F4;

void func_800A9010(void *arg0) {
    f32 temp_fv1;
    f32 var_fv1;
    u64 temp_ret;

    temp_fv1 = (f32) ((u32) (D_801295E4 - D_801295E0) / 9765U);
    var_fv1 = 288.0f;
    if (temp_fv1 <= 64.0f) {
        var_fv1 = 64.0f;
    }
    if ((temp_fv1 > 64.0f) && (temp_fv1 <= 128.0f)) {
        var_fv1 = 128.0f;
    }
    if ((temp_fv1 > 128.0f) && (temp_fv1 <= 192.0f)) {
        var_fv1 = 192.0f;
    }
    if (temp_fv1 > 192.0f) {
        if (temp_fv1 <= 256.0f) {
            var_fv1 = 256.0f;
        }
    }
    func_800B1BFC(arg0, 0, D_800D7430, 0x120, 3, var_fv1 / 288.0f, 1.0f, 0x10, 0xD2, 0xFF, 0xFF, 0, 0x85);
    temp_fv1 = (f32) ((u32) (D_801295EC - D_801295E8) / 9765U);
    if (temp_fv1 < 2.0f) {
        temp_fv1 = 2.0f;
    }
    if (temp_fv1 > 288.0f) {
        temp_fv1 = 288.0f;
    }
    func_800B1BFC(arg0, 0, D_800D7430, 0x120, 3, temp_fv1 / 288.0f, 1.0f, 0x10, 0xD5, 0xFF, 0, 0, 0x85);
    temp_ret = __ll_mul(D_801295F0, D_801295F4, 0.0f, 0x40);
    temp_ret = temp_ret / 0xBB8;
    temp_ret = temp_ret / 0xD0;
    temp_fv1 = (f32)temp_ret;
    if (temp_fv1 < 2.0f) {
        temp_fv1 = 2.0f;
    }
    if (temp_fv1 > 288.0f) {
        temp_fv1 = 288.0f;
    }
    func_800B1BFC(arg0, 0, D_800D7430, 0x120, 3, temp_fv1 / 288.0f, 1.0f, 0x10, 0xD8, 0, 0xFF, 0, 0x85);
    func_800B1BFC(arg0, 0, D_800D6228, 0x120, 8, 1.0f, 1.0f, 0x10, 0xDB, 0xFF, 0xFF, 0xFF, 0x85);
}

