typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct { f32 x, y, z; } Vec3f;

void func_800AFF34(void *);
f32 func_800B8340(f32);
M2C_UNK guNormalize(f32 *, f32 *, f32 *, void *);
extern Vec3f D_800D61F0;
extern f64 D_800E0920;

void func_800A40FC(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 sp40;
    f32 sp38;
    f32 sp2C[3];
    f32 sp18;

    sp44 = arg1;
    sp4C = arg3;
    sp44 -= arg4;
    sp4C -= arg6;
    sp48 = arg2 - arg5;
    guNormalize(&sp44, &sp48, &sp4C, arg0);
    sp18 = sp48;
    sp48 = sp18;
    sp18 = (arg9 * sp44) - (arg7 * sp4C);
    sp40 = (arg7 * sp48) - (arg8 * sp44);
    sp38 = (sp4C * arg8) - (arg9 * sp48);
    temp_fa0 = sp18 * sp18;
    temp_fv0 = func_800B8340((sp38 * sp38) + temp_fa0 + (sp40 * sp40));
    if ((f64)temp_fv0 < D_800E0920) {
        *(Vec3f *)&sp38 = D_800D61F0;
    } else {
        f32 temp;
        temp = (f32)(1.0 / (f64)temp_fv0);
        temp_fa0 = temp;
        sp40 = (temp_fa0) * sp40;
        do { sp18 *= temp_fa0;
        sp38 = (temp_fa0) * sp38;
        D_800D61F0 = *(Vec3f *)&sp38; } while (0);
    }
    func_800AFF34(sp2C);
    M2C_FIELD(arg0, f32 *, 0x5C) = sp2C[0];
    M2C_FIELD(arg0, f32 *, 0x60) = sp2C[1];
    M2C_FIELD(arg0, f32 *, 0x54) = sp40;
    M2C_FIELD(arg0, f32 *, 0x4C) = sp38;
    M2C_FIELD(arg0, f32 *, 0x50) = sp18;
    M2C_FIELD(arg0, f32 *, 0x64) = sp2C[2];
    M2C_FIELD(arg0, f32 *, 0x6C) = sp44;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = sp4C;
    M2C_FIELD(arg0, f32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, f32 *, 0x80) = arg2;
    M2C_FIELD(arg0, f32 *, 0x70) = sp48;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = arg3;
    M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
}
