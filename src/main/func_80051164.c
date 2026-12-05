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

s32 func_80053B84(s32, s32);                    /* extern */
s32 func_800726A4(s32, s32);                    /* extern */

struct __rows_arg0_4 { char pad[0xe12c]; struct { s32 m0; } e[1]; };
void func_80051164(u8 *arg0, s32 arg1, s32 arg2) {
    func_80053B84(((((struct __rows_arg0_4 *)arg0)->e[arg1].m0)) + 8, arg2);
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)(arg0 + (arg1 * 4)) + 0xE12C)) + 2)) = 0;
    func_800726A4(arg0 + 0xE0E8, arg1);
    (*(s8 *)((s8 *)arg0 + 0xE50A)) = (s8) arg1;
}

