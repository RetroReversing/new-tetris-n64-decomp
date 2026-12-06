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

M2C_UNK func_8003B5D0(M2C_UNK *);                   /* extern */
s32 func_8003B66C(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_8004A34C();                            /* extern */
M2C_UNK func_80057460(M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8005BBFC(M2C_UNK *);                   /* extern */
M2C_UNK func_8005BE40(M2C_UNK *);                   /* extern */
M2C_UNK func_80077960(M2C_UNK *, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80077AA8(M2C_UNK *, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80077D38(M2C_UNK *, u8);                   /* extern */
s32 func_80077D88(M2C_UNK *, s32);                  /* extern */
s32 func_80078300(s32);                             /* extern */
M2C_UNK func_8007E750();                            /* extern */
M2C_UNK func_8007E9F8(M2C_UNK);                     /* extern */
M2C_UNK func_80083560(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8008A5C8(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80090A44();                            /* extern */
s32 func_80091440(void *, s32, s32 *);              /* extern */
s32 func_80091744(void *, s32, s32 *);              /* extern */
M2C_UNK func_80091A8C(void *);                      /* extern */
M2C_UNK func_80091D60(s32, void *, s32, f32);       /* extern */
M2C_UNK func_8009DDF4(void *);                      /* extern */
s32 func_800A3AF0();                                /* extern */
extern s8 D_800CFD48;
extern s32 D_800CFD50;
extern u8 D_800CFEE4;
extern u8 D_800CFEE8;
extern M2C_UNK D_800D3988;
extern s8 D_800D3CF0;
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern s32 D_800D3D00;
extern s32 D_800D3D10;
extern s32 D_800D3D20;
extern s8 D_800D3D24;
extern s32 D_800D3D2C;
extern u8 D_800D3D30;
extern u8 D_800D3D34;
extern M2C_UNK D_800D3D3C;
extern s32 D_800D3D90;
extern u8 D_800D3D94;
extern M2C_UNK D_800D3DA0;
extern M2C_UNK D_800D3DAF;
extern M2C_UNK D_800D3DBE;
extern f32 D_800D3E24;
extern f32 D_800D3E28;
extern f32 D_800D3E2C;
extern f32 D_800D3E30;
extern s32 D_800D3E34;
extern s32 D_800D3E40;
extern M2C_UNK D_800D3FF8;
extern s8 D_800D5800;
extern s8 D_800D5801;
extern u8 D_800D5805;
extern M2C_UNK D_800D5850;
extern s8 D_800D5B20;
extern s8 D_800D5B21;
extern u8 D_800D5B25;
extern s8 D_800D5B89;
extern s8 D_800D5BED;
extern s8 D_800D5C51;
extern M2C_UNK D_800D5D48;
extern f64 D_800E03D8;
extern f32 D_800E03E0;
extern f64 D_800E03E8;
extern f64 D_800E03F0;
extern f64 D_800E03F8;
extern f64 D_800E0400;
extern M2C_UNK D_800E20C0;
extern M2C_UNK D_8010DE40;
extern M2C_UNK D_8011EF30;
extern M2C_UNK D_801235B0;
extern M2C_UNK D_80128EB0;
extern M2C_UNK D_80128F28;
extern s32 D_8012901C;
extern s32 D_80129020;
extern s32 D_80129024;
extern s32 D_801291F4;

void func_80099674(void *arg0) {
    s32 spB8;
    s32 spB4;
    s32 spB0;
    s32 spAC;
    s32 spA8;
    void *spA4;
    s32 spA0;
    s32 sp9C;
    s32 sp98;
    s32 sp94;
    s32 sp90;
    s32 sp8C;
    s32 sp88;
    s32 sp84;
    s32 sp80;
    s32 sp7C;
    u8 *sp78;
    void *sp74;
    s32 sp70;
    void *sp6C;
    s32 sp68;
    void *sp60;
    s32 sp5C;
    void *sp58;
    void *sp54;
    void *sp50;
    f32 temp_ft2;
    s32 temp_ft0;
    s32 temp_ft3;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t1_5;
    s32 temp_t1_6;
    s32 temp_t2_3;
    s32 temp_t3_2;
    s32 temp_t4;
    s32 temp_t4_2;
    s32 temp_t4_3;
    s32 temp_t4_4;
    s32 temp_t5_2;
    s32 temp_t5_3;
    s32 temp_t6_2;
    s32 temp_t6_3;
    s32 temp_t6_4;
    s32 temp_t7;
    s32 temp_t9_2;
    s32 temp_t9_3;
    s32 var_s1;
    s32 var_s2;
    s8 temp_t9_4;
    u8 temp_s3;
    u8 temp_t1_4;
    u8 temp_t3_3;
    u8 temp_t9;
    u8 *temp_s0;
    void *temp_t0_3;
    void *temp_t1_3;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t3;
    void *temp_t5;
    void *temp_t6;
    void *temp_t8;
    void *temp_t8_2;

    temp_ft2 = D_800D3E24 + D_800D3E28;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x124);
    D_800D3E24 = temp_ft2;
    var_s1 = 0;
    if ((f64) temp_ft2 >= 1.0) {
        D_800D3E24 = 1.0f;
        D_800D3E28 *= -1.0f;
    }
    if ((f64) D_800D3E24 <= D_800E03D8) {
        D_800D3E24 = D_800E03E0;
        D_800D3E28 *= -1.0f;
    }
    if ((s32)&D_800D3FF8 == (s32)temp_s0) {
        D_800D3D30 = 1;
        temp_t0 = D_800D3D2C + 1;
        D_800D3D2C = temp_t0;
        if (temp_t0 == 0x3E8) {
            D_800D3CF0 = 3;
            goto block_8;
        }
    } else {
        D_800D3D30 = 0;
block_8:
        D_800D3D2C = 0;
    }
    D_800D3E40 -= 1;
    if (D_800D3E40 == 0) {
        func_8003B5D0(&D_8010DE40);
        D_800D3E40 = 8;
        if (func_8003B66C(&D_8010DE40, 0) != 0) {
            func_8004A34C();
            func_80090A44();
            D_800CFEE8 = 0;
            D_800CFD48 = 1;
            return;
        }
        if (D_800D3D30 != 0) {
            if (func_8003B66C(&D_8010DE40, 1) != 0) {
                if (D_800D3D00 == 4) {
                    D_800D3D10 = D_800D3D00;
                    D_800D3D00 = 3;
                }
                M2C_FIELD(&D_800D3FF8, s16 *, 0x104) = 0x59;
                M2C_FIELD(&D_800D3FF8, s32 *, 0xFC) = 0x64;
            } else {
                M2C_FIELD(&D_800D3FF8, s16 *, 0x104) = 0x51;
                M2C_FIELD(&D_800D3FF8, s32 *, 0xFC) = 0xA0;
            }
        }
        goto block_18;
    }
block_18:
    if (temp_s0 != NULL) {
        func_8005BBFC(&D_800E20C0);
        if (M2C_FIELD(arg0, s32 *, 0x114) != 0) {
            if (D_800D3E34 != 0) {
                if ((f64) D_800D3E2C > 0.0) {
                    D_800D3E2C -= D_800D3E30 * (f32) func_800A3AF0();
                }
                if ((f64) D_800D3E2C < 0.0) {
                    D_800D3E2C = 0.0f;
                }
                func_8007E750();
                if ((f64) D_800D3E2C == 0.0) {
                    D_800D3D24 = 2;
                    if (D_800D3E34 == 1) {
                        M2C_FIELD(temp_s0, s32 *, 0x1C) = 0xFF;
                        M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                        M2C_FIELD((temp_s0 + (D_800D3D10 * 0x38)), s32 *, 0x1C) = 0xA0;
                        func_80091A8C(arg0);
                        D_800D3E2C = 0.0f;
                        D_800D3E34 = 0;
                        func_8005BE40(&D_800E20C0);
                        return;
                    }
                    if (D_800D3E34 == 2) {
                        D_800D3E2C = 0.0f;
                        M2C_FIELD(temp_s0, s32 *, 0x1C) = 0xFF;
                        M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                        M2C_FIELD((temp_s0 + (D_800D3D10 * 0x38)), s32 *, 0x1C) = 0xA0;
                        D_800D3CF8 = M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x2C);
                        D_800D3CFC = M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x30);
                        D_800D3E34 = 0;
                        func_8005BE40(&D_800E20C0);
                        return;
                    }
                    goto block_34;
                }
                goto block_34;
            }
            if ((f64) D_800D3E2C < 1.0) {
                D_800D3E2C += D_800D3E30 * (f32) func_800A3AF0();
            }
            if ((f64) D_800D3E2C > 1.0) {
                D_800D3E2C = 1.0f;
            }
block_34:
            if ((M2C_FIELD((temp_s0 + (0 * 0x38)), u16 *, 0x24) & 0x8000) != 0x8000) {
                do {
                    if ((M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x400) && (var_s1 != 0) && !(M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 8)) {
                        temp_t3 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), M2C_UNK **, 0x30);
                        spA4 = temp_t3;
                        temp_t4 = M2C_FIELD((M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), s32 *, 8);
                        spB0 = temp_t4;
                        temp_t1 = M2C_FIELD((M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), s32 *, 0xC);
                        spAC = temp_t1;
                        temp_ft3 = (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C);
                        spA8 = temp_ft3;
                        if (*(s32 *)(M2C_FIELD(temp_t3, s32 *, 8) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 4)) != 0) {
                            func_80057460(&D_800E20C0, *(s32 *)(M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), M2C_FIELD((M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), s32 *, 4), temp_t4, temp_t1, M2C_FIELD((M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), s32 *, 0x10), M2C_FIELD((M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), s32 *, 0x14), M2C_FIELD((M2C_FIELD(temp_t3, s32 *, 4) + (M2C_FIELD(temp_t3, u8 *, 0xC) * 0x24)), s32 *, 0x18), temp_ft3);
                        } else {
                            temp_t9 = M2C_FIELD(spA4, u8 *, 0xC);
                            temp_t7 = M2C_FIELD(spA4, s32 *, 4);
                            func_80077960(&D_800E20C0, *(&D_800D3D3C + (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u8 *, 0x20) * 4)), spB0, spAC, *(s32 *)(temp_t7 + (temp_t9 * 0x24)), M2C_FIELD((temp_t7 + (temp_t9 * 0x24)), s32 *, 0x10), M2C_FIELD((temp_t7 + (temp_t9 * 0x24)), s32 *, 0x14), M2C_FIELD((temp_t7 + (temp_t9 * 0x24)), s32 *, 0x18), spA8);
                        }
                    }
                    if ((M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 2) && (var_s1 != 0)) {
                        sp98 = (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C);
                        spA0 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 8);
                        temp_t7 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0xC);
                        if (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x40) {
                            spA0 = ((s32) D_800CFD50 >> 1) - ((s32) ((M2C_FIELD(*(s32 *)(temp_s0 + (var_s1 * 0x38)), u8 *, 1) | (*(s32 *)*(temp_s0 + (var_s1 * 0x38)) << 8)) & 0xFFFF) >> 1);
                        }
                        func_80057460(&D_800E20C0, *(temp_s0 + (var_s1 * 0x38)), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 4), spA0, temp_t7, M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), sp98);
                    }
                    if ((M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x1000) && (var_s1 != 0) && !(M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 8)) {
                        temp_t6 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), M2C_UNK **, 0x30);
                        sp78 = temp_t6;
                        if (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x40) {
                            sp94 = ((s32) D_800CFD50 >> 1) - ((s32) ((M2C_FIELD(M2C_FIELD(temp_t6, M2C_UNK **, 4), u8 *, 1) | (M2C_FIELD(M2C_FIELD(temp_t6, M2C_UNK **, 4), u8 *, 0) << 8)) & 0xFFFF) >> 1);
                        } else {
                            sp94 = M2C_FIELD(sp78, s32 *, 0xC);
                        }
                        temp_t1_2 = M2C_FIELD(sp78, s32 *, 0x10);
                        sp90 = temp_t1_2;
                        temp_t3_2 = M2C_FIELD(sp78, s32 *, 0x14);
                        sp8C = temp_t3_2;
                        temp_t4_2 = M2C_FIELD(sp78, s32 *, 0x18);
                        sp88 = temp_t4_2;
                        temp_t9_2 = M2C_FIELD(sp78, s32 *, 0x1C);
                        sp84 = temp_t9_2;
                        temp_ft0 = (s32) ((f32) M2C_FIELD(sp78, s32 *, 0x20) * D_800D3E2C);
                        sp80 = temp_ft0;
                        func_80057460(&D_800E20C0, M2C_FIELD(sp78, s32 *, 4), M2C_FIELD(sp78, s32 *, 8), sp94, temp_t1_2, temp_t3_2, temp_t4_2, temp_t9_2, temp_ft0);
                        sp7C = 0;
                        if ((s32) M2C_FIELD(sp78, u8 *, 0) > 0) {
                            do {
                                temp_t1_3 = sp78 + (sp7C * 0x24);
                                sp94 = M2C_FIELD(temp_t1_3, s32 *, 0x30);
                                sp90 = M2C_FIELD(temp_t1_3, s32 *, 0x34);
                                if (M2C_FIELD(sp78, u8 *, 0x3B0) == sp7C) {
                                    sp8C = (s32) ((f32) M2C_FIELD(temp_t1_3, s32 *, 0x38) * D_800D3E24);
                                } else {
                                    sp8C = M2C_FIELD((sp78 + (sp7C * 0x24)), s32 *, 0x38);
                                }
                                temp_t5 = sp78 + (sp7C * 0x24);
                                sp88 = M2C_FIELD(temp_t5, s32 *, 0x3C);
                                sp84 = M2C_FIELD(temp_t5, s32 *, 0x40);
                                if ((s32) M2C_FIELD(sp78, u8 *, 0x3B0) < sp7C) {
                                    sp80 = 0;
                                } else {
                                    sp80 = 0xFF;
                                }
                                temp_t8 = sp78 + (sp7C * 0x24);
                                func_80057460(&D_800E20C0, M2C_FIELD(temp_t8, s32 *, 0x28), M2C_FIELD(temp_t8, s32 *, 0x2C), sp94, sp90, sp8C, sp88, sp84, sp80);
                                temp_t9_3 = sp7C + 1;
                                sp7C = temp_t9_3;
                            } while (temp_t9_3 < (s32) M2C_FIELD(sp78, u8 *, 0));
                        }
                    }
                    spB8 = 3;
