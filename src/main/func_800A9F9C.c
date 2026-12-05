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

s32 func_8007E03C(s32);                             /* extern */
M2C_UNK func_8007E328(s32);                         /* extern */
M2C_UNK func_80080EC8(s32, s32 *, s32, s32);        /* extern */
M2C_UNK func_800ABFF0(s32, s32, s32);               /* extern */

void func_800A9F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
int *__repair_home1 = &arg1;

int *__repair_home0 = &arg0;

    s32 sp24;
    s32 sp20;
    s32 temp_v0;

    switch (arg4) {
        case 0:
            func_800ABFF0((*__repair_home0), arg2, (*__repair_home1));
            break;
        case 1:
            temp_v0 = func_8007E03C((*__repair_home1));
            sp24 = temp_v0;
            func_800ABFF0((*__repair_home0), temp_v0, (*__repair_home1));
            sp20 = arg3;
            func_80080EC8(arg2, &sp20, sp24, (*__repair_home1));
            func_8007E328(sp24);
            return;
    }
    return;
}

