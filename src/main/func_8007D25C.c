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

f32 cosineApproximation(f32);
f32 sineApproximation(f32);
extern f64 D_800DDFB8;

/**
 * Builds positions for the vertices around a ring using sine and cosine values. It writes each
 * calculated position and its index into the ring's vertex records.
 */
void func_8007D25C(void *ring, f32 angleStep, f32 radius, f32 height, f32 startAngle) {
    u8 *vertex; u16 vertexCount; f32 ringAngle; f32 angleIncrement; f32 heightAngleIncrement; f32 cosineRadius; f32 baseHeight; f32 sineRadius; f32 heightSine; f32 heightCosine; f32 sineProduct; f32 sineAngle; f32 cosineAngle; ringAngle = (f32) ((f64) startAngle * 6.2831853); angleIncrement = (f32) (6.2831853 / (f64) M2C_FIELD(ring, s32 *, 0xC0)); vertex = M2C_FIELD(ring, M2C_UNK **, 0xC4); baseHeight = 0.0f; startAngle = ringAngle; heightAngleIncrement = (f32) (((f64) angleStep * D_800DDFB8) / (f64) M2C_FIELD(ring, s32 *, 0xC0)); vertexCount = M2C_FIELD(ring, s32 *, 0xC0); for (; vertexCount != 0; vertexCount--, vertex += 0x28, ringAngle += angleIncrement, startAngle += heightAngleIncrement) { sineAngle = sineApproximation(ringAngle); cosineAngle = cosineApproximation(ringAngle); sineRadius = sineAngle * radius; cosineRadius = cosineAngle * radius; heightCosine = (f32) ((f64) (cosineApproximation(startAngle) * height) * 2.7); heightSine = sineApproximation(startAngle) * height; sineProduct = heightSine; sineProduct = heightSine * sineAngle; heightSine *= cosineAngle; M2C_FIELD(vertex, f32 *, 4) = (f32) (sineRadius + sineProduct); M2C_FIELD(vertex, f32 *, 8) = (f32) (baseHeight + heightCosine); M2C_FIELD(vertex, f32 *, 0xC) = (f32) (cosineRadius + heightSine); M2C_FIELD(vertex, s32 *, 0x1C) = (s32) vertexCount; }
}

