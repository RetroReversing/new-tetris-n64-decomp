#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void * func_8008A5C8(s32, s32, u8); /* matched callee */
void func_8009DDF4(s32); /* matched callee */
s32 func_800A35EC(s32, s32); /* matched callee */
extern s32 D_800D3988;
extern s32 D_800D3D20;
extern u8 D_800D3D94;
extern s32 D_801235B0;

struct __rows_temp_s0_38 { struct { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[0x4]; u16 m24; char p26[0x12]; } e[1]; };
struct R1f { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[0x4]; u16 m24; char p26[0x12]; };
s32 func_80091744(void *arg0, s32 arg1, s32 *arg2) {
    s32 filler;
    s32 sp28;
    register struct R1f *temp_s0;

    temp_s0 = (*(s32 **)((s8 *)arg0 + 0x124));
    func_800A35EC(0, 0xFF);
    if (D_800D3D94 != 0) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 3U);
        return arg1;
    }
    if ((*(s32 *)((s8 *)arg0 + 0x114)) == 0) {
        func_8009DDF4((s32) arg0);
        if (D_800D3D20 != 0) {
            D_800D3D20 = 0;
        }
    }
    do { sp28 = 0; } while (0);
    if ((temp_s0->m24 & 0x8000) != 0x8000) {
        do {
            if (!((temp_s0[sp28].m24) & 8)) {
                do { (temp_s0[sp28].m1c) = 0xA0; } while (0);
                do { (temp_s0[sp28].m10) = 0xFF; } while (0);
                do { (temp_s0[sp28].m14) = 0xFF; } while (0);
                do { (temp_s0[sp28].m18) = 0xFF; } while (0);
            }
        } while ((temp_s0[++sp28].m24 & 0x8000) != 0x8000);
    }
    *arg2 = arg1;
    sp28 = arg1 + 1;
    temp_s0[arg1].m1c = 0xA0;
    temp_s0[arg1].m10 = 0xFF;
    temp_s0[arg1].m14 = 0xFF;
    temp_s0[arg1].m18 = 0xFF;
    if (((temp_s0[sp28].m24) & 0x8000) != 0x8000) {
        do {
            if (temp_s0[sp28 + 1].m24 & 0x8000) {
                sp28 = 0;
            }
            if ((temp_s0[sp28].m24) & 8) {
                if ((temp_s0[sp28].m24) & 0x200) {
                    func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 1U);
                    return sp28;
                }
            } else {
                func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 1U);
                return sp28;
            }
            sp28 += 1;
        } while (((temp_s0[sp28].m24) & 0x8000) != 0x8000);
    }
    return arg1;
}

