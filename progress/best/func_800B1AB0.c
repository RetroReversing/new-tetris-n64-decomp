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

s32 func_800B3BFC();              /* extern */
extern s16 D_800D9190;
extern s32 D_800D9194;
extern u8 D_800E1340[];
extern u8 D_800E138C[];
extern s32 D_800E13A0;

void func_800B1AB0(u16 arg0) {
    u16 temp_v0;

    if ((arg0 <= 0) || (arg0 >= 5)) {
        func_800B3BFC(D_800E1340);
        func_800B3BFC(D_800E138C);
        return;
    }
    temp_v0 = arg0;
    D_800D9190 = (arg0 & 0xFFFF);
    if (temp_v0 != 1) {
        if ((temp_v0 != 2) && (temp_v0 != 3) && (temp_v0 != 4)) {
            goto repair_exit2;
        }
        goto repair_exit;
    }
    D_800D9194 = 3;
    return;
repair_exit:
    D_800D9194 = 0;
        return;
repair_exit2:
    func_800B3BFC(&D_800E13A0);
            return;
}
