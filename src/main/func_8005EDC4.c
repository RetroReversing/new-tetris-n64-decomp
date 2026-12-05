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

s32 func_800B6A90(s32);                             /* extern */

void func_8005EDC4(void *arg0, M2C_UNK **arg1) {
    M2C_UNK *sp24;
    M2C_UNK *sp20;
    s32 sp1C;

    sp24 = M2C_FIELD(arg0, M2C_UNK **, 0x260);
    sp20 = NULL;
    sp1C = func_800B6A90(1);
    if (sp24 != NULL) {
loop_1:
        if ((s32)sp24 == (s32)arg1) {
            if (sp20 != NULL) {
                *sp20 = *arg1;
            } else {
                M2C_FIELD(arg0, M2C_UNK **, 0x260) = (M2C_UNK *) *arg1;
            }
        } else {
            do { sp20 = sp24; sp24 = *sp24; } while (0);
            if (sp24 != NULL) {
                goto loop_1;
            }
        }
    }
    func_800B6A90(sp1C);
}

