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

s32 func_8007E03C(M2C_UNK);                         /* extern */
M2C_UNK guMtxIdentF(); /* extern */
extern f32 D_800E1170;

void *func_800AC9C0(void) {
    
    
    
    void *sp3C;
    void *sp38;
    void *sp34;
    void **sp30;
    void *sp2C;
    s32 sp28;
    s32 sp20;
    s32 temp_t3;
    s32 temp_v0;
    s32 var_a1 = 6;
    s32 var_a1_2 = 8;
    s32 var_t3;
    s32 var_v0_2 = 0;
    s32 var_v1;
    void **temp_t2;
    void **var_t2;
    u8 *temp_a1;
    u8 *temp_a2;
    u8 *temp_a3;
    u8 *temp_t0;
    u8 *temp_t5;
    void *temp_t6;
    u8 *temp_v0_2;
    u8 *temp_v1;
    u8 *var_t0;
    u8 *var_v0;
    u8 *var_v0_3;

    temp_v0 = func_8007E03C(0x150C);
    if (temp_v0 == 0) {
        return NULL;
    }
    temp_t3 = temp_v0; temp_t3 += 0x80;
    var_v1 = (temp_v1 = temp_t3 + 0x100); temp_t5 = var_v1 + 0x20;
    
    sp28 = temp_v0;
    sp2C = temp_v1;
    temp_a1 = temp_t5 + 0x1E8;
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0x818;
    M2C_FIELD(temp_t5, s8 *, 4) = 0;
    M2C_FIELD(temp_t5, M2C_UNK **, 8) = temp_a1;
    M2C_FIELD(temp_t5, s8 *, 5) = 0;
    M2C_FIELD(temp_t5, s16 *, 6) = 1;
    temp_a2 = temp_a1 + 0x4C;
    temp_a3 = temp_a2 + 0x240;
    temp_t0 = temp_a3 + 0x30;
    temp_t2 = temp_t0 + 0xE0;
    sp30 = temp_t2;
    sp20 = temp_t2 + 0x20;
    sp38 = temp_a3;
    sp3C = temp_a2;
    { void *sp44; sp44 = temp_t5;
    sp34 = temp_t0;
    sp44 = temp_a1; }
    guMtxIdentF(temp_t5 + 0xC, temp_a1, temp_a2);
    guMtxIdentF(temp_t5 + 0x4C);
    var_t2 = temp_t2;
    var_t0 = temp_t0;
    temp_t3 = temp_t3;
    M2C_FIELD(temp_t5, s8 *, 0x1D4) = 0;
    M2C_FIELD(temp_t5, s8 *, 0x1D5) = 0;
    M2C_FIELD(temp_t5, s8 *, 0x1D6) = 0;
    M2C_FIELD(temp_t5, s32 *, 0x1D8) = 0x320;
    M2C_FIELD(temp_t5, s8 *, 0x1D7) = 1;
    M2C_FIELD(temp_t5, s32 *, 0x1DC) = 0x3E8;
    M2C_FIELD(temp_t5, s32 *, 0x1D0) = 0;
    M2C_FIELD(temp_t5, s32 *, 0x1E8) = -1;
    M2C_FIELD(temp_a1, s32 *, 4) = 0;
    M2C_FIELD(temp_a1, s32 *, 0x10) = 2;
    M2C_FIELD(temp_a1, s32 *, 0x14) = 1;
    M2C_FIELD(temp_a1, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_a1, s32 *, 0x18) = 0;
    M2C_FIELD(temp_a1, s32 *, 0x24) = 0;
    M2C_FIELD(temp_a1, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_a1, s32 *, 0x48) = 0;
    M2C_FIELD(temp_a1, M2C_UNK **, 0x28) = temp_a2;
    M2C_FIELD(temp_a1, M2C_UNK **, 0x34) = temp_a3;
    M2C_FIELD(temp_a1, void ***, 0x38) = var_t2;
    M2C_FIELD(temp_a1, s32 *, 8) = temp_v0;
    M2C_FIELD(temp_a2, s8 *, 2) = 1;
    temp_v0_2 = temp_a2 + (2 * 4);
    M2C_FIELD(temp_a1, s16 *, 0x4C) = 0x100;
    M2C_FIELD(temp_a2, s8 *, 3) = 0;
    M2C_FIELD(temp_a2, s32 *, 8) = 0;
    M2C_FIELD(temp_a2, s32 *, 4) = 0;
    M2C_FIELD(temp_a2, s32 *, 0xC) = sp20;
    M2C_FIELD(temp_a2, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_a2, f32 *, 0x14) = 0.0f;
    var_v0 = temp_v0_2 + 0x10;
    M2C_FIELD(var_v0, f32 *, 8) = 0.0f;
    M2C_FIELD(var_v0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(var_v0, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x10) = 0.0f;
    if (6 < 9) {
        do {
            var_a1 += 1;
            M2C_FIELD(var_v0, f32 *, 0x10) = 1.0f;
            var_v0 += 4;
        } while (var_a1 < 9);
    }
    M2C_FIELD(temp_a2, s32 *, 0x240) = -1;
    M2C_FIELD(temp_a3, s32 *, 4) = 0;
    M2C_FIELD(temp_a3, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_a3, f32 *, 0x18) = 1.0f;
    M2C_FIELD(temp_a3, f32 *, 0x20) = 1.0f;
    M2C_FIELD(temp_a3, f32 *, 0x14) = 45.0f;
    M2C_FIELD(temp_a3, f32 *, 0x1C) = 4096.0f;
    temp_a2 += 0x40;
    M2C_FIELD(temp_a3, f32 *, 0x24) = (f32) D_800E1170;
    sp20 += 0x188;
    M2C_FIELD(temp_a3, M2C_UNK **, 0x28) = sp2C;
    M2C_FIELD(temp_a3, s32 *, 0x2C) = sp28;
    do {
        *(M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2) = 0x320;
        M2C_FIELD((M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2), s16 *, 4) = 0x3FF;
        M2C_FIELD((M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2), s16 *, 2) = 0x258;
        M2C_FIELD((M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2), s16 *, 6) = 0;
        M2C_FIELD((M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2), s16 *, 0xA) = 0x258;
        M2C_FIELD((M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2), s16 *, 8) = 0x320;
        M2C_FIELD((M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2), s16 *, 0xC) = 0;
        temp_t6 = M2C_FIELD(temp_a3, s8 **, 0x28) + var_v0_2;
        var_v0_2 += 0x10;
        M2C_FIELD(temp_t6, s16 *, 0xE) = 0;
    } while (var_v0_2 < 0x20);
    loop_2: {
        *var_t2 = var_t0;
        M2C_FIELD(var_t0, s32 *, 0) = -1;
        M2C_FIELD(var_t0, s32 *, 4) = 0;
        M2C_FIELD(var_t0, f32 *, 8) = 0.75f;
        M2C_FIELD(var_t0, f32 *, 0xC) = 0.75f;
        M2C_FIELD(var_t0, f32 *, 0x10) = 0.75f;
        M2C_FIELD(var_t0, f32 *, 0x14) = 0.75f;
        M2C_FIELD(var_t0, s32 *, 0x18) = temp_t3;
        M2C_FIELD(temp_a2, s16 *, 0) = 0x100;
        M2C_FIELD(temp_a2, s8 *, 2) = 3;
        M2C_FIELD(temp_a2, s8 *, 3) = 0;
        M2C_FIELD(temp_a2, s32 *, 0xC) = sp20;
        M2C_FIELD(temp_a2, s32 *, 8) = 0;
        M2C_FIELD(temp_a2, s32 *, 4) = 0;
        var_v1 = 1;
        M2C_FIELD(temp_a2, f32 *, 0x10) = 0.0f;
loop_9:
        var_v1 += 4;
        var_v0_3 = temp_a2 + 4;
        M2C_FIELD(var_v0_3, f32 *, 0x10) = 0.0f;
        M2C_FIELD(var_v0_3, f32 *, 0x14) = 0.0f;
        M2C_FIELD(var_v0_3, f32 *, 0x18) = 0.0f;
        M2C_FIELD(var_v0_3, f32 *, 0x1C) = 0.0f;
        var_v0_3 += 0x10;
        if (var_v1 != 9) {
            goto loop_9;
        }
        var_a1_2 -= 1;
        var_t2 += 4;
        sp20 += 0x188;
        temp_a2 += 0x40;
        var_t0 += 0x1C;
        temp_t3 += 0x20;
    } if (var_a1_2 != 0) { goto loop_2; }
    return temp_t5;
}
