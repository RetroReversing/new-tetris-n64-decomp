#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

M2C_UNK func_800B3BFC();         /* extern */
extern M2C_UNK D_800DF0A8;
extern M2C_UNK D_800DF0C0;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80084490_arg2;

void func_80084490(s32 arg0, s32 arg1, u8 *arg2) {
    s32 sp1C;

    sp1C = 1;
    func_800B3BFC(&D_800DF0A8, arg1, arg0);
    func_800B3BFC("<");
    if ((((Rec_func_80084490_arg2 *) arg2)->m0) != 0) {
        do {
            if (((((Rec_func_80084490_arg2 *) arg2)->m0) & arg0) == (((Rec_func_80084490_arg2 *) arg2)->m4)) {
                if (sp1C != 0) {
                    sp1C = 0;
                } else {
                    func_800B3BFC(",");
                }
                func_800B3BFC("%s", (((Rec_func_80084490_arg2 *) arg2)->m8));
            }
            arg2 += 0xC;
        } while ((((Rec_func_80084490_arg2 *) arg2)->m0) != 0);
    }
    func_800B3BFC(&D_800DF0C0);
}

