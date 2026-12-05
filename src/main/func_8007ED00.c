#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 func_800A3AF0(void);
extern u8 *D_800E20C0;
extern f32 D_801201F0;
extern f32 D_801201F4;

s32 func_8007ED00(void) {
    s32 *sp44;
    s32 *sp40;
    s32 *sp3C;
    s32 *sp38;
    s32 *sp34;
    s32 *sp30;
    s32 *sp2C;
    s32 *sp28;
    register s32 var_s0;

    if ((f64)D_801201F4 <= 1.0) {
        sp44 = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp44[0] = 0xE7000000;
        sp44[1] = 0;
        sp40 = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp40[0] = 0xE3000A01;
        sp40[1] = 0;
        sp3C = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp3C[0] = 0xD9C0F9FA;
        sp3C[1] = 0;
        sp38 = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp38[0] = 0xE200001C;
        sp38[1] = 0x504240;
        sp34 = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp34[0] = 0xFCFFFFFF;
        sp34[1] = 0xFFFDF6FB;
        sp30 = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp30[0] = 0xFA000000;
        sp30[1] = (u8)(D_801201F4 * 255.0f) | -256;
        sp2C = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp2C[0] = 0xF66404B0;
        sp2C[1] = 0;
        sp28 = (s32 *)D_800E20C0;
        D_800E20C0 += 8;
        sp28[0] = 0xE7000000;
        sp28[1] = 0;
        var_s0 = func_800A3AF0();
        D_801201F4 += (D_801201F0 * (f32)var_s0);
        if ((f64)D_801201F4 >= 1.0) {
            return 1;
        }
        return 0;
    }
    return 1;
}

