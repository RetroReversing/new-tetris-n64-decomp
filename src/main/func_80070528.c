#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800704E0(void *);                      /* extern */
M2C_UNK func_80070818(void *, s32);                 /* extern */
M2C_UNK func_800B3BFC(M2C_UNK *, u32, void *);      /* extern */
extern M2C_UNK D_800DD920;
extern void *D_8011FCB0;

typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
    char pad3[0x1];
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s16 mC;
    s16 mE;
    s16 m10;
    s16 m12;
    s16 m14;
    s16 m16;
    s16 m18;
    s16 m1A;
    u8 m1C;
    s8 m1D;
    u8 m1E;
    char pad1F[0x1];
    s16 m20;
    s16 m22;
    char pad24[0x10C];
    u32 m130;
} Rec_func_80070528_arg0;
typedef struct {
    char pad0[0xDC3C];
    s32 mDC3C;
} Rec_func_80070528_D_8011FCB0;

void func_80070528(void *arg0) {
    register u8 temp_t9;
    register u8 temp_s1;
    u8 temp_cmp;

    if ((((Rec_func_80070528_arg0 *) arg0)->m130) != 0) {
        if (((((Rec_func_80070528_arg0 *) arg0)->m130) >= 0x80000001U) && ((((Rec_func_80070528_arg0 *) arg0)->m130) < 0x80400000U)) {
            func_800704E0(arg0);
            (((Rec_func_80070528_arg0 *) arg0)->m1) = (u8) ((((Rec_func_80070528_arg0 *) arg0)->m1) | 1);
        } else {
            func_800B3BFC(&D_800DD920, (((Rec_func_80070528_arg0 *) arg0)->m130), arg0);
            func_80070818(arg0, (((Rec_func_80070528_D_8011FCB0 *) D_8011FCB0)->mDC3C));
            func_800704E0(arg0);
            (((Rec_func_80070528_arg0 *) arg0)->m1) = (u8) ((((Rec_func_80070528_arg0 *) arg0)->m1) | 1);
        }
    }
    if ((((Rec_func_80070528_arg0 *) arg0)->m2) != 0) {
        (((Rec_func_80070528_arg0 *) arg0)->m4) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->m4) + (((Rec_func_80070528_arg0 *) arg0)->m10));
        (((Rec_func_80070528_arg0 *) arg0)->m6) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->m6) + (((Rec_func_80070528_arg0 *) arg0)->m12));
        (((Rec_func_80070528_arg0 *) arg0)->m8) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->m8) + (((Rec_func_80070528_arg0 *) arg0)->m14));
        (((Rec_func_80070528_arg0 *) arg0)->mA) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->mA) + (((Rec_func_80070528_arg0 *) arg0)->m16));
        (((Rec_func_80070528_arg0 *) arg0)->mC) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->mC) + (((Rec_func_80070528_arg0 *) arg0)->m18));
        (((Rec_func_80070528_arg0 *) arg0)->mE) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->mE) + (((Rec_func_80070528_arg0 *) arg0)->m1A));
        (((Rec_func_80070528_arg0 *) arg0)->m2) = (u8) ((((Rec_func_80070528_arg0 *) arg0)->m2) - 1);
    }
    if (((((Rec_func_80070528_arg0 *) arg0)->m1C)) != (((Rec_func_80070528_arg0 *) arg0)->m1E)) {
        temp_t9 = (((Rec_func_80070528_arg0 *) arg0)->m1C);
        temp_s1 = ((volatile Rec_func_80070528_arg0 *) arg0)->m1E;
        
        if ((((Rec_func_80070528_arg0 *) arg0)->m1D) > 0) {
            if (((((Rec_func_80070528_arg0 *) arg0)->m1D) + temp_t9) >= (s32) temp_s1) {
                (((Rec_func_80070528_arg0 *) arg0)->m1C) = (u8) (((Rec_func_80070528_arg0 *) arg0)->m1E);
                (((Rec_func_80070528_arg0 *) arg0)->m1D) = 0;
            } else {
                (((Rec_func_80070528_arg0 *) arg0)->m1C) = (u8) ((((Rec_func_80070528_arg0 *) arg0)->m1C) + (((Rec_func_80070528_arg0 *) arg0)->m1D));
            }
        }
        if ((((Rec_func_80070528_arg0 *) arg0)->m1D) < 0) {
            if ((s32) temp_s1 >= ((((Rec_func_80070528_arg0 *) arg0)->m1D) + temp_t9)) {
                (((Rec_func_80070528_arg0 *) arg0)->m1C) = (u8) (((Rec_func_80070528_arg0 *) arg0)->m1E);
                (((Rec_func_80070528_arg0 *) arg0)->m1D) = 0;
            } else {
                (((Rec_func_80070528_arg0 *) arg0)->m1C) = (u8) ((((Rec_func_80070528_arg0 *) arg0)->m1C) + (((Rec_func_80070528_arg0 *) arg0)->m1D));
            }
        }
    }
    if ((((Rec_func_80070528_arg0 *) arg0)->m22) != 0) {
        (((Rec_func_80070528_arg0 *) arg0)->m20) = (s16) ((((Rec_func_80070528_arg0 *) arg0)->m20) + (((Rec_func_80070528_arg0 *) arg0)->m22));
        if ((((Rec_func_80070528_arg0 *) arg0)->m20) < 0) {
            (((Rec_func_80070528_arg0 *) arg0)->m20) = 0;
            (((Rec_func_80070528_arg0 *) arg0)->m22) = 0;
        }
        if ((((Rec_func_80070528_arg0 *) arg0)->m20) >= 0x100) {
            (((Rec_func_80070528_arg0 *) arg0)->m20) = 0xFF;
            (((Rec_func_80070528_arg0 *) arg0)->m22) = 0;
        }
    }
}