loop_61:
                    if ((func_8003B66C(&D_8010DE40, spB8) == 0) && ((spB8 != 3) || (func_8003B66C(&D_8010DE40, 2) == 0)) && ((&D_800D3D00)[spB8] == var_s1) && (M2C_FIELD(arg0, s32 *, 0x114) != 0)) {
                        if (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x200) {
                            temp_t2 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), M2C_UNK **, 0x30);
                            sp74 = temp_t2;
                            temp_s3 = M2C_FIELD(temp_t2, u8 *, 0x5C);
                            if (temp_s3 != 0) {
                                if (temp_s3 != 1) {
                                    if (temp_s3 != 2) {
                                        if (temp_s3 != 3) {
                                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x1C) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x14) = 0xFF;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x18) = 0xFF;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x10) = 0xFF;
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = 0xFF;
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10) = 0xFF;
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) = 0xFF;
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) = 0xFF;
                                        } else {
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = (s32) (D_800D3E24 * 255.0f);
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10) = (s32) (D_800D3E24 * 255.0f);
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) = (s32) (D_800D3E24 * 255.0f);
                                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) = 0;
                                        }
                                    } else {
                                        M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = (s32) (D_800D3E24 * 255.0f);
                                        M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10) = 0;
                                        M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) = 0;
                                        M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) = (s32) (D_800D3E24 * 255.0f);
                                    }
                                } else {
                                    M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = (s32) (D_800D3E24 * 255.0f);
                                    M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10) = 0;
                                    M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) = (s32) (D_800D3E24 * 255.0f);
                                    M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) = 0;
                                }
                            } else {
                                M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = (s32) (D_800D3E24 * 255.0f);
                                M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10) = (s32) (D_800D3E24 * 255.0f);
                                M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) = 0;
                                M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) = 0;
                            }
                            if ((s32)&D_800D5D48 == (s32)temp_s0) {
                                spB4 = 0x98;
                            } else {
                                spB4 = 0x84;
                            }
                            if (M2C_FIELD(sp74, u8 *, 0x5C) != 0xFF) {
                                sp70 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x30);
                                if (D_800D3D94 & (1 << M2C_FIELD(sp74, u8 *, 0x5C))) {
                                    temp_t9_4 = M2C_FIELD(sp74, s8 *, 5);
                                    func_80057460(&D_800E20C0, D_8012901C, 0, ((temp_t9_4 % 15) * 0x12) + 0x3B, (((temp_t9_4 / 15) * 0x17) + spB4) - 6, M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                                }
                            }
                            if (spB8 == 0) {
                                M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = (s32) (D_800D3E24 * 255.0f);
                            }
                        } else if ((spB8 == 0) && !(M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 8)) {
                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x1C) = 0xA0;
                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x10) = 0xFF;
                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x14) = 0xFF;
                            M2C_FIELD((temp_s0 + ((&D_800D3D10)[spB8] * 0x38)), s32 *, 0x18) = 0xFF;
                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) = (s32) (D_800D3E24 * 255.0f);
                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) = (s32) (D_800D3E24 * 255.0f);
                            M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) = (s32) (D_800D3E24 * 255.0f);
                        }
                    }
                    temp_t6_2 = spB8 - 1;
                    spB8 = temp_t6_2;
                    if (temp_t6_2 >= 0) {
                        goto loop_61;
                    }
                    if ((M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x200) && (M2C_FIELD(arg0, s32 *, 0x114) != 0)) {
                        sp6C = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), M2C_UNK **, 0x30);
                        if (D_800D3D94 != 0) {
                            sp68 = 0x3F;
                            spB8 = 0;
                            do {
                                func_80077AA8(&D_800E20C0, &D_80128F28, (sp68 - (func_80077D38(&D_80128F28, *(&D_800D3DA0 + spB8)) / 2)) + 9, spB4, (s32) *(&D_800D3DA0 + spB8), 0xFF, 0xFF, 0xFF, 0xFF);
                                func_80077AA8(&D_800E20C0, &D_80128F28, (sp68 - (func_80077D38(&D_80128F28, *(&D_800D3DAF + spB8)) / 2)) + 9, spB4 + 0x17, (s32) *(&D_800D3DAF + spB8), 0xFF, 0xFF, 0xFF, 0xFF);
                                func_80077AA8(&D_800E20C0, &D_80128F28, (sp68 - (func_80077D38(&D_80128F28, *(&D_800D3DBE + spB8)) / 2)) + 9, spB4 + 0x2E, (s32) *(&D_800D3DBE + spB8), 0xFF, 0xFF, 0xFF, 0xFF);
                                temp_t6_3 = spB8 + 1;
                                sp68 += 0x12;
                                spB8 = temp_t6_3;
                            } while (temp_t6_3 < 0xF);
                        }
                        if ((s32)&D_800D5D48 == (s32)temp_s0) {
                            spB8 = 3;
                            do {
                                if ((func_8003B66C(&D_8010DE40, spB8) == 0) && ((spB8 != 3) || (func_8003B66C(&D_8010DE40, 2) == 0)) && ((spB8 + 3) == var_s1)) {
                                    if (M2C_FIELD(sp6C, u8 *, 0x5C) == 0xFF) {
                                        if (D_800D3D00 == var_s1) {
                                            func_80077960(&D_800E20C0, &D_80128F28, M2C_FIELD(sp6C, s32 *, 0xC) + 5, M2C_FIELD(sp6C, s32 *, 0x10) + 8, M2C_FIELD(sp6C, s32 *, 8), 0xFF, (s32) (255.0f * D_800D3E24), (s32) (255.0f * D_800D3E24), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                                        } else {
                                            func_80077960(&D_800E20C0, &D_80128F28, M2C_FIELD(sp6C, s32 *, 0xC) + 5, M2C_FIELD(sp6C, s32 *, 0x10) + 8, M2C_FIELD(sp6C, s32 *, 8), 0xFF, 0xFF, 0xFF, (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                                        }
                                    } else {
                                        func_80057460(&D_800E20C0, M2C_FIELD(sp6C, s32 *, 0x14), 0, M2C_FIELD(sp6C, s32 *, 0xC), M2C_FIELD(sp6C, s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                                        func_80077960(&D_800E20C0, &D_80128F28, M2C_FIELD(sp6C, s32 *, 0xC) + 5, M2C_FIELD(sp6C, s32 *, 0x10) + 8, M2C_FIELD(sp6C, s32 *, 8), 0xFF, (s32) (255.0f * D_800D3E24), (s32) (255.0f * D_800D3E24), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C * D_800D3E24));
                                    }
                                }
                                temp_t6_4 = spB8 - 1;
                                spB8 = temp_t6_4;
                            } while (temp_t6_4 >= 0);
                        } else if (M2C_FIELD(sp6C, u8 *, 0x5C) == 0xFF) {
                            if (D_800D3D00 == var_s1) {
                                func_80077960(&D_800E20C0, &D_80128F28, M2C_FIELD(sp6C, s32 *, 0xC) + 5, M2C_FIELD(sp6C, s32 *, 0x10) + 8, M2C_FIELD(sp6C, s32 *, 8), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14) * D_800D3E24), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18) * D_800D3E24), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                            } else {
                                func_80077960(&D_800E20C0, &D_80128F28, M2C_FIELD(sp6C, s32 *, 0xC) + 5, M2C_FIELD(sp6C, s32 *, 0x10) + 8, M2C_FIELD(sp6C, s32 *, 8), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                            }
                            temp_t3_3 = M2C_FIELD(sp6C, u8 *, 0x60);
                            if ((temp_t3_3 == 0xFF) || (temp_t3_3 == 0xFE) || (temp_t3_3 == 0xFB) || (temp_t3_3 == 0xFA) || (temp_t3_3 == 0xF9) || (temp_t3_3 == 0xF8) || (temp_t3_3 == 0xFC)) {
                                func_80057460(&D_800E20C0, M2C_FIELD(sp6C, s32 *, 0x14), 0, M2C_FIELD(sp6C, s32 *, 0xC), M2C_FIELD(sp6C, s32 *, 0x10), 0xFF, 0xFF, 0xFF, (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                            }
                        } else {
                            func_80057460(&D_800E20C0, M2C_FIELD(sp6C, s32 *, 0x14), 0, M2C_FIELD(sp6C, s32 *, 0xC), M2C_FIELD(sp6C, s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                            if (M2C_FIELD(sp6C, u8 *, 0x5D) != 1) {
                                func_80077960(&D_800E20C0, &D_80128F28, M2C_FIELD(sp6C, s32 *, 0xC) + 5, M2C_FIELD(sp6C, s32 *, 0x10) + 8, M2C_FIELD(sp6C, s32 *, 8), 0xFF, (s32) (255.0f * D_800D3E24), (s32) (255.0f * D_800D3E24), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C * D_800D3E24));
                            }
                        }
                    }
                    if ((s32)&D_800D5D48 == (s32)D_801291F4) {
                        if (D_800D3D34 == 1) {
                            if (D_800D3D00 == 9) {
                                M2C_FIELD(temp_s0, s32 *, 0x208) = (s32) (D_800D3E24 * 150.0f);
                                M2C_FIELD(temp_s0, s32 *, 0x20C) = (s32) ((1.0 - (f64) D_800D3E24) * D_800E03E8);
                                M2C_FIELD(temp_s0, s32 *, 0x210) = (s32) ((1.0 - (f64) D_800D3E24) * D_800E03F0);
                                M2C_FIELD(temp_s0, s32 *, 0x214) = (s32) (D_800D3E24 * 255.0f);
                            } else {
                                M2C_FIELD(temp_s0, s32 *, 0x208) = 0xFF;
                                M2C_FIELD(temp_s0, s32 *, 0x20C) = 0xFF;
                                M2C_FIELD(temp_s0, s32 *, 0x210) = 0xFF;
                                M2C_FIELD(temp_s0, s32 *, 0x214) = 0xA0;
                            }
                            M2C_FIELD(temp_s0, u16 *, 0x21C) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x21C) & ~8);
                        } else {
                            M2C_FIELD(temp_s0, s32 *, 0x208) = 0;
                            M2C_FIELD(temp_s0, s32 *, 0x20C) = 0;
                            M2C_FIELD(temp_s0, s32 *, 0x210) = 0;
                            M2C_FIELD(temp_s0, s32 *, 0x214) = 0;
                            M2C_FIELD(temp_s0, u16 *, 0x21C) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x21C) | 8);
                        }
                    }
                    if ((s32)&D_800D5850 == (s32)D_801291F4) {
                        if (D_800D3D34 == 1) {
                            if (D_800D3D00 == 6) {
                                M2C_FIELD(temp_s0, s32 *, 0x160) = (s32) (D_800D3E24 * 150.0f);
                                M2C_FIELD(temp_s0, s32 *, 0x164) = (s32) ((1.0 - (f64) D_800D3E24) * D_800E03F8);
                                M2C_FIELD(temp_s0, s32 *, 0x168) = (s32) ((1.0 - (f64) D_800D3E24) * D_800E0400);
                                M2C_FIELD(temp_s0, s32 *, 0x16C) = (s32) (D_800D3E24 * 255.0f);
                            } else {
                                M2C_FIELD(temp_s0, s32 *, 0x160) = 0xFF;
                                M2C_FIELD(temp_s0, s32 *, 0x164) = 0xFF;
                                M2C_FIELD(temp_s0, s32 *, 0x168) = 0xFF;
                                M2C_FIELD(temp_s0, s32 *, 0x16C) = 0xA0;
                            }
                            M2C_FIELD(temp_s0, u16 *, 0x174) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x174) & ~8);
                        } else {
                            M2C_FIELD(temp_s0, s32 *, 0x160) = 0;
                            M2C_FIELD(temp_s0, s32 *, 0x164) = 0;
                            M2C_FIELD(temp_s0, s32 *, 0x168) = 0;
                            M2C_FIELD(temp_s0, s32 *, 0x16C) = 0;
                            M2C_FIELD(temp_s0, u16 *, 0x174) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x174) | 8);
                        }
                    }
                    if ((M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x200) && (M2C_FIELD(arg0, s32 *, 0x114) != 0)) {
                        temp_t2_2 = M2C_FIELD((temp_s0 + (var_s1 * 0x38)), M2C_UNK **, 0x30);
                        sp60 = temp_t2_2;
                        if ((M2C_FIELD(temp_t2_2, u8 *, 0x5D) != 1) && (M2C_FIELD(M2C_FIELD(temp_t2_2, M2C_UNK **, 8), s32 *, 0xC) != 0) && (M2C_FIELD(temp_t2_2, u8 *, 0x60) != 0xFA)) {
                            if ((s32)&D_800D5D48 == (s32)D_801291F4) {
                                if ((M2C_FIELD(M2C_FIELD(temp_t2_2, M2C_UNK **, 8), u8 *, 0xB) & 0xF) == 0xC) {
                                    func_80057460(&D_800E20C0, D_80129020, 0, M2C_FIELD(temp_t2_2, s32 *, 0xC) + 0x80, M2C_FIELD(temp_t2_2, s32 *, 0x10) + 3, 0xFF, 0xFF, 0xFF, (s32) (255.0f * D_800D3E2C));
                                } else {
                                    func_80057460(&D_800E20C0, D_80129024, 0, M2C_FIELD(sp60, s32 *, 0xC) + 0x80, M2C_FIELD(sp60, s32 *, 0x10) + 3, 0xFF, 0xFF, 0xFF, (s32) (255.0f * D_800D3E2C));
                                }
                                if ((func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) + 1) >= 0xA) {
                                    sp5C = func_80077AA8(&D_800E20C0, &D_80128F28, M2C_FIELD(sp60, s32 *, 0xC) + 0x85, M2C_FIELD(sp60, s32 *, 0x10) + 8, ((s32) ((func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) & 0xFF) + 1) / 10) + 0x30, 0xFF, 0xFF, 0, (s32) (255.0f * D_800D3E2C));
                                    func_80077AA8(&D_800E20C0, &D_80128F28, sp5C, M2C_FIELD(sp60, s32 *, 0x10) + 8, ((s32) ((func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) & 0xFF) + 1) % 10) + 0x30, 0xFF, 0xFF, 0, (s32) (255.0f * D_800D3E2C));
                                } else {
                                    func_80077AA8(&D_800E20C0, &D_80128F28, M2C_FIELD(sp60, s32 *, 0xC) + 0x89, M2C_FIELD(sp60, s32 *, 0x10) + 8, (func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) & 0xFF) + 0x31, 0xFF, 0xFF, 0, (s32) (255.0f * D_800D3E2C));
                                }
                            } else {
                                if ((M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), u8 *, 0xB) & 0xF) == 0xC) {
                                    func_80057460(&D_800E20C0, D_80129020, 0, M2C_FIELD(sp60, s32 *, 0xC) + 0x80, M2C_FIELD(sp60, s32 *, 0x10) + 3, 0xFF, 0xFF, 0xFF, (s32) (255.0f * D_800D3E2C));
                                } else {
                                    func_80057460(&D_800E20C0, D_80129024, 0, M2C_FIELD(sp60, s32 *, 0xC) + 0x80, M2C_FIELD(sp60, s32 *, 0x10) + 3, 0xFF, 0xFF, 0xFF, (s32) (255.0f * D_800D3E2C));
                                }
                                func_8005BBFC(&D_800E20C0);
                                if ((func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) + 1) >= 0xA) {
                                    sp5C = func_80077AA8(&D_800E20C0, &D_80128F28, M2C_FIELD(sp60, s32 *, 0xC) + 0x85, M2C_FIELD(sp60, s32 *, 0x10) + 8, ((s32) ((func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) & 0xFF) + 1) / 10) + 0x30, 0xFF, 0xFF, 0, (s32) (255.0f * D_800D3E2C));
                                    func_80077AA8(&D_800E20C0, &D_80128F28, sp5C, M2C_FIELD(sp60, s32 *, 0x10) + 8, ((s32) ((func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) & 0xFF) + 1) % 10) + 0x30, 0xFF, 0xFF, 0, (s32) (255.0f * D_800D3E2C));
                                } else {
                                    func_80077AA8(&D_800E20C0, &D_80128F28, M2C_FIELD(sp60, s32 *, 0xC) + 0x89, M2C_FIELD(sp60, s32 *, 0x10) + 8, (func_80078300(M2C_FIELD(M2C_FIELD(sp60, M2C_UNK **, 8), s32 *, 0xC)) & 0xFF) + 0x31, 0xFF, 0xFF, 0, (s32) (255.0f * D_800D3E2C));
                                }
                            }
                        }
                    }
                    if (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 1) {
                        if (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x40) {
                            func_80077960(&D_800E20C0, *(&D_800D3D3C + (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u8 *, 0x20) * 4)), ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80128EB0, *(temp_s0 + (var_s1 * 0x38))) >> 1), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0xC), *(temp_s0 + (var_s1 * 0x38)), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                        } else {
                            func_80077960(&D_800E20C0, *(&D_800D3D3C + (M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u8 *, 0x20) * 4)), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 8), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0xC), *(temp_s0 + (var_s1 * 0x38)), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x10), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x14), M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x18), (s32) ((f32) M2C_FIELD((temp_s0 + (var_s1 * 0x38)), s32 *, 0x1C) * D_800D3E2C));
                        }
                    }
                    var_s1 += 1;
                } while ((M2C_FIELD((temp_s0 + (var_s1 * 0x38)), u16 *, 0x24) & 0x8000) != 0x8000);
            }
            goto block_158;
        }
