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

s32 updateWonderObjectPosition();

 /** Integrates the object's position and animation values, then updates its embedded animation record. */
void func_800684E0(u8 *object) {
    M2C_FIELD(object, s16 *, 2) += M2C_FIELD(object, s16 *, 6);
    M2C_FIELD(object, s16 *, 4) += M2C_FIELD(object, s16 *, 8);
    M2C_FIELD(object, s16 *, 0xA) += M2C_FIELD(object, s16 *, 0xE);
    M2C_FIELD(object, s16 *, 0xC) += M2C_FIELD(object, s16 *, 0x10);
    M2C_FIELD(object, s16 *, 0x16) += M2C_FIELD(object, s16 *, 0x18);
    M2C_FIELD(object, u16 *, 0x12) += M2C_FIELD(object, s16 *, 0x14);
    updateWonderObjectPosition(object + 0x518);
}
