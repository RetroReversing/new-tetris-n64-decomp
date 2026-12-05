#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void func_8008ED84(u8 *); /* matched callee */
s32 func_8008EE24(void *, s32); /* matched callee */
s32 func_8008EEFC(void *, void **); /* matched callee */
extern s32 *D_800DB050;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
    s32 m20;
    char pad24[0x14];
    void *m38;
    char pad3C[0xC];
    s32 m48;
} Rec_func_8008EAAC_sp44;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8008EAAC_sp4C;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8008EAAC_sp2C;

s32 *func_8008EAAC(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void *sp4C;
    void *temp_t6;
    u8 *sp44;
    s16 sp42;
    s32 *sp3C;
    s32 *sp38;
    s32 sp34;
    s32 sp30;
    s32 *sp2C;

    sp42 = 0;
    sp44 = D_800DB050;
    sp3C = arg0;
    sp30 = arg2;
    if (*D_800DB050 == 0) {
        *arg1 = 0;
        return arg0;
    }
    (((Rec_func_8008EAAC_sp44 *) sp44)->m1C) = func_8008EEFC(sp44, &sp4C);
    if (((((Rec_func_8008EAAC_sp44 *) sp44)->m1C) - (((Rec_func_8008EAAC_sp44 *) sp44)->m20)) < arg3) {
        do {
            (((Rec_func_8008EAAC_sp4C *) sp4C)->m10) = (s32) (func_8008EE24(sp44, M2C_FIELD(sp4C, s32 (**)(void *), 8)(sp4C)) + (((Rec_func_8008EAAC_sp44 *) sp44)->m1C));
            (((Rec_func_8008EAAC_sp44 *) sp44)->m1C) = func_8008EEFC(sp44, &sp4C);
        } while (((((Rec_func_8008EAAC_sp44 *) sp44)->m1C) - (((Rec_func_8008EAAC_sp44 *) sp44)->m20)) < arg3);
    }
    if (arg3 > 0) {
        do {
            if ((((Rec_func_8008EAAC_sp44 *) sp44)->m48) < arg3) {
                sp34 = (((Rec_func_8008EAAC_sp44 *) sp44)->m48);
            } else {
                sp34 = arg3;
            }
            sp38 = sp3C;
            sp38 = sp3C + 2;
            sp2C = sp3C;
            *sp3C = 0x07000000;
            (((Rec_func_8008EAAC_sp2C *) sp2C)->m4) = 0;
            temp_t6 = (((Rec_func_8008EAAC_sp44 *) sp44)->m38);
            M2C_FIELD(temp_t6, M2C_UNK (**)(void *, M2C_UNK, s32), 8)(temp_t6, 6, sp30);
            sp3C = M2C_FIELD(temp_t6, s32 *(**)(void *, s16 *, s32, s32, s32 *), 4)(temp_t6, &sp42, sp34, (((Rec_func_8008EAAC_sp44 *) sp44)->m20), sp38);
            arg3 -= sp34;
            sp30 += sp34 * 2 * 2;
            (((Rec_func_8008EAAC_sp44 *) sp44)->m20) = (s32) ((((Rec_func_8008EAAC_sp44 *) sp44)->m20) + sp34);
        } while (arg3 > 0);
    }
    *arg1 = (s32) ((s8 *)sp3C - (s8 *)arg0) >> 3;
    func_8008ED84(sp44);
    return sp3C;
}

