/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void * func_8008A5C8(s32, s32, u8); /* matched callee */
void func_8009DDF4(s32); /* matched callee */
s32 func_800A35EC(s32, s32); /* matched callee */
extern M2C_UNK D_800D3988;
extern s32 D_800D3D20;
extern u8 D_800D3D94;
extern M2C_UNK D_801235B0;

s32 func_80091440(void *arg0, s32 arg1, s32 *arg2) {
    s32 filler;
    s32 sp28;
    s32 sp24;
    register u8 *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x124);
    func_800A35EC(0, 0xFF);
    if (D_800D3D94 != 0) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 3U);
        return arg1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) == 0) {
        func_8009DDF4((s32) arg0);
        if (D_800D3D20 != 0) {
            D_800D3D20 = 0;
        }
    }
    sp28 = 0;
    if ((M2C_FIELD(temp_s0, u16 *, 0x24) & 0x8000) != 0x8000) {
        loop_0: {
            if (!(M2C_FIELD(&temp_s0[sp28 * 0x38], u16 *, 0x24) & 8)) {
do {
                M2C_FIELD(&temp_s0[sp28 * 0x38], s32 *, 0x1C) = 0xA0;
                M2C_FIELD(&temp_s0[sp28 * 0x38], s32 *, 0x10) = 0xFF;
                M2C_FIELD(&temp_s0[sp28 * 0x38], s32 *, 0x14) = 0xFF;
                M2C_FIELD(&temp_s0[sp28 * 0x38], s32 *, 0x18) = 0xFF;
} while (0);
}
            sp28 = sp28 + 1;
        } if ((M2C_FIELD(&temp_s0[sp28 * 0x38], u16 *, 0x24) & 0x8000) != 0x8000) { goto loop_0; }
    }
    sp24 = sp28 - 1;
    M2C_FIELD(&temp_s0[arg1 * 0x38], s32 *, 0x1C) = 0xA0;
    M2C_FIELD(&temp_s0[arg1 * 0x38], s32 *, 0x10) = 0xFF;
    M2C_FIELD(&temp_s0[arg1 * 0x38], s32 *, 0x14) = 0xFF;
    M2C_FIELD(&temp_s0[arg1 * 0x38], s32 *, 0x18) = 0xFF;
    *arg2 = arg1;
    sp28 = arg1 - 1;
    if (sp28 >= 0) {
loop_10:
        if (sp28 == 0) {
            sp28 = sp24;
        }
        if (M2C_FIELD(&temp_s0[sp28 * 0x38], u16 *, 0x24) & 8) {
            if (M2C_FIELD(&temp_s0[sp28 * 0x38], u16 *, 0x24) & 0x200) {
                func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 1U);
                return sp28;
            }
            sp28 -= 1;
            do { if (sp28 < 0) {
                return arg1;
            } } while (0);
            goto loop_10;
        }
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 1U);
        return sp28;
    }
    return arg1;
}
