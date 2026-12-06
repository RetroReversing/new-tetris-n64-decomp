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
#define M2C_UNALIGNED32(x) (*(s32 *)&(x))
typedef struct { u8 raw[0x60]; } U96;
#define M2C_MEMCPY_ALIGNED(dst, src, n) (*(U96 *)(dst) = *(U96 *)(src))
#endif

extern M2C_UNK D_80129390;
extern M2C_UNK D_801293F0;

void *func_800A74DC(void *arg0) {
    s32 sp4;
    s16 temp_t3;
    s32 *temp_a1_3;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v0_5;
    s32 *var_a0_2;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_ft1;
    s32 temp_ft3;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t7;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t3;
    s32 var_t3_2;
    s32 var_t4;
    s32 var_t4_2;
    s32 var_t8;
    s32 var_a1 ;
    s32 var_v0 ;
    u8 *temp_a0;
    u8 *temp_a0_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    u8 *var_a0;

    var_a0 = arg0;
    temp_a2 = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x14), M2C_UNK *, 0));
    if (M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10) != NULL) {
        if (temp_a2 & 1) {
            temp_a1 = var_a0;
            M2C_FIELD(temp_a1, s32 *, 0) = (s32) (((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xF) & 7) << 0xB) | 0xD7000000 | 2);
            var_a0 += 8;
            M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), s16 *, 0xA) << 0x16) | ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), s16 *, 0xC) << 6) & 0xFFFF));
        } else {
            if (M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xE) & 0x40) {
                var_a1 = (M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xF) - 1) & 0xFFFF;
            } else {
                var_a1 = M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xF);
            }
            M2C_FIELD(var_a0, s32 *, 0) = (s32) (((var_a1 & 7) << 0xB) | 0xD7000000 | 2);
            M2C_FIELD(var_a0, s32 *, 4) = 0x80008000;
            var_a0 += 8;
        }
    }
    M2C_FIELD(var_a0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(var_a0, s32 *, 4) = 0;
    temp_t2 = temp_a2 & 0x200;
    var_a0_2 = var_a0 + 8;
    M2C_FIELD(&D_801293F0, s32 *, 0x3C) = 4;
    M2C_FIELD(&D_801293F0, s32 *, 0x40) = 0;
    temp_t1 = temp_a2 & 1;
    if (temp_t2 != 0) {
        M2C_FIELD(&D_801293F0, s32 *, 0x40) = 1;
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x3C) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x3C) | 1);
    }
    if (temp_a2 & 0x10) {
        M2C_FIELD(&D_801293F0, s32 *, 0x3C) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x3C) | 0x200000);
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x40) | 0x200000);
    }
    if (temp_a2 & 4) {
        M2C_FIELD(&D_801293F0, s32 *, 0x3C) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x3C) | 0x400);
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x40) | 0x400);
    }
    if (temp_a2 & 8) {
        M2C_FIELD(&D_801293F0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x40) | 0x20000);
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x3C) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x3C) | 0x20000);
    }
    if (temp_t1 != 0) {
        temp_t7 = M2C_FIELD(&D_801293F0, s32 *, 0x3C) | 0x40000;
        M2C_FIELD(&D_801293F0, s32 *, 0x3C) = temp_t7;
        if (temp_a2 & 2) {
            M2C_FIELD(&D_801293F0, s32 *, 0x3C) = (s32) (temp_t7 | 0x80000);
        } else {
            M2C_FIELD(&D_801293F0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x40) | 0x80000);
        }
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x40) | 0xC0000);
    }
    temp_v0 = M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 4), M2C_UNK **, 0x20);
    if ((temp_v0 != NULL) && !(temp_a2 & 0x400)) {
        var_a1_2 = (s32) (M2C_FIELD(temp_v0, f32 *, 8) * 255.0f);
        var_a3 = (s32) (M2C_FIELD(temp_v0, f32 *, 0xC) * 255.0f);
        var_t3 = (s32) (M2C_FIELD(temp_v0, f32 *, 0x10) * 255.0f);
        var_t4 = (s32) (M2C_FIELD(temp_v0, f32 *, 0x14) * 255.0f);
        if (var_a1_2 < 0) {
            var_a1_2 = 0;
        }
        if (var_a1_2 >= 0x100) {
            var_a1_2 = 0xFF;
        }
        if (var_a3 < 0) {
            var_a3 = 0;
        }
        if (var_a3 >= 0x100) {
            var_a3 = 0xFF;
        }
        if (var_t3 < 0) {
            var_t3 = 0;
        }
        if (var_t3 >= 0x100) {
            var_t3 = 0xFF;
        }
        if (var_t4 < 0) {
            var_t4 = 0;
        }
        if (var_t4 >= 0x100) {
            var_t4 = 0xFF;
        }
        M2C_FIELD(var_a0, s32 *, 8) = 0xF8000000;
        M2C_FIELD(var_a0_2, s32 *, 4) = (s32) ((var_a1_2 << 0x18) | ((var_a3 & 0xFF) << 0x10) | ((var_t3 & 0xFF) << 8) | (var_t4 & 0xFF));
        var_a0_2 += 2;
        temp_v0_2 = M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 4), M2C_UNK **, 0x20);
        temp_v0_3 = var_a0_2;
        temp_ft1 = (s32) M2C_FIELD(temp_v0_2, f32 *, 0);
        temp_ft3 = (s32) M2C_FIELD(temp_v0_2, f32 *, 4);
        sp4 = temp_ft3;
        if (temp_ft1 != temp_ft3) {
            M2C_FIELD(temp_v0_3, s32 *, 0) = 0xDB080000;
            var_a0_2 += 2;
            temp_a1_2 = sp4 - temp_ft1;
            M2C_FIELD(temp_v0_3, s32 *, 4) = (s32) (((0x1F400 / temp_a1_2) << 0x10) | (((s32) ((temp_ft1 * -0x100) + 0x1F400) / temp_a1_2) & 0xFFFF));
        }
        M2C_FIELD(&D_801293F0, s32 *, 0x3C) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x3C) | 0x10000);
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x40) | 0x10000);
    }
    if (M2C_FIELD(&D_801293F0, s32 *, 0x40) != M2C_FIELD(&D_80129390, s32 *, 0x40)) {
        M2C_FIELD(var_a0_2, s32 *, 0) = (~M2C_FIELD(&D_801293F0, s32 *, 0x40) & 0xFFFFFF) | 0xD9000000;
        M2C_FIELD(var_a0_2, s32 *, 4) = 0;
        var_a0_2 += 2;
    }
    if (M2C_FIELD(&D_801293F0, s32 *, 0x3C) != M2C_FIELD(&D_80129390, s32 *, 0x3C)) {
        temp_v0_4 = var_a0_2;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xD9FFFFFF;
        var_a0_2 += 2;
        M2C_FIELD(temp_v0_4, s32 *, 4) = (s32) M2C_FIELD(&D_801293F0, s32 *, 0x3C);
    }
    if (temp_a2 & 0x80) {
        M2C_FIELD(&D_801293F0, s32 *, 0x44) = 0;
    } else {
        M2C_FIELD(&D_801293F0, s32 *, 0x44) = 0x2000;
    }
    if (M2C_FIELD(&D_801293F0, s32 *, 0x44) != M2C_FIELD(&D_80129390, s32 *, 0x44)) {
        temp_v0_5 = var_a0_2;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xE3001201;
        var_a0_2 += 2;
        M2C_FIELD(temp_v0_5, s32 *, 4) = (s32) M2C_FIELD(&D_801293F0, s32 *, 0x44);
    }
    var_a1_3 = (s32) (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x14), M2C_UNK *, 4)) * 255.0f);
    var_a3_2 = (s32) (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x14), M2C_UNK *, 8)) * 255.0f);
    var_t3_2 = (s32) (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x14), M2C_UNK *, 0xC)) * 255.0f);
    var_t4_2 = (s32) ((1.0f - M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x14), M2C_UNK *, 0x10))) * (1.0f - M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0xC), f32 *, 0x10)) * 255.0f);
    if (var_a1_3 < 0) {
        var_a1_3 = 0;
    }
    if (var_a1_3 >= 0x100) {
        var_a1_3 = 0xFF;
    }
    if (var_a3_2 < 0) {
        var_a3_2 = 0;
    }
    if (var_a3_2 >= 0x100) {
        var_a3_2 = 0xFF;
    }
    if (var_t3_2 < 0) {
        var_t3_2 = 0;
    }
    if (var_t3_2 >= 0x100) {
        var_t3_2 = 0xFF;
    }
    if (var_t4_2 < 0) {
        var_t4_2 = 0;
    }
    if (var_t4_2 >= 0x100) {
        var_t4_2 = 0xFF;
    }
    M2C_FIELD(&D_801293F0, u8 *, 0x48) = (u8) var_a1_3;
    M2C_FIELD(&D_801293F0, u8 *, 0x49) = (u8) var_a3_2;
    M2C_FIELD(&D_801293F0, u8 *, 0x4A) = (u8) var_t3_2;
    M2C_FIELD(&D_801293F0, u8 *, 0x4B) = (u8) var_t4_2;
    if ((M2C_FIELD(&D_80129390, u8 *, 0x48) != (var_a1_3 & 0xFF)) || (M2C_FIELD(&D_80129390, u8 *, 0x49) != (var_a3_2 & 0xFF)) || (M2C_FIELD(&D_80129390, u8 *, 0x4A) != (var_t3_2 & 0xFF)) || (var_v0 = var_t4_2 & 0xFF, (M2C_FIELD(&D_80129390, u8 *, 0x4B) != var_v0))) {
        temp_a1_3 = var_a0_2;
        M2C_FIELD(temp_a1_3, s32 *, 0) = 0xFA000000;
        var_a0_2 += 2;
        M2C_FIELD(temp_a1_3, s32 *, 4) = (s32) ((M2C_FIELD(&D_801293F0, u8 *, 0x48) << 0x18) | (M2C_FIELD(&D_801293F0, u8 *, 0x49) << 0x10) | (M2C_FIELD(&D_801293F0, u8 *, 0x4A) << 8) | M2C_FIELD(&D_801293F0, u8 *, 0x4B));
        var_v0 = M2C_FIELD(&D_801293F0, u8 *, 0x4B);
    }
    if ((s32) var_v0 < 0xFF) {
        var_a1_4 = temp_a2 & 0x100;
        if (var_a1_4 != 0) {
            M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x404DD8;
            M2C_FIELD(&D_801293F0, s32 *, 0x54) = 0x104DD8;
        } else {
            M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x4049F8;
            M2C_FIELD(&D_801293F0, s32 *, 0x54) = 0x1049F8;
        }
    } else {
        var_a1_4 = temp_a2 & 0x100;
        if (M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10) != NULL) {
            temp_t3 = M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), s16 *, 8);
            var_a1_4 = temp_a2 & 0x100;
            if (M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xE) & 0x20) {
                var_a1_4 = temp_a2 & 0x100;
                if (var_a1_4 != 0) {
                    var_t8 = 0x104DD8;
                    M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x404DD8;
                    goto block_96;
                }
                if ((temp_t3 == 1) || (temp_t3 == 3) || (temp_t3 == 8)) {
                    M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x4049F8;
                    M2C_FIELD(&D_801293F0, s32 *, 0x54) = 0x1049F8;
                } else {
                    var_t8 = 0x113078;
                    M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x443078;
                    goto block_96;
                }
            } else if (var_a1_4 != 0) {
                M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x442D58;
                M2C_FIELD(&D_801293F0, s32 *, 0x54) = 0x112D58;
            } else {
                var_t8 = 0x112078;
                M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x442078;
                goto block_96;
            }
        } else if (var_a1_4 != 0) {
            M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x442D58;
            M2C_FIELD(&D_801293F0, s32 *, 0x54) = 0x112D58;
        } else {
            var_t8 = 0x112078;
            M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x442078;
block_96:
            M2C_FIELD(&D_801293F0, s32 *, 0x54) = var_t8;
        }
    }
    if (!(temp_a2 & 0x40)) {
        M2C_FIELD(&D_801293F0, s32 *, 0x50) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x50) & ~8);
        M2C_FIELD(&D_801293F0, s32 *, 0x54) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x54) & ~8);
    }
    if (temp_t2 != 0) {
        M2C_FIELD(&D_801293F0, s32 *, 0x50) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x50) & ~0x30);
        M2C_FIELD(&D_801293F0, s32 *, 0x54) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x54) & ~0x30);
    }
    M2C_FIELD(&D_801293F0, s32 *, 0x4C) = 0;
    if (M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10) != NULL) {
        if ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xF) != 0) || (M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xE) & 0x40)) {
            M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x0C080000;
            M2C_FIELD(&D_801293F0, s32 *, 0x4C) = 0x100000;
        } else if (temp_t1 != 0) {
            M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0x0C080000;
            M2C_FIELD(&D_801293F0, s32 *, 0x4C) = 0x100000;
        }
    }
    if ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 4), M2C_UNK **, 0x20) != NULL) && !(temp_a2 & 0x400)) {
        M2C_FIELD(&D_801293F0, s32 *, 0x50) = 0xC8000000;
        M2C_FIELD(&D_801293F0, s32 *, 0x4C) = 0x100000;
    }
    if (M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10) != NULL) {
        if (temp_t1 != 0) {
            M2C_FIELD(var_a0_2, s32 *, 0) = 0xFCFFFE04;
            M2C_FIELD(var_a0_2, s32 *, 4) = 0xFF0CF3FF;
        } else if ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xF) != 0) || (M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 0x10), u8 *, 0xE) & 0x40)) {
            if (var_a1_4 != 0) {
                M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC26A004;
                M2C_FIELD(var_a0_2, s32 *, 4) = 0x1F0C93FF;
            } else {
                M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC26A004;
                M2C_FIELD(var_a0_2, s32 *, 4) = 0x1F0C93FF;
            }
        } else if ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 4), M2C_UNK **, 0x20) != NULL) && !(temp_a2 & 0x400)) {
            if (var_a1_4 != 0) {
                M2C_FIELD(var_a0_2, s32 *, 4) = -0x1C4;
                M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC1217FF;
            } else {
                M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC121604;
                M2C_FIELD(var_a0_2, s32 *, 4) = 0xFF0FFFFF;
            }
        } else if (var_a1_4 != 0) {
            M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC121824;
            M2C_FIELD(var_a0_2, s32 *, 4) = 0xFF33FFFF;
        } else {
            M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC121624;
            M2C_FIELD(var_a0_2, s32 *, 4) = 0xFF2FFFFF;
        }
    } else if ((M2C_FIELD(M2C_FIELD(&D_801293F0, M2C_UNK **, 4), M2C_UNK **, 0x20) != NULL) && !(temp_a2 & 0x400)) {
        M2C_FIELD(var_a0_2, s32 *, 0) = 0xFCFFFE64;
        M2C_FIELD(var_a0_2, s32 *, 4) = 0xFF7071FF;
    } else {
        M2C_FIELD(var_a0_2, s32 *, 0) = 0xFC323864;
        M2C_FIELD(var_a0_2, s32 *, 4) = 0xFF73FFFF;
    }
    temp_a0_2 = (s8 *) var_a0_2 + 8;
    M2C_FIELD(var_a0_2, s32 *, 8) = 0xE3000A01;
    temp_a0 = temp_a0_2 + 8;
    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) M2C_FIELD(&D_801293F0, s32 *, 0x4C);
    M2C_FIELD(temp_a0_2, s32 *, 8) = 0xE200001C;
    M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(&D_801293F0, s32 *, 0x50) | M2C_FIELD(&D_801293F0, s32 *, 0x54));
    M2C_MEMCPY_ALIGNED(&D_80129390, &D_801293F0, 0x60);
    return temp_a0 + 8;
}
