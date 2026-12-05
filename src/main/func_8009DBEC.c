#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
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

void func_8009D948(void *, u8);
void func_8009DE40(void *, u8);

void func_8009DBEC(u8 *arg0, void *arg1) {
    s32 sp24;
    s32 sp20;
    u8 sp1F;
    u8 sp1E;

    for (sp24 = 0; sp24 < 0x10; sp24++) {
        M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x130) + (sp24 * 0x1D0), u8 *, 0) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x130) + (sp24 * 0x1D0), u8 *, 1) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x130) + (sp24 * 0x1D0), u8 *, 2) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x130) + (sp24 * 0x1D0), u8 *, 3) = 0xFF;
    }
    for (sp24 = 0; sp24 < 0x40; sp24++) {
        sp1E = arg0[sp24] & 0xF;
        sp1F = ((s32) arg0[sp24] >> 4) & 0xF;
        for (sp20 = 0; sp20 < 4; sp20++) {
            if (*(u8 *)((u8 *)M2C_FIELD(arg1, s32 *, 0x130) + (sp1F * 0x1D0) + sp20) == 0xFF) {
                *(u8 *)((u8 *)M2C_FIELD(arg1, s32 *, 0x130) + (sp1F * 0x1D0) + sp20) = (u8) sp24;
                M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x130) + (sp1F * 0x1D0), u8 *, 0x1A8) = sp1E;
                break;
            }
        }
    }
    for (sp24 = 0; sp24 < 0x10; sp24++) {
        func_8009D948(arg1, (u8) sp24);
        func_8009DE40(arg1, (u8) sp24);
    }
}

