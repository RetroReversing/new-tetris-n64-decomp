#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern void func_800529A8(void *, s32);
extern void func_80069668(void *);
extern void func_800696F4(void *, s32, u8);
extern void func_80072300(u8);
extern void func_80073030(u32);
extern void *func_8008A5C8(s32, s32, u8);
extern s32 func_8006AC2C(s32, s32);
extern u8 D_800D0540;
extern s32 D_800D3A90;
extern s32 D_8011EF10;
extern u8 D_8011EF21;
extern void *D_8011FB70;
extern s32 D_801235B0;

void func_800698E0(u8 *arg0) {
    register u8 *var_s0;
    register s32 var_s1;
    register s32 temp_s2;
    register s32 temp_s3;
    register s32 var_s4;
    register s32 temp_v0;

    if ((F(arg0, u32, 0x3F0) == 4) && (F(D_8011FB70, u8, 0x13) == 5)) {
        var_s4 = 1;
        func_800529A8(D_8011EF10 + 0x14, 1);
    } else {
        var_s4 = 0;
    }
    if (F(arg0, u32, 0x3F0) < 4U) {
        if (F(arg0, u32, 0x3F0) >= 2U) {
            func_80073030(F(arg0, u32, 0x3F0) - 1);
        }
    } else {
        func_80073030(F(arg0, u32, 0x3F0));
    }
    var_s1 = 0;
    var_s0 = arg0 + 3;
    for (; (u32)var_s1 < 0x14U; var_s1++, var_s0 += 2) {
        func_80069668((arg0 + 0x2C) + (var_s1 * 0x30));
        if (F(var_s0, u8, 1) != 0) {
            func_800529A8(D_8011EF10 + 0x14, 1);
            temp_v0 = func_8006AC2C(var_s1, 1);
            func_800529A8(D_8011EF10 + 0x14, temp_v0 * 5);
            temp_s2 = temp_v0 > 0;
            temp_v0 = func_8006AC2C(var_s1, 2);
            func_800529A8(D_8011EF10 + 0x14, temp_v0 * 0xA);
            temp_s3 = temp_v0 > 0;
            if ((temp_s2 != 0) || (temp_s3 != 0)) {
                D_800D0540 += 1;
                func_80073030(1U);
            }
            if (temp_s3 != 0) {
                func_800696F4((arg0 + 0x2C) + (var_s1 * 0x30), var_s1, 3U);
            } else if (temp_s2 != 0) {
                func_800696F4((arg0 + 0x2C) + (var_s1 * 0x30), var_s1, 2U);
            } else if (var_s4 != 0) {
                func_800696F4((arg0 + 0x2C) + (var_s1 * 0x30), var_s1, 4U);
            } else {
                func_800696F4((arg0 + 0x2C) + (var_s1 * 0x30), var_s1, 1U);
            }
        }
    }
    if (D_800D0540 != 0) {
        switch (D_800D0540) {
        case 1:
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0xFU);
            break;
        case 2:
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0xFU);
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0x11U);
            break;
        case 3:
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0xFU);
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0x11U);
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0x13U);
            break;
        case 4:
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0xFU);
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0x11U);
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0x12U);
            func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 0x13U);
            break;
        }
        D_800D0540 = 0;
    }
    func_80072300(D_8011EF21);
    F(arg0, s8, 0) = 3;
    F(arg0, s8, 2) = 0;
}

