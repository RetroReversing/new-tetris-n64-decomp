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

s8 func_80078300();
s32 func_800798F0();
s32 func_8007C5CC();
extern u8 D_8011EEEC;
extern u8 *D_8011FCF0;

void func_8007875C(u8 *arg0, u8 *arg1, u8 arg2) {
    u8 sp3F;
    s8 sp3E;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    u8 *sp2C;
    u8 *sp28;
    s32 temp_t7, temp_t4;
    s32 sp_mode ;

    sp3F = M2C_FIELD(arg1, u8 *, 0);
    sp3E = func_80078300(arg0);
    M2C_FIELD(arg0, u16 *, 0xC0) += M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0xC2) += M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18);
    if ((s32) M2C_FIELD(arg0, u16 *, 0xC0) >= 0x384) {
        M2C_FIELD(arg0, u16 *, 0xC2) = (u16) ((s32) M2C_FIELD(arg0, u16 *, 0xC2) / 3);
        M2C_FIELD(arg0, u16 *, 0xC0) = (u16) ((s32) M2C_FIELD(arg0, u16 *, 0xC0) / 3);
    }
    temp_t7 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28);
    if ((u32) (temp_t7 + M2C_FIELD(arg0, s32 *, 0xC8)) < 0x40000000U) {
        M2C_FIELD(arg0, s32 *, 0xC8) += temp_t7;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC8) = 0x40000000;
    }
    if ((u32) ((M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18) - M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28)) + M2C_FIELD(arg0, s32 *, 0xCC)) < 0x40000000U) {
        M2C_FIELD(arg0, s32 *, 0xCC) += (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18) - M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28));
    } else {
        M2C_FIELD(arg0, s32 *, 0xCC) = 0x40000000;
    }
    sp_mode = D_8011EEEC;
    if (sp_mode == 0) {
        sp38 = 0;
loop_13:
        if ((u32) (M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0xC) + M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x20)) < (u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 0x18)) {
            sp34 = 3;
            if (sp38 < 4) {
                __repair_rows: {
                    M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x10) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0xC);
                    M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x24) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x20);
                    M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x38) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x34);
                    sp34 = sp34 - 1;
                }
if (sp34 >= sp38) goto __repair_rows;
            }
            M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0xC) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28);
            M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x20) = (s32) (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18) - M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28));
            M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x34) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
        } else {
            sp38 = sp38 + 1;
            if (sp38 < 5) {
                goto loop_13;
            }
        }
        sp38 = 0;
loop_19:
        if (M2C_FIELD((D_8011FCF0 + (sp38 * 0x18)), u32 *, 0xF18) < (u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 0x18)) {
            sp34 = 3;
            if (sp38 < 4) {
                do {
                    sp2C = (D_8011FCF0 + (sp34 * 0x18)) + 0xF0C;
                    sp28 = (D_8011FCF0 + (sp34 * 0x18)) + 0xF24;
                    sp30 = 0;
loop_22:
                    *(sp28 + sp30) = *(sp2C + sp30);
                    sp30 = sp30 + 1;
                    if (sp30 < 8) {
                        goto loop_22;
                    }
                    *(sp28 + sp30) = 0;
                    M2C_FIELD(sp28, u8 *, 0xA) = (u8) M2C_FIELD(sp2C, u8 *, 0xA);
                    M2C_FIELD(sp28, u8 *, 0xB) = (u8) M2C_FIELD(sp2C, u8 *, 0xB);
                    M2C_FIELD(sp28, s32 *, 0xC) = (s32) M2C_FIELD(sp2C, s32 *, 0xC);
                    M2C_FIELD(sp28, s32 *, 0x10) = (s32) M2C_FIELD(sp2C, s32 *, 0x10);
                    M2C_FIELD(sp28, u16 *, 0x14) = (u16) M2C_FIELD(sp2C, u16 *, 0x14);
                    M2C_FIELD(sp28, u16 *, 0x16) = (u16) M2C_FIELD(sp2C, u16 *, 0x16);
                    sp34 = sp34 - 1;
                } while (sp34 >= sp38);
            }
            sp2C = (D_8011FCF0 + (sp38 * 0x18)) + 0xF0C;
            for (sp34 = 0; sp34 < 8; sp34++) {
                *(sp2C + sp34) = *(arg0 + sp34);
            }
            *(sp2C + sp34) = 0;
            M2C_FIELD(sp2C, u8 *, 0xA) = (u8) M2C_FIELD(arg0, u8 *, 9);
            M2C_FIELD(sp2C, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xA);
            M2C_FIELD(sp2C, s32 *, 0xC) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18);
            M2C_FIELD(sp2C, s32 *, 0x10) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
            M2C_FIELD(sp2C, u16 *, 0x14) = (u16) M2C_FIELD(arg0, u16 *, 0xC0);
            M2C_FIELD(sp2C, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xC2);
        } else {
            sp38 = sp38 + 1;
            if (sp38 >= 5) {

            } else {
                goto loop_19;
            }
        }
    } else if (sp_mode == 1) {
        if ((u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 8) >= 0xB3U) {
            M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 8) = 0xB4U;
        }
        if ((u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 8) >= 0xB4U) {
            sp38 = 0;
loop_33:
            if ((u32) (M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x84) + M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x98)) < (u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 0x18)) {
                sp34 = 3;
                if (sp38 < 4) {
                    do {
                        M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x88) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x84);
                        M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x9C) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x98);
                        M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0xB0) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0xAC);
                        sp34 = sp34 - 1;
                    } while (sp34 >= sp38);
                }
                M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x84) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28);
                M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x98) = (s32) (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18) - M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28));
                M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0xAC) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
            } else {
                sp38 = sp38 + 1;
                if (sp38 < 5) {
                    goto loop_33;
                }
            }
            sp38 = 0;
