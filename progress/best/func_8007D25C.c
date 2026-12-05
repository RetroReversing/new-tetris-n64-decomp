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
extern f64 D_800DDFA8;
extern f64 D_800DDFB0;
extern f64 D_800DDFB8;
extern f64 D_800DDFC0;

void func_8007D25C(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    u8 *sp4C;
    u16 sp4A;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
                
    f32 temp;

    temp = (f32) ((f64) arg4 * D_800DDFA8);
    sp44 = temp;
    sp40 = (f32) (D_800DDFB0 / (f64) M2C_FIELD(arg0, s32 *, 0xC0));
    sp4C = M2C_FIELD(arg0, M2C_UNK **, 0xC4);
    sp34 = 0.0f;
    arg4 = sp44;
    sp3C = (f32) (((f64) arg1 * D_800DDFB8) / (f64) M2C_FIELD(arg0, s32 *, 0xC0));
    sp4A = M2C_FIELD(arg0, s32 *, 0xC0);
    if (sp4A != 0) {
        do {
            sp20 = func_800B81D0(sp44);
            temp = func_800B7B40(sp44);
            sp30 = sp20 * arg2;
            sp38 = temp * arg2;
            sp28 = (f32) ((f64) (func_800B7B40(arg4) * arg3) * D_800DDFC0);
            sp2C = func_800B81D0(arg4) * arg3;
            sp24 = sp2C;
            sp24 = sp2C * sp20;
            sp2C *= temp;
            M2C_FIELD(sp4C, f32 *, 4) = (f32) (sp30 + sp24);
            M2C_FIELD(sp4C, f32 *, 8) = (f32) (sp34 + sp28);
            M2C_FIELD(sp4C, f32 *, 0xC) = (f32) (sp38 + sp2C);
            M2C_FIELD(sp4C, s32 *, 0x1C) = (s32) sp4A;
            sp4C += 0x28;
            arg4 += sp3C;
            sp44 += sp40;
        } while (--sp4A != 0);
    }
}
