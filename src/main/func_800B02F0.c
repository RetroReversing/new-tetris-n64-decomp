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

typedef struct { s32 m0, m4, m8; } Vec3;

f32 normalizeVector3f(Vec3 *);
M2C_UNK buildQuaternionRotationMatrix(void *, Vec3 *, f32);

/** Normalizes the supplied direction, builds the rotation matrix from it, and initializes its remaining basis fields. */
void func_800B02F0(void *matrix, void *direction) {
    Vec3 normalizedDirection;

    normalizedDirection = *(Vec3 *)direction;
    buildQuaternionRotationMatrix(matrix, &normalizedDirection, normalizeVector3f(&normalizedDirection));
    M2C_FIELD(matrix, f32 *, 0x30) = 0.0f;
    M2C_FIELD(matrix, f32 *, 0x34) = 0.0f;
    M2C_FIELD(matrix, f32 *, 0x38) = 0.0f;
    M2C_FIELD(matrix, f32 *, 0xC) = 0.0f;
    M2C_FIELD(matrix, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(matrix, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(matrix, f32 *, 0x3C) = 1.0f;
}