loop_39:
            if (M2C_FIELD((D_8011FCF0 + (sp38 * 0x18)), u32 *, 0x1008) < (u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 0x18)) {
                sp34 = 3;
                if (sp38 < 4) {
                    do {
                        sp2C = (D_8011FCF0 + (sp34 * 0x18)) + 0xFFC;
                        sp28 = (D_8011FCF0 + (sp34 * 0x18)) + 0x1014;
                        sp30 = 0;
loop_42:
                        *(sp28 + sp30) = *(sp2C + sp30);
                        sp30 = sp30 + 1;
                        if (sp30 < 8) {
                            goto loop_42;
                        }
                        *(sp28 + sp30) = 0;
                        M2C_FIELD(sp28, u8 *, 0xA) = (u8) M2C_FIELD(sp2C, u8 *, 0xA);
                        M2C_FIELD(sp28, u8 *, 0xB) = (u8) M2C_FIELD(sp2C, u8 *, 0xB);
                        M2C_FIELD(sp28, s32 *, 0xC) = (s32) M2C_FIELD(sp2C, s32 *, 0xC);
                        M2C_FIELD(sp28, s32 *, 0x10) = (s32) M2C_FIELD(sp2C, s32 *, 0x10);
                        M2C_FIELD(sp28, u16 *, 0x14) = (u16) M2C_FIELD(sp2C, u16 *, 0x14);
                        M2C_FIELD(sp28, u16 *, 0x16) = (u16) M2C_FIELD(sp2C, u16 *, 0x16);
                        sp34 = sp34 - 1;
                    } while (sp34 >= sp38);
                }
                sp2C = (D_8011FCF0 + (sp38 * 0x18)) + 0xFFC;
                sp34 = 0;
                do {
                    *(sp2C + sp34) = *(arg0 + sp34);
                    sp34 = sp34 + 1;
                } while (sp34 < 8);
                *(sp2C + sp34) = 0;
                M2C_FIELD(sp2C, u8 *, 0xA) = (u8) M2C_FIELD(arg0, u8 *, 9);
                M2C_FIELD(sp2C, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xA);
                M2C_FIELD(sp2C, s32 *, 0xC) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18);
                M2C_FIELD(sp2C, s32 *, 0x10) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
                M2C_FIELD(sp2C, u16 *, 0x14) = (u16) M2C_FIELD(arg0, u16 *, 0xC0);
                M2C_FIELD(sp2C, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xC2);
            } else {
                sp38 = sp38 + 1;
                if (sp38 >= 5) {

                } else {
                    goto loop_39;
                }
            }
        }
    } else if (sp_mode == 2) {
        if ((u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 0x18) >= 0x96U) {
            sp38 = 0;
loop_51:
            if (((u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 8) < M2C_FIELD((arg0 + (sp38 * 4)), u32 *, 0x70)) || (M2C_FIELD((arg0 + (sp38 * 4)), u32 *, 0x70) == 0)) {
                sp34 = 3;
                if (sp38 < 4) {
                    do {
                        M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x4C) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x48);
                        M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x60) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x5C);
                        M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x74) = (s32) M2C_FIELD((arg0 + (sp34 * 4)), s32 *, 0x70);
                        sp34 = sp34 - 1;
                    } while (sp34 >= sp38);
                }
                M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x48) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28);
                M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x5C) = (s32) (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18) - M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28));
                M2C_FIELD((arg0 + (sp38 * 4)), s32 *, 0x70) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
            } else {
                sp38 = sp38 + 1;
                if (sp38 < 5) {
                    goto loop_51;
                }
            }
            sp38 = 0;
