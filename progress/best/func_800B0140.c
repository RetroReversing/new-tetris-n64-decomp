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

f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

void func_800B0140(void *arg0, void *arg1, f32 arg2) {
    f32 half, s, spC4;

    half = arg2 * 0.5f;
    spC4 = func_800B81D0(half);
    s = func_800B7B40(half);
    {
        f32 spB8, spB4, spB0, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C, sp68, sp64, sp44, sp24;
        spB8 = (*(f32 *)((s8 *)arg1 + 0)) * s;
        spB0 = (*(f32 *)((s8 *)arg1 + 8)) * s;
        spB4 = (*(f32 *)((s8 *)arg1 + 4)) * s;
        sp64 = spB8 * spB8;
        sp80 = spB0 * spB0;
        sp68 = spC4 * spC4;
        sp84 = spB4 * spB4;
        (*(f32 *)((s8 *)arg0 + 0)) = ((sp68 + sp64) - sp84) - sp80;
        sp70 = (f32)(((f64)spB0 + (f64)spB0) * (f64)spB8);
        sp24 = (f32)(((f64)spB0 + (f64)spB0) * (f64)spC4);
        sp78 = (f32)(((f64)spB4 + (f64)spB4) * (f64)spC4);
        sp44 = (f32)(((f64)spB8 + (f64)spB8) * (f64)spB4);
        do { do { (*(f32 *)((s8 *)arg0 + 0x20)) = (sp70) + (sp78); } while (0); } while (0);
        (*(f32 *)((s8 *)arg0 + 0x10)) = sp44 - sp24;
        (*(f32 *)((s8 *)arg0 + 4)) = sp44 + sp24;
        sp68 = sp68 - sp64;
        sp74 = (f32)(((f64)spB4 + (f64)spB4) * (f64)spB0);
        (*(f32 *)((s8 *)arg0 + 0x14)) = (sp68 + sp84) - sp80;
        sp7C = (f32)(((f64)spB8 + (f64)spB8) * (f64)spC4);
        (*(f32 *)((s8 *)arg0 + 0x24)) = sp74 - sp7C;
        (*(f32 *)((s8 *)arg0 + 8)) = sp70 - sp78;
        (*(f32 *)((s8 *)arg0 + 0x18)) = sp74 + sp7C;
        (*(f32 *)((s8 *)arg0 + 0x28)) = (sp68 - sp84) + sp80;
    }
}
