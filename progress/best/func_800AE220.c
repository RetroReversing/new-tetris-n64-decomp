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

void func_800BB464(s32, f32, f32, f32, f32, f32, f32, f32); /* matched callee */
M2C_UNK func_800AE70C(void *);                      /* extern */

void *func_800AE220(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 sp60;
    s32 sp54;
    s32 temp_a2;
    s32 temp_t0;
    s32 temp_t3;
    s32 temp_t8;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a2;
    s32 var_t1;
    s32 var_t4;
    s32 var_t5;
    u8 *temp_s0;
    u8 *temp_s0_10;
    u8 *temp_s0_11;
    u8 *temp_s0_12;
    u8 *temp_s0_13;
    u8 *temp_s0_14;
    u8 *temp_s0_15;
    u8 *temp_s0_16;
    u8 *temp_s0_17;
    u8 *temp_s0_18;
    u8 *temp_s0_19;
    u8 *temp_s0_20;
    u8 *temp_s0_21;
    u8 *temp_s0_22;
    u8 *temp_s0_23;
    u8 *temp_s0_24;
    u8 *temp_s0_25;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *temp_s0_5;
    u8 *temp_s0_6;
    u8 *temp_s0_7;
    u8 *temp_s0_8;
    u8 *temp_s0_9;
    u8 *var_s0;

    temp_s0 = arg1 + 8;
    M2C_FIELD(arg1, s32 *, 0) = 0xD9F9F9FA;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_s0_2 = temp_s0 + 8;
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (arg0 + 0x118);
    M2C_FIELD(arg1, s32 *, 8) = 0xDC080008;
    temp_s0_3 = temp_s0_2 + 8;
    M2C_FIELD(temp_s0, s32 *, 8) = 0xE3000A01;
    M2C_FIELD(temp_s0_2, s32 *, 4) = 0;
    temp_s0_4 = temp_s0_3 + 8;
    M2C_FIELD(temp_s0_3, s32 *, 4) = 0x80000;
    M2C_FIELD(temp_s0_2, s32 *, 8) = 0xE3000C00;
    temp_s0_5 = temp_s0_4 + 8;
    M2C_FIELD(temp_s0_4, s32 *, 4) = 0x2000;
    M2C_FIELD(temp_s0_3, s32 *, 8) = 0xE3001201;
    temp_s0_6 = temp_s0_5 + 8;
    M2C_FIELD(temp_s0_5, s32 *, 4) = 0x80;
    M2C_FIELD(temp_s0_4, s32 *, 8) = 0xE3001801;
    temp_s0_7 = temp_s0_6 + 8;
    M2C_FIELD(temp_s0_5, s32 *, 8) = 0xF9000000;
    M2C_FIELD(temp_s0_6, s32 *, 4) = 0;
    temp_s0_8 = temp_s0_7 + 8;
    M2C_FIELD(temp_s0_6, s32 *, 8) = 0xE2001E01;
    M2C_FIELD(temp_s0_7, s32 *, 4) = 0;
    temp_s0_9 = temp_s0_8 + 8;
    M2C_FIELD(temp_s0_8, s32 *, 4) = -1;
    M2C_FIELD(temp_s0_7, s32 *, 8) = 0xF8000000;
    M2C_FIELD(temp_s0_8, s32 *, 8) = 0xFC119623;
    M2C_FIELD(temp_s0_9, s32 *, 4) = 0xFF2FFFFF;
    temp_s0_10 = temp_s0_9 + 8;
    if (arg6 == 0xFF) {
        M2C_FIELD(temp_s0_9, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_s0_10, s32 *, 4) = 0x0F0A4000;
    } else {
        M2C_FIELD(temp_s0_9, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_s0_10, s32 *, 4) = 0x04404340;
    }
    temp_s0_11 = temp_s0_10 + 8;
    M2C_FIELD(temp_s0_10, s32 *, 8) = 0xFA000000;
    M2C_FIELD(temp_s0_11, s32 *, 4) = (s32) (((arg3 & 0xFF) << 0x18) | (arg4 << 0x10) | (arg5 << 8) | (arg6 & 0xFF));
    temp_s0_12 = temp_s0_11 + 8;
    func_800BB464((s32) (arg0 + (M2C_FIELD(arg0, s32 *, 0x10) << 6) + 0x98), 0.0f, (f32) M2C_FIELD(arg0, s32 *, 0), (f32) M2C_FIELD(arg0, s32 *, 4), 0.0f, 1.0f, -1.0f, 2.0f);
    func_800AE70C(arg0);
    M2C_FIELD(temp_s0_11, s32 *, 8) = 0xDA380007;
    temp_s0_13 = temp_s0_12 + 8;
    M2C_FIELD(temp_s0_12, M2C_UNK **, 4) = (void *) (arg0 + (M2C_FIELD(arg0, s32 *, 0x10) << 6) + 0x98);
    M2C_FIELD(temp_s0_12, s32 *, 8) = 0xDA380003;
    var_s0 = temp_s0_13 + 8;
    var_a2 = 0;
    M2C_FIELD(temp_s0_13, M2C_UNK **, 4) = (void *) (arg0 + (M2C_FIELD(arg0, s32 *, 0x10) << 6) + 0x18);
    var_t5 = M2C_FIELD(arg0, s32 *, 0x14);
    var_a0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        __repair_rows: {
            var_t1 = 0;
            var_t4 = 0;
            if (M2C_FIELD(arg0, s32 *, 8) > 0) {
                temp_t8 = (var_a2 * 4) & 0xFFF;
                temp_t3 = ((var_a2 + 0x1D) * 4) & 0xFFF;
                sp60 = var_a2;
                sp54 = var_a0;
                do {
                    temp_s0_14 = var_s0 + 8;
                    M2C_FIELD(var_s0, s32 *, 0) = (s32) (((M2C_FIELD(arg0, s32 *, 0) - 1) & 0xFFF) | 0xFD100000);
                    M2C_FIELD(var_s0, s32 *, 4) = arg2;
                    temp_s0_15 = temp_s0_14 + 8;
                    temp_a2 = (((0x87 >> 3) & 0x1FF) << 9) | 0xF5100000;
                    temp_t0 = ((var_t1 * 4) & 0xFFF) << 0xC;
                    M2C_FIELD(var_s0, s32 *, 8) = temp_a2;
                    M2C_FIELD(temp_s0_14, s32 *, 4) = 0x07000000;
                    temp_s0_16 = temp_s0_15 + 8;
                    M2C_FIELD(temp_s0_15, s32 *, 4) = 0;
                    M2C_FIELD(temp_s0_14, s32 *, 8) = 0xE6000000;
                    M2C_FIELD(temp_s0_15, s32 *, 8) = (s32) (temp_t0 | 0xF4000000 | temp_t8);
                    temp_v0 = (((var_t1 + 0x3F) * 4) & 0xFFF) << 0xC;
                    temp_s0_17 = temp_s0_16 + 8;
                    M2C_FIELD(temp_s0_16, s32 *, 4) = (s32) (temp_v0 | 0x07000000 | temp_t3);
                    temp_s0_18 = temp_s0_17 + 8;
                    temp_s0_19 = temp_s0_18 + 8;
                    M2C_FIELD(temp_s0_17, s32 *, 4) = 0;
                    M2C_FIELD(temp_s0_16, s32 *, 8) = 0xE7000000;
                    M2C_FIELD(temp_s0_18, s32 *, 4) = 0;
                    M2C_FIELD(temp_s0_17, s32 *, 8) = temp_a2;
                    temp_s0_20 = temp_s0_19 + 8;
                    M2C_FIELD(temp_s0_18, s32 *, 8) = (s32) (temp_t0 | 0xF2000000 | temp_t8);
                    M2C_FIELD(temp_s0_19, s32 *, 4) = (s32) (temp_v0 | temp_t3);
                    M2C_FIELD(temp_s0_20, s32 *, 4) = 0x8003C0;
                    temp_s0_21 = temp_s0_20 + 8;
                    M2C_FIELD(temp_s0_19, s32 *, 8) = 0xF2000000;
                    temp_s0_22 = temp_s0_21 + 8;
                    M2C_FIELD(temp_s0_20, s32 *, 8) = 0xE7000000;
                    M2C_FIELD(temp_s0_21, s32 *, 4) = 0;
                    temp_s0_23 = temp_s0_22 + 8;
                    M2C_FIELD(temp_s0_21, s32 *, 8) = 0xD7000002;
                    M2C_FIELD(temp_s0_22, s32 *, 4) = 0x80008000;
                    temp_s0_24 = temp_s0_23 + 8;
                    M2C_FIELD(temp_s0_22, s32 *, 8) = 0x01004008;
                    M2C_FIELD(temp_s0_23, s32 *, 4) = var_t5;
                    temp_s0_25 = temp_s0_24 + 8;
                    M2C_FIELD(temp_s0_23, s32 *, 8) = 0x05000204;
                    M2C_FIELD(temp_s0_24, s32 *, 4) = 0;
                    M2C_FIELD(temp_s0_24, s32 *, 8) = 0x05000406;
                    M2C_FIELD(temp_s0_25, s32 *, 4) = 0;
                    var_t4 += 1;
                    var_t5 += 0x40;
                    var_t1 += 0x40;
                    var_s0 = temp_s0_25 + 8;
                } while (var_t4 < M2C_FIELD(arg0, s32 *, 8));
                var_a2 = sp60;
                var_a0 = sp54;
            }
            var_a0 += 1;
            var_a2 += 0x1E;
        }
if (var_a0 < M2C_FIELD(arg0, s32 *, 0xC)) goto __repair_rows;
    }
    return var_s0;
}