loop_58:
            if ((u32) M2C_FIELD((arg1 + (arg2 * 4)), u32 *, 8) < M2C_FIELD((D_8011FCF0 + (sp38 * 0x18)), u32 *, 0xF94)) {
                sp34 = 3;
                if (sp38 < 4) {
                    do {
                        sp2C = (D_8011FCF0 + (sp34 * 0x18)) + 0xF84;
                        sp28 = (D_8011FCF0 + (sp34 * 0x18)) + 0xF9C;
                        sp30 = 0;
loop_61:
                        *(sp28 + sp30) = *(sp2C + sp30);
                        sp30 = sp30 + 1;
                        if (sp30 < 8) {
                            goto loop_61;
                        }
                        *(sp28 + sp30) = 0;
                        M2C_FIELD(sp28, u8 *, 0xA) = (u8) M2C_FIELD(sp2C, u8 *, 0xA);
                        M2C_FIELD(sp28, u8 *, 0xB) = (u8) M2C_FIELD(sp2C, u8 *, 0xB);
                        M2C_FIELD(sp28, s32 *, 0xC) = (s32) M2C_FIELD(sp2C, s32 *, 0xC);
                        M2C_FIELD(sp28, s32 *, 0x10) = (s32) M2C_FIELD(sp2C, s32 *, 0x10);
                        M2C_FIELD(sp28, u16 *, 0x14) = (u16) M2C_FIELD(sp2C, u16 *, 0x14);
                        M2C_FIELD(sp28, u16 *, 0x16) = (u16) M2C_FIELD(sp2C, u16 *, 0x16);
                        sp34 = sp34 - 1;
                    } while (sp34 >= sp38);
                }
                sp2C = (D_8011FCF0 + (sp38 * 0x18)) + 0xF84;
                sp34 = 0;
                do {
                    *(sp2C + sp34) = *(arg0 + sp34);
                    sp34 = sp34 + 1;
                } while (sp34 < 8);
                *(sp2C + sp34) = 0;
                M2C_FIELD(sp2C, u8 *, 0xA) = (u8) M2C_FIELD(arg0, u8 *, 9);
                M2C_FIELD(sp2C, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xA);
                M2C_FIELD(sp2C, s32 *, 0xC) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x18);
                M2C_FIELD(sp2C, s32 *, 0x10) = (s32) M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 8);
                M2C_FIELD(sp2C, u16 *, 0x14) = (u16) M2C_FIELD(arg0, u16 *, 0xC0);
                M2C_FIELD(sp2C, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xC2);
            } else {
                sp38 = sp38 + 1;
                if (sp38 < 5) {
                    goto loop_58;
                }
            }
        }
    }
    if (M2C_FIELD((arg1 + arg2), u8 *, 1) == 1) {
        if ((M2C_FIELD(arg0, u8 *, 0xD4) & 0xF) != 0xC) {
            if ((M2C_FIELD(arg0, u8 *, 0xD4) & 0xF) == 0xD) {
                func_800798F0(arg0, D_8011FCF0, M2C_FIELD(arg1, s32 *, 0x38));
                func_8007C5CC(D_8011FCF0);
                return;
            }
            func_8007C5CC(D_8011FCF0);
        } else {
            if ((M2C_FIELD(arg0, u32 *, 0xC4) + M2C_FIELD(arg1, s32 *, 0x38)) < 0x100000U) {
                M2C_FIELD(arg0, u32 *, 0xC4) = M2C_FIELD(arg0, u32 *, 0xC4) + M2C_FIELD(arg1, s32 *, 0x38);
            } else {
                M2C_FIELD(arg0, u32 *, 0xC4) = 0x100000U;
            }
            func_8007C5CC(D_8011FCF0);
        }
    }
}
