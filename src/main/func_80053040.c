#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FB70;
extern u8 *D_8011FB80;
extern u8 *D_8011F230;
extern void *D_8011FC00;

extern s32 func_8004A5A0(char *, char *, s32);
extern void func_80052AA0(void *, u32);
extern void func_80052DA0(u8 *, u32);
extern void func_80052F3C(u8 *, u32);
extern void func_80052FC8(u8 *, u32);
extern void func_80060770(void *, f32);
extern void func_8006F064(void *, s32);

u8 func_80053040(u8 *arg0, u32 arg1) {
    register s32 temp_s0;

    if (arg0[0x18] == 0) {
        return 2;
    }
    arg0[1] = 0;
    func_80060770(arg0 + 0xC, (f32)arg1);
    temp_s0 = (u32)*(f32 *)(arg0 + 0xC);
    temp_s0 = (u8)temp_s0;
    D_8011FB70[0x14] = temp_s0;
    D_8011FB80[0x291A] = temp_s0;
    D_8011F230[0x5210] = temp_s0;
    D_8011F230[0x5729] = temp_s0;
    D_8011F230[0x5C58] = temp_s0;
    D_8011F230[0x6171] = temp_s0;
    func_8006F064(D_8011FC00, temp_s0);

    switch (arg0[0]) {
        case 1:
            func_80052DA0(arg0, arg1);
            break;
        case 2:
            func_80052F3C(arg0, arg1);
            break;
        case 3:
            func_80052FC8(arg0, arg1);
            break;
        case 4:
            arg0[1] = 1;
            break;
        default:
            func_8004A5A0("invalid state", "gamefinish.c", 0x17F);
            break;
    }
    func_80052AA0(arg0 + 0x20, arg1);
    return arg0[1];
}

