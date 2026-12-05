#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

s32 func_8004A5A0(s32 *, s32 *, s32);
void func_8005BBFC(void **);
void func_8005BE40(void **);
s32 func_8007FE54(s32);
s32 func_8008085C(void *);
extern void *D_800E20C0;

void func_80080400(u8 *arg0) {
    register u32 var_s0;
    register s32 var_s1;

    if (arg0[0] == 0) {
        func_8004A5A0("called when not active", "endscroller.c", 0x1F6);
    }
    if (arg0[1] != 0) {
        return;
    }
    func_8008085C(arg0 + 0x104);
    var_s0 = *(u32 *)((s8 *)arg0 + 0xFC);
    var_s1 = *(s32 *)((s8 *)arg0 + 0xF8) + var_s0 * 0x1C;
    func_8005BBFC(&D_800E20C0);
    for (; var_s0 <= *(u32 *)((s8 *)arg0 + 0x100); var_s0++) {
        func_8007FE54(var_s1);
        var_s1 += 0x1C;
    }
    func_8005BE40(&D_800E20C0);
}