block_158:
        if ((D_800CFEE4 == 0) && (D_800CFEE8 != 0xA) && (D_800CFEE8 != 0x10)) {
            sp58 = &D_8011EF30 + 0x28;
            temp_t5_2 = D_800D3D00 * 0x38;
            if (M2C_FIELD((temp_s0 + temp_t5_2), u16 *, 0x24) & 0x800) {
                M2C_FIELD((temp_s0 + temp_t5_2), M2C_UNK (**)(s32, f32), 0x28)(M2C_FIELD((temp_s0 + temp_t5_2), s32 *, 0x30), D_800D3E2C);
            }
            if (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x1000) {
                if (((s32)&D_800D5850 == (s32)D_801291F4) && (D_800D3D34 == 1)) {
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                    M2C_FIELD(temp_s0, M2C_UNK (**)(s32, M2C_UNK), 0x178)(M2C_FIELD(temp_s0, s32 *, 0x180), 0);
                    func_8008A5C8(&D_801235B0, &D_800D3988, 4);
                    func_8005BE40(&D_800E20C0);
                    D_800D5805 = 0;
                    return;
                }
                if (((s32)&D_800D5D48 == (s32)D_801291F4) && (D_800D3D34 == 1)) {
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                    M2C_FIELD(temp_s0, M2C_UNK (**)(s32, M2C_UNK), 0x220)(M2C_FIELD(temp_s0, s32 *, 0x228), 0);
                    func_8008A5C8(&D_801235B0, &D_800D3988, 4);
                    func_8005BE40(&D_800E20C0);
                    D_800D5B25 = 0;
                    D_800D5B89 = 0;
                    D_800D5BED = 0;
                    D_800D5C51 = 0;
                    return;
                }
                goto block_170;
            }
block_170:
            if ((D_800D3E34 == 0) && (temp_t2_3 = D_800D3D00 * 0x38, ((M2C_FIELD((temp_s0 + temp_t2_3), u16 *, 0x24) & 0x200) == 0)) && (temp_t5_3 = M2C_FIELD(arg0, s32 *, 0x114), (temp_t5_3 != 0))) {
                if ((M2C_FIELD((temp_s0 + temp_t2_3), u16 *, 0x24) & 0x1000) && (temp_t5_3 != 0)) {
                    temp_t8_2 = M2C_FIELD((temp_s0 + temp_t2_3), M2C_UNK **, 0x30);
                    sp54 = temp_t8_2;
                    if (M2C_FIELD(sp58, s32 *, 0x84) & 0x200) {
                        if (M2C_FIELD(temp_t8_2, u8 *, 0x3B0) != 0) {
                            M2C_FIELD(temp_t8_2, u8 *, 0x3B0) = (u8) (M2C_FIELD(temp_t8_2, u8 *, 0x3B0) - 1);
                            if (M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x28) == 0) {
                                func_80083560("gui func call in menu", "bad mojo");
                            }
                            temp_t0_2 = D_800D3D00 * 0x38;
                            M2C_FIELD((temp_s0 + temp_t0_2), M2C_UNK (**)(s32, M2C_UNK), 0x28)(M2C_FIELD((temp_s0 + temp_t0_2), s32 *, 0x30), 0);
                            func_8008A5C8(&D_801235B0, &D_800D3988, 1);
                            goto block_180;
                        }
                    } else {
block_180:
                        if (M2C_FIELD(sp58, s32 *, 0x84) & 0x100) {
                            temp_t1_4 = M2C_FIELD(sp54, u8 *, 0x3B0);
                            if ((s32) temp_t1_4 < (M2C_FIELD(sp54, u8 *, 0) - 1)) {
                                M2C_FIELD(sp54, u8 *, 0x3B0) = (u8) (temp_t1_4 + 1);
                                if (M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x28) == 0) {
                                    func_80083560("gui func call in menu", "bad mojo");
                                }
                                temp_t1_5 = D_800D3D00 * 0x38;
                                M2C_FIELD((temp_s0 + temp_t1_5), M2C_UNK (**)(s32, M2C_UNK), 0x28)(M2C_FIELD((temp_s0 + temp_t1_5), s32 *, 0x30), 0);
                                func_8008A5C8(&D_801235B0, &D_800D3988, 1);
                                goto block_185;
                            }
                        } else {
                            goto block_185;
                        }
                    }
                } else {
block_185:
                    if ((M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), u16 *, 0x24) & 0x400) && (M2C_FIELD(arg0, s32 *, 0x114) != 0) && ((M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x200) || (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x100))) {
                        temp_t0_3 = M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), M2C_UNK **, 0x30);
                        sp50 = temp_t0_3;
                        if (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x200) {
                            if (M2C_FIELD(temp_t0_3, u8 *, 0xC) == 0) {
                                M2C_FIELD(temp_t0_3, u8 *, 0xC) = (u8) M2C_FIELD(temp_t0_3, u8 *, 0);
                            }
                            M2C_FIELD(sp50, u8 *, 0xC) = (u8) (M2C_FIELD(sp50, u8 *, 0xC) - 1);
                        }
                        if (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x100) {
                            M2C_FIELD(sp50, u8 *, 0xC) = (u8) (M2C_FIELD(sp50, u8 *, 0xC) + 1);
                            if ((s32) M2C_FIELD(sp50, u8 *, 0xC) >= (s32) M2C_FIELD(sp50, u8 *, 0)) {
                                M2C_FIELD(sp50, u8 *, 0xC) = 0U;
                            }
                        }
                        temp_t1_6 = D_800D3D00 * 0x38;
                        if (M2C_FIELD((temp_s0 + temp_t1_6), s32 *, 0x28) != 0) {
                            M2C_FIELD((temp_s0 + temp_t1_6), M2C_UNK (**)(s32, f32), 0x28)(M2C_FIELD((temp_s0 + temp_t1_6), s32 *, 0x30), D_800D3E2C);
                        }
                        func_8008A5C8(&D_801235B0, &D_800D3988, 1);
                    }
                    if ((M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), u16 *, 0x24) & 4) && (M2C_FIELD(arg0, s32 *, 0x114) != 0) && ((M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x8000) || (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x1000))) {
                        if ((s32)&D_800D3FF8 == (s32)D_801291F4) {
                            if (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x1000) {
                                func_8005BE40(&D_800E20C0);
                                return;
                            }
                            if (M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x28) == 0) {
                                func_80083560("gui func call in menu", "bad mojo");
                            }
                            temp_t4_3 = D_800D3D00 * 0x38;
                            M2C_FIELD((temp_s0 + temp_t4_3), M2C_UNK (**)(s32, M2C_UNK), 0x28)(M2C_FIELD((temp_s0 + temp_t4_3), s32 *, 0x30), 0);
                            func_8008A5C8(&D_801235B0, &D_800D3988, 2);
                            func_8005BE40(&D_800E20C0);
                            return;
                        }
                        if (M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x28) == 0) {
                            func_80083560("gui func call in menu", "bad mojo");
                        }
                        temp_t4_4 = D_800D3D00 * 0x38;
                        M2C_FIELD((temp_s0 + temp_t4_4), M2C_UNK (**)(s32, M2C_UNK), 0x28)(M2C_FIELD((temp_s0 + temp_t4_4), s32 *, 0x30), 0);
                        func_8008A5C8(&D_801235B0, &D_800D3988, 2);
                        func_8005BE40(&D_800E20C0);
                        return;
                    }
                    if ((M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), u16 *, 0x24) & 0x10) && (M2C_FIELD(arg0, s32 *, 0x114) != 0) && (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x8000) && (D_800D3CF8 == 0)) {
                        D_800D3E34 = 2;
                        func_8007E9F8(0x41100000);
                        func_8008A5C8(&D_801235B0, &D_800D3988, 4);
                    }
                    if ((D_800D3E34 == 0) && (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x8000)) {
                        D_800D3E2C = 0.0f;
                        func_8009DDF4(arg0);
                        if (D_800D3D20 != 0) {
                            D_800D3D20 = 0;
                        }
                        D_800D3D90 = 1;
                    }
                    if ((M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x4000) && (D_800D3CF8 == 0) && (M2C_FIELD(temp_s0, s32 *, 0x2C) != 0)) {
                        if (((s32)&D_800D5D48 == (s32)temp_s0) && (D_800D5B25 != 0)) {
                            D_800D5B25 = 0;
                            D_800D5B20 = 0;
                            D_800D5B21 = 0;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 3;
                            return;
                        }
                        if (((s32)&D_800D5850 == (s32)temp_s0) && (D_800D5805 != 0)) {
                            D_800D5805 = 0;
                            D_800D5800 = 0;
                            D_800D5801 = 0;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                            M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 3;
                            return;
                        }
                        func_8007E9F8(0x41100000);
                        D_800D3E34 = 1;
                        func_8008A5C8(&D_801235B0, &D_800D3988, 5);
                        return;
                    }
                    if (M2C_FIELD(sp58, s32 *, 0x84) & 0x800) {
                        if ((s32)&D_800D5D48 == (s32)temp_s0) {
                            if (D_800D3D94 != 0) {
                                func_8008A5C8(&D_801235B0, &D_800D3988, 3);
                                return;
                            }
                            if (D_800D3D00 == 7) {
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                                D_800D3D00 = 3;
                                return;
                            }
                            D_800D3D00 = func_80091440(arg0, D_800D3D00, &D_800D3D10);
                            D_800D3D2C = 0;
                            return;
                        }
                        D_800D3D00 = func_80091440(arg0, D_800D3D00, &D_800D3D10);
                        D_800D3D2C = 0;
                        return;
                    }
                    if (M2C_FIELD(sp58, s32 *, 0x84) & 0x400) {
                        if (D_800D3D94 != 0) {
                            func_8008A5C8(&D_801235B0, &D_800D3988, 3);
                            return;
                        }
                        if ((s32)&D_800D5D48 == (s32)temp_s0) {
                            if (D_800D3D00 == 3) {
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                                M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                                D_800D3D00 = 7;
                                return;
                            }
                            D_800D3D00 = func_80091744(arg0, D_800D3D00, &D_800D3D10);
                            D_800D3D2C = 0;
                            return;
                        }
                        D_800D3D00 = func_80091744(arg0, D_800D3D00, &D_800D3D10);
                        D_800D3D2C = 0;
                        return;
                    }
                    goto block_248;
                }
            } else {
block_248:
                var_s2 = 0;
                if (0 < 4) {
                    do {
                        if (((var_s2 != 3) || (func_8003B66C(&D_8010DE40, 2) == 0)) && (M2C_FIELD((temp_s0 + ((&D_800D3D00)[var_s2] * 0x38)), u16 *, 0x24) & 0x200) && (M2C_FIELD(arg0, s32 *, 0x114) != 0)) {
                            if (M2C_FIELD(M2C_FIELD((temp_s0 + ((&D_800D3D00)[var_s2] * 0x38)), M2C_UNK **, 0x30), u8 *, 0x60) != 0xFD) {
                                if (var_s2 == 0) {
                                    func_80091D60(M2C_FIELD((temp_s0 + ((&D_800D3D00)[var_s2] * 0x38)), s32 *, 0x30), arg0, var_s2, D_800D3E24);
                                }
                            } else {
                                func_80091D60(M2C_FIELD((temp_s0 + ((&D_800D3D00)[var_s2] * 0x38)), s32 *, 0x30), arg0, var_s2, D_800D3E24);
                            }
                        }
                        var_s2 += 1;
                    } while (var_s2 < 4);
                }
                goto block_258;
            }
        } else {
block_258:
            func_8005BE40(&D_800E20C0);
        }
    }
}
