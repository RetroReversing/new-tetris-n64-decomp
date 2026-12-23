#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

M2C_UNK finishAudioMorph(void *);                      /* extern */
M2C_UNK setAudioMorphDebugState(void *, s32);                 /* extern */
M2C_UNK debugPrint(M2C_UNK *, u32, void *);      /* extern */
extern M2C_UNK gAudioMorphDebugFormat;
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

/**
 * Advances an audio morph by updating its ramped parameters and bounded fade values, and finalizes
 * morph data when its source pointer is outside the expected ROM range.
 */
void func_80070528(void *morph) {
    register u8 temp_t9;
    register u8 temp_s1;
    u8 temp_cmp;

    if ((((Rec_func_80070528_arg0 *) morph)->m130) != 0) {
        if (((((Rec_func_80070528_arg0 *) morph)->m130) >= 0x80000001U) && ((((Rec_func_80070528_arg0 *) morph)->m130) < 0x80400000U)) {
            finishAudioMorph(morph);
            (((Rec_func_80070528_arg0 *) morph)->m1) = (u8) ((((Rec_func_80070528_arg0 *) morph)->m1) | 1);
        } else {
            debugPrint(&gAudioMorphDebugFormat, (((Rec_func_80070528_arg0 *) morph)->m130), morph);
            setAudioMorphDebugState(morph, (((Rec_func_80070528_D_8011FCB0 *) D_8011FCB0)->mDC3C));
            finishAudioMorph(morph);
            (((Rec_func_80070528_arg0 *) morph)->m1) = (u8) ((((Rec_func_80070528_arg0 *) morph)->m1) | 1);
        }
    }
    if ((((Rec_func_80070528_arg0 *) morph)->m2) != 0) {
        (((Rec_func_80070528_arg0 *) morph)->m4) = (s16) ((((Rec_func_80070528_arg0 *) morph)->m4) + (((Rec_func_80070528_arg0 *) morph)->m10));
        (((Rec_func_80070528_arg0 *) morph)->m6) = (s16) ((((Rec_func_80070528_arg0 *) morph)->m6) + (((Rec_func_80070528_arg0 *) morph)->m12));
        (((Rec_func_80070528_arg0 *) morph)->m8) = (s16) ((((Rec_func_80070528_arg0 *) morph)->m8) + (((Rec_func_80070528_arg0 *) morph)->m14));
        (((Rec_func_80070528_arg0 *) morph)->mA) = (s16) ((((Rec_func_80070528_arg0 *) morph)->mA) + (((Rec_func_80070528_arg0 *) morph)->m16));
        (((Rec_func_80070528_arg0 *) morph)->mC) = (s16) ((((Rec_func_80070528_arg0 *) morph)->mC) + (((Rec_func_80070528_arg0 *) morph)->m18));
        (((Rec_func_80070528_arg0 *) morph)->mE) = (s16) ((((Rec_func_80070528_arg0 *) morph)->mE) + (((Rec_func_80070528_arg0 *) morph)->m1A));
        (((Rec_func_80070528_arg0 *) morph)->m2) = (u8) ((((Rec_func_80070528_arg0 *) morph)->m2) - 1);
    }
    if (((((Rec_func_80070528_arg0 *) morph)->m1C)) != (((Rec_func_80070528_arg0 *) morph)->m1E)) {
        temp_t9 = (((Rec_func_80070528_arg0 *) morph)->m1C);
        temp_s1 = ((volatile Rec_func_80070528_arg0 *) morph)->m1E;
        
        if ((((Rec_func_80070528_arg0 *) morph)->m1D) > 0) {
            if (((((Rec_func_80070528_arg0 *) morph)->m1D) + temp_t9) >= (s32) temp_s1) {
                (((Rec_func_80070528_arg0 *) morph)->m1C) = (u8) (((Rec_func_80070528_arg0 *) morph)->m1E);
                (((Rec_func_80070528_arg0 *) morph)->m1D) = 0;
            } else {
                (((Rec_func_80070528_arg0 *) morph)->m1C) = (u8) ((((Rec_func_80070528_arg0 *) morph)->m1C) + (((Rec_func_80070528_arg0 *) morph)->m1D));
            }
        }
        if ((((Rec_func_80070528_arg0 *) morph)->m1D) < 0) {
            if ((s32) temp_s1 >= ((((Rec_func_80070528_arg0 *) morph)->m1D) + temp_t9)) {
                (((Rec_func_80070528_arg0 *) morph)->m1C) = (u8) (((Rec_func_80070528_arg0 *) morph)->m1E);
                (((Rec_func_80070528_arg0 *) morph)->m1D) = 0;
            } else {
                (((Rec_func_80070528_arg0 *) morph)->m1C) = (u8) ((((Rec_func_80070528_arg0 *) morph)->m1C) + (((Rec_func_80070528_arg0 *) morph)->m1D));
            }
        }
    }
    if ((((Rec_func_80070528_arg0 *) morph)->m22) != 0) {
        (((Rec_func_80070528_arg0 *) morph)->m20) = (s16) ((((Rec_func_80070528_arg0 *) morph)->m20) + (((Rec_func_80070528_arg0 *) morph)->m22));
        if ((((Rec_func_80070528_arg0 *) morph)->m20) < 0) {
            (((Rec_func_80070528_arg0 *) morph)->m20) = 0;
            (((Rec_func_80070528_arg0 *) morph)->m22) = 0;
        }
        if ((((Rec_func_80070528_arg0 *) morph)->m20) >= 0x100) {
            (((Rec_func_80070528_arg0 *) morph)->m20) = 0xFF;
            (((Rec_func_80070528_arg0 *) morph)->m22) = 0;
        }
    }
}

