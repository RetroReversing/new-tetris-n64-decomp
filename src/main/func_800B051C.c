#include "decompdecomp_sync_900c37162cc647dff62b.h"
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
/* Scale each of the matrix's three basis vectors by its corresponding axis factor. */
void func_800B051C(void *matrix, f32 xScale, f32 yScale, f32 zScale) {
    M2C_FIELD(matrix, f32 *, 0) = (f32) (M2C_FIELD(matrix, f32 *, 0) * xScale);
    M2C_FIELD(matrix, f32 *, 4) = (f32) (M2C_FIELD(matrix, f32 *, 4) * xScale);
    M2C_FIELD(matrix, f32 *, 8) = (f32) (M2C_FIELD(matrix, f32 *, 8) * xScale);
    M2C_FIELD(matrix, f32 *, 0x10) = (f32) (M2C_FIELD(matrix, f32 *, 0x10) * yScale);
    M2C_FIELD(matrix, f32 *, 0x14) = (f32) (M2C_FIELD(matrix, f32 *, 0x14) * yScale);
    M2C_FIELD(matrix, f32 *, 0x18) = (f32) (M2C_FIELD(matrix, f32 *, 0x18) * yScale);
    M2C_FIELD(matrix, f32 *, 0x20) = (f32) (M2C_FIELD(matrix, f32 *, 0x20) * zScale);
    M2C_FIELD(matrix, f32 *, 0x24) = (f32) (M2C_FIELD(matrix, f32 *, 0x24) * zScale);
    M2C_FIELD(matrix, f32 *, 0x28) = (f32) (M2C_FIELD(matrix, f32 *, 0x28) * zScale);
}
