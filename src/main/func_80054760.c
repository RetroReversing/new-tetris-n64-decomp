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

M2C_UNK func_80054588(s32, void *);                 /* extern */
M2C_UNK func_8005464C(s32, void *);                 /* extern */
M2C_UNK func_80054710(s32, void *);                 /* extern */

void func_80054760(s32 arg0, void *arg1) {

    switch (M2C_FIELD(arg1, u8 *, 0xA)) {
        case 0:
            do { do { func_80054588(arg0, arg1); } while (0); } while (0);
            break;
        case 1:
            func_8005464C(arg0, arg1);
            return;
        case 2:
            func_80054710(arg0, arg1);
            return;
    }
    return;
}

