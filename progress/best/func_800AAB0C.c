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

void *func_8007E03C();
void *func_800AA14C();
s32 func_800ABD64();

s32 func_800AAB0C(void *arg0, s32 arg1, s32 arg2) {
    s32 sp54;
    s32 sp48;
    s32 sp44;
    void **sp30;
    void **sp2C;
    void **sp24;
    s32 *var_v0_2;
    char *var_v0;
    char *var_v0_4;
    char *var_v1_6;
    s32 temp_a0_6;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a2;
    s32 temp_a3_10;
    s32 temp_at;
    s32 temp_at_2;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t1_3;
    s32 var_t1_4;
    s32 var_t1_5;
    s32 var_t1_6;
    s32 var_t1_7;
    s32 var_t1_8;
    s32 var_t1_9;
    s32 var_v1_5;
    u8 var_a0;
    void **temp_a0_2;
    void **temp_a0_3;
    void **temp_v0_11;
    void **temp_v0_2;
    void **temp_v0_6;
    void **var_t0;
    void **var_t2;
    void **var_v0_3;
    void **var_v1_2;
    void **var_v1_3;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a2_2;
    u8 *temp_a3;
    u8 *temp_a3_2;
    u8 *temp_a3_3;
    u8 *temp_a3_4;
    u8 *temp_a3_5;
    u8 *temp_a3_6;
    u8 *temp_a3_7;
    u8 *temp_a3_8;
    u8 *temp_a3_9;
    void *temp_t2;
    void *temp_t4;
    void *temp_t4_2;
    void *temp_t8;
    void *temp_t9;
    void *temp_t9_2;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_2;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    char *var_a3_2;
    void *var_t8;
    void *var_t8_2;
    char *var_v1;
    char *var_v1_4;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_t0 = M2C_FIELD(arg0, s32 *, 0x10);
    var_v1 = M2C_FIELD(arg0, s32 **, 0x28);
    var_a3 = 0;
    var_t1 = 0;
    if (temp_t0 > 0) {
        do {
            var_a0 = M2C_FIELD(var_v1, u8 *, 3);
            var_t1 += 1;
            var_v0 = M2C_FIELD(var_v1, s32 **, 4);
            var_a3 += 0x188;
            if (var_a0 != 0) {
                var_a2 = -(var_a0 & 3);
                var_a1 = var_a2 + var_a0;
                if (var_a2 != 0) {
                    do {
                        var_a0 -= 1;
                        *(s32 *)var_v0 = (s32) ((*(s32 *)var_v0 << 6) + M2C_FIELD(arg0, s32 **, 0x28));
                        var_v0 += 4;
                    } while (var_a1 != var_a0);
                    if (var_a0 != 0) {
                        goto loop_5;
                    }
                } else {
                    do {
loop_5:
                        M2C_FIELD(var_v0, s32 *, 0) = (s32) ((M2C_FIELD(var_v0, s32 *, 0) << 6) + M2C_FIELD(arg0, s32 **, 0x28));
                        M2C_FIELD(var_v0, s32 *, 4) = (s32) ((M2C_FIELD(var_v0, s32 *, 4) << 6) + M2C_FIELD(arg0, s32 **, 0x28));
                        M2C_FIELD(var_v0, s32 *, 8) = (s32) ((M2C_FIELD(var_v0, s32 *, 8) << 6) + M2C_FIELD(arg0, s32 **, 0x28));
                        var_a0 -= 4;
                        M2C_FIELD(var_v0, s32 *, 0xC) = (s32) ((M2C_FIELD(var_v0, s32 *, 0xC) << 6) + M2C_FIELD(arg0, s32 **, 0x28));
                        var_v0 += 0x10;
                    } while (var_a0 != 0);
                }
            }
            var_v1 += 0x40;
        } while (var_t1 != temp_t0);
    }
    temp_a0 = M2C_FIELD(arg0, s32 **, 0x34);
    if (temp_a0 != (void *)-1) {
        sp44 = var_a3;
        M2C_FIELD(arg0, s32 **, 0x34) = func_800AA14C(temp_a0, var_a1, var_a2, var_a3);
        var_a3 += 0x80;
    } else {
        M2C_FIELD(arg0, s32 **, 0x34) = NULL;
    }
    temp_a0_2 = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_a0_2 != NULL) {
        var_t1_2 = M2C_FIELD(arg0, s32 *, 0x14);
        var_v1_2 = temp_a0_2;
        if (var_t1_2 != 0) {
            do {
                sp54 = var_t1_2;
                sp44 = var_a3;
                sp30 = var_v1_2;
                temp_v0 = func_800AA14C(*var_v1_2);
                var_t1_2 -= 1;
                var_v1_2 += 4;
                M2C_FIELD(var_v1_2, s32 **, -4) = temp_v0;
                var_a3 += 0x20;
            } while (var_t1_2 != 0);
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, void ***, 0x3C);
    if (temp_v0_2 != NULL) {
        var_t1_3 = M2C_FIELD(arg0, s32 *, 0x18);
        var_t0 = temp_v0_2;
        if (var_t1_3 != 0) {
            do {
                sp54 = var_t1_3;
                sp2C = var_t0;
                sp44 = var_a3;
                sp48 = 0;
                temp_v0_3 = func_800AA14C(*var_t0, 0);
                var_a1_2 = sp48;
                *var_t0 = temp_v0_3;
                var_t1_3 -= 1;
                if (M2C_FIELD(temp_v0_3, s32 *, 0x28) != 0) {
                    var_a3 = ((var_a3 + 7) & ~7) + (M2C_FIELD(temp_v0_3, s32 *, 0x24) * 0x10);
                }
                temp_t2 = *var_t0;
                var_a0_2 = M2C_FIELD(temp_t2, s32 *, 0x14);
                var_v0_2 = M2C_FIELD(temp_t2, s32 **, 0x2C);
                if (var_a0_2 != 0) {
                    temp_a2 = -(var_a0_2 & 3);
                    temp_v1 = temp_a2 + var_a0_2;
                    if (temp_a2 != 0) {
                        do {
                            var_a0_2 -= 1;
                            if (M2C_UNALIGNED32(*var_v0_2) & 3) {
                                var_a1_2 |= 1;
                            }
                            var_v0_2 += 0x14;
                        } while (temp_v1 != var_a0_2);
                        if (var_a0_2 != 0) {
                            goto loop_23;
                        }
                    } else {
                        do {
loop_23:
                            var_a0_2 -= 4;
                            if (M2C_UNALIGNED32(M2C_FIELD(var_v0_2, s32 *, 0)) & 3) {
                                var_a1_2 |= 1;
                            }
                            temp_v0_4 = var_v0_2 + 0x14;
                            if (M2C_UNALIGNED32(M2C_FIELD(var_v0_2, s32 *, 0x14)) & 3) {
                                var_a1_2 |= 1;
                            }
                            temp_v0_5 = temp_v0_4 + 0x14;
                            if (M2C_UNALIGNED32(M2C_FIELD(temp_v0_4, s32 *, 0x14)) & 3) {
                                var_a1_2 |= 1;
                            }
                            if (M2C_UNALIGNED32(M2C_FIELD(temp_v0_5, s32 *, 0x14)) & 3) {
                                var_a1_2 |= 1;
                            }
                            var_v0_2 = temp_v0_5 + 0x14 + 0x14;
                        } while (var_a0_2 != 0);
                    }
                }
                if (var_a1_2 != 0) {
                    M2C_FIELD(temp_t2, s32 *, 8) = -1;
                    var_a3 += 0x60;
                    M2C_FIELD(*var_t0, s32 *, 0xC) = -1;
                } else {
                    M2C_FIELD(temp_t2, s32 *, 8) = 0;
                    M2C_FIELD(*var_t0, s32 *, 0xC) = 0;
                }
                var_t0 += 4;
            } while (var_t1_3 != 0);
        }
    }
    temp_v0_6 = M2C_FIELD(arg0, void ***, 0x40);
    if (temp_v0_6 != NULL) {
        var_t1_4 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_v1_3 = temp_v0_6;
        if (var_t1_4 != 0) {
            do {
                sp54 = var_t1_4;
                sp44 = var_a3;
                sp24 = var_v1_3;
                temp_v0_7 = func_800AA14C(*var_v1_3);
                var_t1_4 -= 1;
                var_v1_3 += 4;
                M2C_FIELD(var_v1_3, s32 **, -4) = temp_v0_7;
            } while (var_t1_4 != 0);
        }
    }
    temp_v0_8 = func_8007E03C(var_a3);
    var_t1_5 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 8) = temp_v0_8;
    var_v1_4 = M2C_FIELD(arg0, s32 **, 0x28);
    var_a3_2 = temp_v0_8;
    if (var_t1_5 != 0) {
        temp_a1 = -(var_t1_5 & 3);
        if (temp_a1 != 0) {
            temp_v0_9 = temp_a1 + var_t1_5;
            var_t1_5 -= 1;
            M2C_FIELD(var_v1_4, s32 **, 0xC) = var_a3_2;
            var_t8 = M2C_FIELD(var_v1_4, s32 **, 0xC);
            if (temp_v0_9 != var_t1_5) {
                do {
                    M2C_FIELD(var_t8, f32 *, 0x140) = 0.0f;
                    var_a3_2 += 0x188;
                    var_t1_5 -= 1;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, 0xC), f32 *, 0x144) = 0.0f;
                    temp_t4 = M2C_FIELD(var_v1_4, s32 **, 0xC);
                    var_v1_4 += 0x40;
                    M2C_FIELD(temp_t4, f32 *, 0x148) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x14C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x150) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x154) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x158) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x15C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x160) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x164) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x168) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x16C) = 0.0f;
                    M2C_FIELD(var_v1_4, s32 **, 0xC) = var_a3_2;
                    var_t8 = M2C_FIELD(var_v1_4, s32 **, 0xC);
                } while (temp_v0_9 != var_t1_5);
            }
            M2C_FIELD(var_t8, f32 *, 0x140) = 0.0f;
            temp_t9 = M2C_FIELD(var_v1_4, s32 **, 0xC);
            var_a3_2 += 0x188;
            var_v1_4 += 0x40;
            M2C_FIELD(temp_t9, f32 *, 0x144) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x148) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x14C) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x150) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x154) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x158) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x15C) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x160) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x164) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x168) = 0.0f;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x16C) = 0.0f;
            if (var_t1_5 != 0) {
                goto block_44;
            }
        } else {
block_44:
            var_t1_6 = var_t1_5 - 4;
            M2C_FIELD(var_v1_4, s32 **, 0xC) = var_a3_2;
            var_t8_2 = M2C_FIELD(var_v1_4, s32 **, 0xC);
            if (var_t1_6 != 0) {
                do {
                    M2C_FIELD(var_t8_2, f32 *, 0x140) = 0.0f;
                    temp_a3 = var_a3_2 + 0x188;
                    var_t1_6 -= 4;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, 0xC), f32 *, 0x144) = 0.0f;
                    temp_t4_2 = M2C_FIELD(var_v1_4, s32 **, 0xC);
                    var_v1_4 += 0x100;
                    M2C_FIELD(temp_t4_2, f32 *, 0x148) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x14C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x150) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x154) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x158) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x15C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x160) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x164) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x168) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xF4), f32 *, 0x16C) = 0.0f;
                    M2C_FIELD(var_v1_4, s32 **, -0xB4) = temp_a3;
                    temp_a3_2 = temp_a3 + 0x188;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x140) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x144) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x148) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x14C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x150) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x154) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x158) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x15C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x160) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x164) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x168) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0xB4), f32 *, 0x16C) = 0.0f;
                    M2C_FIELD(var_v1_4, s32 **, -0x74) = temp_a3_2;
                    temp_a3_3 = temp_a3_2 + 0x188;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x140) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x144) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x148) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x14C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x150) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x154) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x158) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x15C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x160) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x164) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x168) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x74), f32 *, 0x16C) = 0.0f;
                    M2C_FIELD(var_v1_4, s32 **, -0x34) = temp_a3_3;
                    var_a3_2 = temp_a3_3 + 0x188;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x140) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x144) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x148) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x14C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x150) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x154) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x158) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x15C) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x160) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x164) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x168) = 0.0f;
                    M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, -0x34), f32 *, 0x16C) = 0.0f;
                    M2C_FIELD(var_v1_4, s32 **, 0xC) = var_a3_2;
                    var_t8_2 = M2C_FIELD(var_v1_4, s32 **, 0xC);
                } while (var_t1_6 != 0);
            }
            M2C_FIELD(var_t8_2, f32 *, 0x140) = 0.0f;
            temp_a3_4 = var_a3_2 + 0x188;
            temp_v1_2 = var_v1_4 + 0x100;
            M2C_FIELD(M2C_FIELD(var_v1_4, s32 **, 0xC), f32 *, 0x144) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x148) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x14C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x150) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x154) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x158) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x15C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x160) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x164) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x168) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xF4), f32 *, 0x16C) = 0.0f;
            M2C_FIELD(temp_v1_2, s32 **, -0xB4) = temp_a3_4;
            temp_a3_5 = temp_a3_4 + 0x188;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x140) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x144) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x148) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x14C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x150) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x154) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x158) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x15C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x160) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x164) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x168) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0xB4), f32 *, 0x16C) = 0.0f;
            M2C_FIELD(temp_v1_2, s32 **, -0x74) = temp_a3_5;
            temp_a3_6 = temp_a3_5 + 0x188;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x140) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x144) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x148) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x14C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x150) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x154) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x158) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x15C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x160) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x164) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x168) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x74), f32 *, 0x16C) = 0.0f;
            M2C_FIELD(temp_v1_2, s32 **, -0x34) = temp_a3_6;
            var_a3_2 = temp_a3_6 + 0x188;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x140) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x144) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x148) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x14C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x150) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x154) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x158) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x15C) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x160) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x164) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x168) = 0.0f;
            M2C_FIELD(M2C_FIELD(temp_v1_2, s32 **, -0x34), f32 *, 0x16C) = 0.0f;
        }
    }
    temp_v0_10 = M2C_FIELD(arg0, s32 **, 0x34);
    if (temp_v0_10 != NULL) {
        M2C_FIELD(temp_v0_10, s32 **, 0x2C) = var_a3_2;
        var_a3_2 += 0x80;
    }
    temp_a0_3 = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_a0_3 != NULL) {
        var_t1_7 = M2C_FIELD(arg0, s32 *, 0x14);
        var_v0_3 = temp_a0_3;
        if (var_t1_7 != 0) {
            temp_a1_2 = -(var_t1_7 & 3);
            temp_v1_3 = temp_a1_2 + var_t1_7;
            if (temp_a1_2 != 0) {
                do {
                    temp_t8 = *var_v0_3;
                    var_t1_7 -= 1;
                    var_v0_3 += 4;
                    M2C_FIELD(temp_t8, s32 **, 0x18) = var_a3_2;
                    var_a3_2 += 0x20;
                } while (temp_v1_3 != var_t1_7);
                if (var_t1_7 != 0) {
                    goto loop_54;
                }
            } else {
                do {
loop_54:
                    temp_t9_2 = *var_v0_3;
                    var_t1_7 -= 4;
                    var_v0_3 += 0x10;
                    M2C_FIELD(temp_t9_2, s32 **, 0x18) = var_a3_2;
                    temp_a3_7 = var_a3_2 + 0x20;
                    M2C_FIELD(M2C_FIELD(var_v0_3, s32 **, -0xC), s32 **, 0x18) = temp_a3_7;
                    temp_a3_8 = temp_a3_7 + 0x20;
                    M2C_FIELD(M2C_FIELD(var_v0_3, s32 **, -8), s32 **, 0x18) = temp_a3_8;
                    temp_a3_9 = temp_a3_8 + 0x20;
                    M2C_FIELD(M2C_FIELD(var_v0_3, s32 **, -4), s32 **, 0x18) = temp_a3_9;
                    var_a3_2 = temp_a3_9 + 0x20;
                } while (var_t1_7 != 0);
            }
        }
    }
    temp_v0_11 = M2C_FIELD(arg0, void ***, 0x3C);
    if (temp_v0_11 != NULL) {
        var_t1_8 = M2C_FIELD(arg0, s32 *, 0x18);
        var_t2 = temp_v0_11;
        if (var_t1_8 != 0) {
            do {
                temp_a2_2 = *var_t2;
                var_t1_8 -= 1;
                if (M2C_FIELD(temp_a2_2, s32 *, 0x28) != 0) {
                    temp_a1_3 = M2C_FIELD(temp_a2_2, s32 *, 0x24);
                    var_v1_5 = (s32) (var_a3_2 + 7) & ~7;
                    M2C_FIELD(temp_a2_2, s32 *, 0x24) = var_v1_5;
                    temp_a3_10 = var_v1_5;
                    var_a0_3 = temp_a1_3;
                    var_v0_4 = M2C_FIELD(*var_t2, s32 **, 0x20);
                    if (temp_a1_3 != 0) {
                        temp_t0_2 = -(temp_a1_3 & 3);
                        if (temp_t0_2 != 0) {
                            do {
                                temp_at = *(s32 *)var_v0_4;
                                var_a0_3 -= 1;
                                var_v0_4 += 0x10;
                                *(s32 *)var_v1_5 = temp_at;
                                var_v1_5 += 0x10;
                                M2C_FIELD(var_v1_5, s32 *, -0xC) = (s32) M2C_FIELD(var_v0_4, s32 *, -0xC);
                                M2C_FIELD(var_v1_5, s32 *, -8) = (s32) M2C_FIELD(var_v0_4, s32 *, -8);
                                M2C_FIELD(var_v1_5, s32 *, -4) = (s32) M2C_FIELD(var_v0_4, s32 *, -4);
                            } while ((temp_t0_2 + temp_a1_3) != var_a0_3);
                            if (var_a0_3 != 0) {
                                goto loop_62;
                            }
                        } else {
                            do {
loop_62:
                                temp_at_2 = *(s32 *)var_v0_4;
                                var_a0_3 -= 4;
                                var_v0_4 += 0x40;
                                *(s32 *)var_v1_5 = temp_at_2;
                                var_v1_5 += 0x40;
                                M2C_FIELD(var_v1_5, s32 *, -0x3C) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x3C);
                                M2C_FIELD(var_v1_5, s32 *, -0x38) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x38);
                                M2C_FIELD(var_v1_5, s32 *, -0x34) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x34);
                                M2C_FIELD(var_v1_5, s32 *, -0x30) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x30);
                                M2C_FIELD(var_v1_5, s32 *, -0x2C) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x2C);
                                M2C_FIELD(var_v1_5, s32 *, -0x28) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x28);
                                M2C_FIELD(var_v1_5, s32 *, -0x24) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x24);
                                M2C_FIELD(var_v1_5, s32 *, -0x20) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x20);
                                M2C_FIELD(var_v1_5, s32 *, -0x1C) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x1C);
                                M2C_FIELD(var_v1_5, s32 *, -0x18) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x18);
                                M2C_FIELD(var_v1_5, s32 *, -0x14) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x14);
                                M2C_FIELD(var_v1_5, s32 *, -0x10) = (s32) M2C_FIELD(var_v0_4, s32 *, -0x10);
                                M2C_FIELD(var_v1_5, s32 *, -0xC) = (s32) M2C_FIELD(var_v0_4, s32 *, -0xC);
                                M2C_FIELD(var_v1_5, s32 *, -8) = (s32) M2C_FIELD(var_v0_4, s32 *, -8);
                                M2C_FIELD(var_v1_5, s32 *, -4) = (s32) M2C_FIELD(var_v0_4, s32 *, -4);
                            } while (var_a0_3 != 0);
                        }
                    }
                    var_a3_2 = temp_a3_10 + (temp_a1_3 * 0x10);
                }
                if (M2C_FIELD(*var_t2, s32 **, 8) != NULL) {
                    M2C_FIELD(*var_t2, s32 **, 8) = var_a3_2;
                    var_a3_2 += 0x40;
                }
                if (M2C_FIELD(*var_t2, s32 **, 0xC) != NULL) {
                    M2C_FIELD(*var_t2, s32 **, 0xC) = var_a3_2;
                    var_a3_2 += 0x20;
                }
                var_t2 += 4;
            } while (var_t1_8 != 0);
        }
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 **, 0x2C);
    if (temp_a0_4 != NULL) {
        func_800ABD64(temp_a0_4);
        temp_a0_5 = M2C_FIELD(arg0, s32 **, 0x2C);
        var_t1_9 = M2C_FIELD(temp_a0_5, s32 *, 4);
        var_v1_6 = M2C_FIELD(temp_a0_5, s32 **, 0x14);
        if (var_t1_9 != 0) {
            temp_a1_4 = -(var_t1_9 & 3);
            temp_a0_6 = temp_a1_4 + var_t1_9;
            if (temp_a1_4 != 0) {
                do {
                    temp_v0_12 = *(s32 *)var_v1_6;
                    var_t1_9 -= 1;
                    if (temp_v0_12 == -1) {
                        *(s32 *)var_v1_6 = 0;
                    } else {
                        *(s32 *)var_v1_6 = (s32) (M2C_FIELD(arg0, s32 **, 0x28) + (temp_v0_12 << 6));
                    }
                    var_v1_6 += 8;
                } while (temp_a0_6 != var_t1_9);
                if (var_t1_9 != 0) {
                    goto loop_78;
                }
            } else {
                do {
loop_78:
                    temp_v0_13 = M2C_FIELD(var_v1_6, s32 *, 0);
                    var_t1_9 -= 4;
                    if (temp_v0_13 == -1) {
                        M2C_FIELD(var_v1_6, s32 *, 0) = 0;
                    } else {
                        M2C_FIELD(var_v1_6, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 **, 0x28) + (temp_v0_13 << 6));
                    }
                    temp_v0_14 = M2C_FIELD(var_v1_6, s32 *, 8);
                    temp_v1_4 = var_v1_6 + 8;
                    if (temp_v0_14 == -1) {
                        M2C_FIELD(var_v1_6, s32 *, 8) = 0;
                    } else {
                        M2C_FIELD(var_v1_6, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 **, 0x28) + (temp_v0_14 << 6));
                    }
                    temp_v0_15 = M2C_FIELD(temp_v1_4, s32 *, 8);
                    temp_v1_5 = temp_v1_4 + 8;
                    if (temp_v0_15 == -1) {
                        M2C_FIELD(temp_v1_4, s32 *, 8) = 0;
                    } else {
                        M2C_FIELD(temp_v1_4, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 **, 0x28) + (temp_v0_15 << 6));
                    }
                    temp_v0_16 = M2C_FIELD(temp_v1_5, s32 *, 8);
                    if (temp_v0_16 == -1) {
                        M2C_FIELD(temp_v1_5, s32 *, 8) = 0;
                    } else {
                        M2C_FIELD(temp_v1_5, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 **, 0x28) + (temp_v0_16 << 6));
                    }
                    var_v1_6 = temp_v1_5 + 8 + 8;
                } while (var_t1_9 != 0);
            }
        }
    }
    return 0;
}
