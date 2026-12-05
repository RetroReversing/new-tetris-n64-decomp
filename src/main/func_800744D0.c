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

M2C_UNK func_800ABFF0(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern s32 D_800D0600;
extern s32 D_8011FCA0;

void func_800744D0(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    s32 sp34;
    u8 sp28[0xC];
    u8 sp18[0x10];

    D_8011FCA0 = 0;
    if (D_800D0600 != 0) {
        do {
            if (D_8011FCA0 == 0x1E) {
                break;
            }
            D_8011FCA0++;
        } while (D_800D0600 != 0);
    }
    D_800D0600 = 1;
    osWritebackDCacheAll();
    func_800ABFF0(arg0, sp28, 2);
    func_800ABFF0(arg0 + 2 + (arg2 * 4), sp18, 4);
    func_800ABFF0(arg0 + 2 + ((arg2 + 1) << 2), sp18 + 8, 4);
    sp34 = M2C_FIELD(sp18, s32 *, 8) - M2C_FIELD(sp18, s32 *, 0);
    func_800ABFF0(M2C_FIELD(sp18, s32 *, 0) + arg0, arg1, sp34);
    osWritebackDCacheAll();
    D_800D0600 = 0;
}

