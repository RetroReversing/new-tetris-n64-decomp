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

M2C_UNK scaleMatrixAxes(s32, s32, s32, s32);          /* extern */
M2C_UNK guNormalize(s32, s32, s32, s32);            /* extern */

/**
 * Normalizes the matrix's three basis vectors, then scales them along the requested x, y, and z axes.
 */
void func_800A3D54(s32 matrix, s32 xScale, s32 yScale, s32 zScale) {
    s32 firstBasisVector;
    s32 savedBasisVector;

    firstBasisVector = matrix + 0xC;
    savedBasisVector = firstBasisVector;
    guNormalize(firstBasisVector, matrix + 0x10, matrix + 0x14, matrix);
    guNormalize(matrix + 0x1C, matrix + 0x20, matrix + 0x24, matrix);
    guNormalize(matrix + 0x2C, matrix + 0x30, matrix + 0x34, matrix);
    scaleMatrixAxes(firstBasisVector, xScale, yScale, zScale);
}

