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

s32 alSynSetPan();
s32 alSynSetPitch(void *, void *, f32);         /* extern */
s32 alSynStartVoiceParams(void *, void *, s32 *, f32, s32, s32, s32, s32); /* extern */
s32 alSynStopVoice();
s32 func_8008A61C();
f32 func_8008BCD8();
u32 func_8008C0E0();
s32 func_8008E5A0();
void *func_8008ED04();
s32 func_800B3BFC();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800D3940;
extern char D_800D3B40[];
extern char D_800D3B98[];
extern u8 D_800D3BA0;
extern char D_800DF990[];
extern char D_800DF9B0[];
extern char D_80128AD8[];
extern char D_80128D18[];
extern char D_80128D50[];
extern char D_80128DE0[];

s32 func_8008A80C(void *arg0) {
    void *sp5C;
    u32 sp58;
    u8 sp57;
    u8 sp56;
    u8 sp55;
    u8 sp54;
    void *sp50;
    void *sp4C;
    u8 *sp48;
    void *sp44;
    void *sp40;
    s32 sp3C;
    u8 sp3B;
    s16 temp_s0;
    s32 *temp_t3_2;
    s32 *temp_t3_3;
    s32 *temp_t4_2;
    s32 temp_t0;
    s32 temp_t1_3;
    s32 temp_t2_3;
    s32 temp_t5_2;
    u32 temp_t0_6;
    u32 temp_t7_5;
    u32 temp_t8_2;
    u8 *temp_t0_4;
    u8 *temp_t0_5;
    u8 temp_t1;
    u8 temp_t1_4;
    u8 temp_t5_3;
    u8 temp_t7;
    u8 temp_t8;
    u8 temp_t9;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_7;
    void *temp_t0_8;
    void *temp_t1_2;
    void *temp_t1_5;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t2_4;
    void *temp_t2_5;
    u8 *temp_t3;
    void *temp_t4;
    void *temp_t4_3;
    void *temp_t4_4;
    u8 *temp_t4_5;
    void *temp_t4_6;
    void *temp_t5;
    void *temp_t5_4;
    void *temp_t5_5;
    void *temp_t6;
    void *temp_t6_2;
    void *temp_t7_2;
    void *temp_t7_3;
    void *temp_t7_4;
    void *temp_t8_3;
    void *temp_t9_2;
    void *temp_t9_3;
    void *temp_t9_4;
    s32 *temp;

    sp48 = arg0;
    if (osRecvMesg(D_80128D50, &sp40, 0) == 0) {
        temp = M2C_FIELD(sp40, s32 **, 4);
        sp44 = temp;
        temp_s0 = M2C_FIELD(sp40, s16 *, 0);
        if (temp_s0 != 0) {
            if (temp_s0 != 1) {
                M2C_FIELD(sp40, s16 *, 0) = 0;
            } else {
                M2C_FIELD(sp44, s32 *, 0x88) = 1;
                M2C_FIELD(sp40, s16 *, 0) = 0;
                osSendMesg(D_80128D18, 0, 0);
            }
            goto block_11;
        }
        sp56 = 0;
        if (M2C_FIELD(sp44, u32 *, 0x8C) != 0) {
            do {
                temp_t5 = M2C_FIELD(sp44, s32 *, 0x1C) + (sp56 * 0x2C);
                sp5C = temp_t5;
                if (M2C_FIELD(temp_t5, u8 *, 0x27) != 0) {
                    M2C_FIELD(temp_t5, u8 *, 0x27) = 0U;
                    alSynStopVoice(M2C_FIELD(sp44, s32 **, 0x14), sp5C);
                }
                temp_t9 = sp56 + 1;
                sp56 = temp_t9;
            } while ((u32) (temp_t9 & 0xFF) < (u32) M2C_FIELD(sp44, u32 *, 0x8C));
        }
        M2C_FIELD(sp44, s32 *, 0x88) = 3;
        osSendMesg(D_80128D18, 0, 0);
        M2C_FIELD(sp40, s16 *, 0) = 0;
        return D_800D3940;
    }
block_11:
    if (M2C_FIELD(sp48, s32 *, 0x88) == 3) {
        return D_800D3940;
    }
    if (M2C_FIELD(sp48, s32 *, 0x88) == 1) {
        func_8008A61C();
        sp56 = 0;
        if (M2C_FIELD(sp48, u32 *, 0x8C) != 0) {
            do {
                temp_t0 = (s32) sp56 >> 1;
                sp5C = M2C_FIELD(sp48, s32 *, 0x1C) + (sp56 * 0x2C);
                if (M2C_FIELD((sp48 + (temp_t0 * 0x24)), u8 *, 0x124) != 0) {
                    *(D_800D3B98 + temp_t0) = 0;
                    M2C_FIELD((sp48 + (((s32) sp56 >> 1) * 0x24)), s8 *, 0x124) = 0;
                    temp_t0_2 = sp48 + (((s32) sp56 >> 1) * 0x24);
                    M2C_FIELD(temp_t0_2, s32 *, 0x118) = (s32) (M2C_FIELD(temp_t0_2, s32 *, 0x11C) - M2C_FIELD(temp_t0_2, s32 *, 0x128));
                    temp_t4 = M2C_FIELD(sp48, s32 *, 0x1C) + (((s32) sp56 >> 1) * 0x2C);
                    sp5C = temp_t4;
                    if (M2C_FIELD(temp_t4, u8 *, 0x27) != 0) {
                        temp_t9_2 = M2C_FIELD(temp_t4, s32 **, 8);
                        if (temp_t9_2 != NULL) {
                            sp4C = M2C_FIELD(temp_t9_2, s32 **, 0xC);
                            M2C_FIELD(M2C_FIELD(temp_t4, s32 **, 8), s32 *, 0xD8) = 0x240;
                            sp50 = func_8008ED04();
                            if (sp50 != NULL) {
                                M2C_FIELD(sp50, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C);
                                M2C_FIELD(sp50, s16 *, 8) = 0xB;
                                M2C_FIELD(sp50, s32 *, 0xC) = 0;
                                M2C_FIELD(sp50, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) - 0x40);
                                M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                            }
                            sp50 = func_8008ED04();
                            if (sp50 != NULL) {
                                M2C_FIELD(sp50, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8));
                                M2C_FIELD(sp50, s16 *, 8) = 0xF;
                                M2C_FIELD(sp50, s32 *, 0) = 0;
                                M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                            }
                        }
                        alSynStopVoice(M2C_FIELD(sp48, s32 **, 0x14), sp5C);
                        M2C_FIELD(sp5C, u8 *, 0x27) = 0U;
                    }
                }
                if (M2C_FIELD((sp48 + sp56), u8 *, 0x354) != 0) {
                    *(D_800D3B98 + ((s32) sp56 >> 1)) = 0;
                    if (M2C_FIELD((sp48 + sp56), u8 *, 0x354) != 2) {
                        *(D_80128DE0 + ((s32) sp56 >> 1)) = 0xFF;
                    }
                    M2C_FIELD((sp48 + sp56), s8 *, 0x354) = 0;
                    if (M2C_FIELD(sp5C, u8 *, 0x27) == 1) {
                        temp_t9_3 = M2C_FIELD(sp5C, s32 **, 8);
                        if (temp_t9_3 != NULL) {
                            sp4C = M2C_FIELD(temp_t9_3, s32 **, 0xC);
                            M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) = 0x240;
                            sp50 = func_8008ED04();
                            if (sp50 != NULL) {
                                M2C_FIELD(sp50, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C);
                                M2C_FIELD(sp50, s16 *, 8) = 0xB;
                                M2C_FIELD(sp50, s32 *, 0xC) = 0;
                                M2C_FIELD(sp50, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) - 0x40);
                                M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                            }
                            sp50 = func_8008ED04();
                            if (sp50 != NULL) {
                                M2C_FIELD(sp50, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8));
                                M2C_FIELD(sp50, s16 *, 8) = 0xF;
                                M2C_FIELD(sp50, s32 *, 0) = 0;
                                M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                            }
                        }
                        alSynStopVoice(M2C_FIELD(sp48, s32 **, 0x14), sp5C);
                    } else {
                        temp_t7_2 = M2C_FIELD(sp48, s32 **, 0x14);
                        if (temp_t7_2 != NULL) {
                            temp_t4_2 = M2C_FIELD(sp5C, s32 **, 0x1C);
                            if (temp_t4_2 != NULL) {
                                alSynStartVoiceParams(temp_t7_2, sp5C, temp_t4_2, 0.0f, 0, 0, 0, 0x64);
                            }
                        }
                        temp_t0_3 = M2C_FIELD(sp5C, s32 **, 8);
                        if (temp_t0_3 != NULL) {
                            sp4C = M2C_FIELD(temp_t0_3, s32 **, 0xC);
                            M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) = 0x240;
                            sp50 = func_8008ED04();
                            if (sp50 != NULL) {
                                M2C_FIELD(sp50, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C);
                                M2C_FIELD(sp50, s16 *, 8) = 0xB;
                                M2C_FIELD(sp50, s32 *, 0xC) = 0;
                                M2C_FIELD(sp50, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) - 0x40);
                                M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                            }
                            sp50 = func_8008ED04();
                            if (sp50 != NULL) {
                                M2C_FIELD(sp50, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8));
                                M2C_FIELD(sp50, s16 *, 8) = 0xF;
                                M2C_FIELD(sp50, s32 *, 0) = 0;
                                M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                            }
                        }
                        alSynStopVoice(M2C_FIELD(sp48, s32 **, 0x14), sp5C);
                    }
                    M2C_FIELD(sp5C, s8 *, 0x27) = 0;
                }
                temp_t7 = sp56 + 1;
                sp56 = temp_t7;
            } while ((u32) (temp_t7 & 0xFF) < (u32) M2C_FIELD(sp48, u32 *, 0x8C));
        }
        D_800D3BA0 = 0;
        if (((u32) M2C_FIELD(sp48, u32 *, 0x8C) >> 1) != 0) {
            do {
                temp_t7_3 = sp48 + (D_800D3BA0 * 0x24);
                temp_t5_2 = M2C_FIELD(temp_t7_3, s32 *, 0x118);
                sp3C = temp_t5_2;
                if ((M2C_FIELD((sp48 + (D_800D3BA0 * 4)), s32 *, 0x20) != 0) && (temp_t5_2 != 0)) {
                    temp_t0_4 = M2C_FIELD(temp_t7_3, u8 **, 0x110);
                    if (*temp_t0_4 == 3) {
                        *temp_t0_4 = 0;
                        func_800B3BFC(D_800DF990);
                    }
                    sp56 = 0;
                    do {
                        sp5C = M2C_FIELD(sp48, s32 *, 0x1C) + ((sp56 + (D_800D3BA0 * 2)) * 0x2C);
                        temp_t0_5 = D_800D3BA0 + D_800D3B98;
                        temp_t8 = *temp_t0_5;
                        if (temp_t8 != 0) {
                            *temp_t0_5 = temp_t8 - 1;
                        } else {
                            temp_t4_3 = sp48 + (D_800D3BA0 * 0x24);
                            if ((u32) M2C_FIELD(temp_t4_3, u32 *, 0x118) >= (u32) M2C_FIELD(temp_t4_3, u32 *, 0x11C)) {
                                *(D_80128DE0 + D_800D3BA0) = 0xFF;
                                M2C_FIELD(sp5C, u8 *, 0x27) = 0U;
                                *(D_800D3B98 + D_800D3BA0) = 0;
                                M2C_FIELD((sp48 + (D_800D3BA0 * 4)), s32 *, 0x20) = 0;
                                M2C_FIELD((sp48 + (D_800D3BA0 * 2)), s8 *, 0x354) = 1;
                                M2C_FIELD((sp48 + (D_800D3BA0 * 2)), s8 *, 0x355) = 1;
                            } else {
                                temp_t7_4 = sp48 + (D_800D3BA0 * 0x24);
                                sp55 = *M2C_FIELD(temp_t7_4, u8 **, 0x118);
                                M2C_FIELD(temp_t7_4, u8 **, 0x118) = (u8 *) (M2C_FIELD(temp_t7_4, u8 **, 0x118) + 1);
                                if (sp55 & 0x80) {
                                    *(D_800D3B98 + D_800D3BA0) = sp55 & 0x7F;
                                } else {
                                    if (sp55 & 0x40) {
                                        sp58 = func_8008C0E0(M2C_FIELD((sp48 + (D_800D3BA0 * 0x24)), s32 *, 0x118));
                                        temp_t9_4 = sp48 + (D_800D3BA0 * 0x24);
                                        M2C_FIELD(temp_t9_4, s32 *, 0x118) += 2;
                                        temp_t0_6 = sp58 & 0xFFFF;
                                        sp57 = (u8) (temp_t0_6 >> 0xE);
                                        temp_t7_5 = temp_t0_6 & 0x3FFF;
                                        sp58 = temp_t0_6;
                                        sp58 = temp_t7_5;
                                        temp_t8_2 = *(D_800D3B40 + (sp57 * 4)) + (temp_t7_5 << sp57);
                                        sp58 = temp_t8_2;
                                        M2C_FIELD(sp5C, f32 *, 0x20) = func_8008BCD8(temp_t8_2);
                                    }
                                    if (sp55 & 0x20) {
                                        temp_t1_2 = sp48 + (D_800D3BA0 * 0x24);
                                        sp3B = *M2C_FIELD(temp_t1_2, u8 **, 0x118);
                                        M2C_FIELD(temp_t1_2, u8 **, 0x118) = (u8 *) (M2C_FIELD(temp_t1_2, u8 **, 0x118) + 1);
                                        temp_t6 = M2C_FIELD((sp48 + (D_800D3BA0 * 0x24)), s32 **, 0x110);
                                        if (M2C_FIELD(temp_t6, u8 *, 2) != 0) {
                                            M2C_FIELD(sp5C, u16 *, 0x24) = (u16) *(D_80128AD8 + (M2C_FIELD(temp_t6, u8 *, 1) * 2));
                                        } else {
                                            M2C_FIELD(sp5C, u16 *, 0x24) = (u16) *(D_80128AD8 + (sp3B * 2));
                                        }
                                    }
                                    if (sp55 & 0x10) {
                                        M2C_FIELD(sp5C, s8 *, 0x26) = (s8) ((s32) *M2C_FIELD((sp48 + (D_800D3BA0 * 0x24)), u8 **, 0x118) >> 1);
                                        temp_t4_4 = sp48 + (D_800D3BA0 * 0x24);
                                        M2C_FIELD(temp_t4_4, s32 *, 0x118) += 1;
                                    }
                                    if (sp55 & 8) {
                                        temp_t2 = sp48 + (D_800D3BA0 * 0x24);
                                        sp54 = *M2C_FIELD(temp_t2, u8 **, 0x118);
                                        M2C_FIELD(temp_t2, u8 **, 0x118) = (u8 *) (M2C_FIELD(temp_t2, u8 **, 0x118) + 1);
                                        M2C_FIELD(sp5C, s32 **, 0x1C) = (s32 *) (M2C_FIELD(sp48, s32 *, 0x18) + (M2C_FIELD((sp48 + (D_800D3BA0 * 0x24) + sp54), u8 *, 0x12C) * 0x14));
                                        M2C_FIELD((sp48 + ((sp56 + (D_800D3BA0 * 2)) * 4)), s32 *, 0xD0) = (s32) sp54;
                                        if (M2C_FIELD(sp5C, u8 *, 0x27) == 1) {
                                            temp_t6_2 = M2C_FIELD(sp5C, s32 **, 8);
                                            if (temp_t6_2 != NULL) {
                                                sp4C = M2C_FIELD(temp_t6_2, s32 **, 0xC);
                                                M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) = 0x240;
                                                sp50 = func_8008ED04();
                                                if (sp50 != NULL) {
                                                    M2C_FIELD(sp50, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C);
                                                    M2C_FIELD(sp50, s16 *, 8) = 0xB;
                                                    M2C_FIELD(sp50, s32 *, 0xC) = 0;
                                                    M2C_FIELD(sp50, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) - 0x40);
                                                    M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                                                }
                                                sp50 = func_8008ED04();
                                                if (sp50 != NULL) {
                                                    M2C_FIELD(sp50, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8));
                                                    M2C_FIELD(sp50, s16 *, 8) = 0xF;
                                                    M2C_FIELD(sp50, s32 *, 0) = 0;
                                                    M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                                                }
                                            }
                                        }
                                    }
                                    if (sp55 & 4) {
                                        temp_t4_5 = sp48 + (D_800D3BA0 * 0x24);
                                        *M2C_FIELD(sp5C, s32 **, 0x1C) = (*M2C_FIELD(temp_t4_5, u8 **, 0x118) << 8) + M2C_FIELD((M2C_FIELD(sp48, s32 *, 0x18) + (M2C_FIELD((temp_t4_5 + M2C_FIELD((sp48 + ((sp56 + (D_800D3BA0 * 2)) * 4)), s32 *, 0xD0)), u8 *, 0x12C) * 4)), s32 *, 0x528);
                                        temp_t2_2 = sp48 + (D_800D3BA0 * 0x24);
                                        M2C_FIELD(temp_t2_2, s32 *, 0x118) += 1;
                                        temp_t2_3 = M2C_FIELD((sp48 + ((sp56 + (D_800D3BA0 * 2)) * 4)), s32 *, 0xD0);
                                        temp_t3 = sp48 + (D_800D3BA0 * 0x24);
                                        temp_t1_3 = M2C_FIELD(sp48, s32 *, 0x18);
                                        temp_t3_2 = M2C_FIELD(sp5C, s32 **, 0x1C);
                                        M2C_FIELD(temp_t3_2, s32 *, 4) = (s32) (M2C_FIELD((temp_t1_3 + (M2C_FIELD((temp_t3 + temp_t2_3), u8 *, 0x12C) * 4)), s32 *, 0x630) - (M2C_FIELD(temp_t3_2, s32 *, 0) - M2C_FIELD((temp_t1_3 + (M2C_FIELD((temp_t3 + temp_t2_3), u8 *, 0x12C) * 4)), s32 *, 0x528)));
                                    } else if (sp55 & 2) {
                                        *M2C_FIELD(sp5C, s32 **, 0x1C) = M2C_FIELD((M2C_FIELD(sp48, s32 *, 0x18) + (M2C_FIELD((sp48 + (D_800D3BA0 * 0x24) + M2C_FIELD((sp48 + ((sp56 + (D_800D3BA0 * 2)) * 4)), s32 *, 0xD0)), u8 *, 0x12C) * 4)), s32 *, 0x528);
                                        M2C_FIELD(M2C_FIELD(sp5C, s32 **, 0x1C), s32 *, 4) = (s32) M2C_FIELD((M2C_FIELD(sp48, s32 *, 0x18) + (M2C_FIELD((sp48 + (D_800D3BA0 * 0x24) + M2C_FIELD((sp48 + ((sp56 + (D_800D3BA0 * 2)) * 4)), s32 *, 0xD0)), u8 *, 0x12C) * 4)), s32 *, 0x630);
                                    }
                                    if (sp55 & 2) {
                                        if (M2C_FIELD(sp5C, u8 *, 0x27) == 1) {
                                            temp_t8_3 = M2C_FIELD(sp5C, s32 **, 8);
                                            if (temp_t8_3 != NULL) {
                                                sp4C = M2C_FIELD(temp_t8_3, s32 **, 0xC);
                                                M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) = 0x240;
                                                sp50 = func_8008ED04();
                                                if (sp50 != NULL) {
                                                    M2C_FIELD(sp50, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C);
                                                    M2C_FIELD(sp50, s16 *, 8) = 0xB;
                                                    M2C_FIELD(sp50, s32 *, 0xC) = 0;
                                                    M2C_FIELD(sp50, s32 *, 0x10) = (s32) (M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8) - 0x40);
                                                    M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                                                }
                                                sp50 = func_8008ED04();
                                                if (sp50 != NULL) {
                                                    M2C_FIELD(sp50, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(sp48, s32 **, 0x14), s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(sp5C, s32 **, 8), s32 *, 0xD8));
                                                    M2C_FIELD(sp50, s16 *, 8) = 0xF;
                                                    M2C_FIELD(sp50, s32 *, 0) = 0;
                                                    M2C_FIELD(sp4C, s32 (**)(void *, s32, void *), 8)(sp4C, 3, sp50);
                                                }
                                            }
                                        }
                                        temp_t5_4 = M2C_FIELD(sp48, s32 **, 0x14);
                                        if (temp_t5_4 != NULL) {
                                            temp_t3_3 = M2C_FIELD(sp5C, s32 **, 0x1C);
                                            if (temp_t3_3 != NULL) {
                                                alSynStartVoiceParams(temp_t5_4, sp5C, temp_t3_3, M2C_FIELD(sp5C, f32 *, 0x20), (s32) (s16) M2C_FIELD(sp5C, u16 *, 0x24), (s32) M2C_FIELD(sp5C, s8 *, 0x26), 0, 0x1F4);
                                            }
                                        }
                                        M2C_FIELD(sp5C, u8 *, 0x27) = 1U;
                                    }
                                    if ((M2C_FIELD(sp5C, u8 *, 0x27) != 0) && (sp55 & 0x40) && !(sp55 & 2)) {
                                        alSynSetPitch(M2C_FIELD(sp48, s32 **, 0x14), sp5C, M2C_FIELD(sp5C, f32 *, 0x20));
                                    }
                                    if ((M2C_FIELD(sp5C, u8 *, 0x27) != 0) && (sp55 & 0x20) && !(sp55 & 2)) {
                                        func_8008E5A0(M2C_FIELD(sp48, s32 **, 0x14), sp5C, (s16) M2C_FIELD(sp5C, u16 *, 0x24), 0x1F4);
                                    }
                                    if ((M2C_FIELD(sp5C, u8 *, 0x27) != 0) && (sp55 & 0x10) && !(sp55 & 2)) {
                                        alSynSetPan(M2C_FIELD(sp48, s32 **, 0x14), sp5C, M2C_FIELD(sp5C, s8 *, 0x26));
                                    }
                                    if (M2C_FIELD(sp5C, u8 *, 0x27) != 0) {
                                        temp_t0_7 = M2C_FIELD((sp48 + (D_800D3BA0 * 0x24)), s32 **, 0x110);
                                        if (M2C_FIELD(temp_t0_7, u8 *, 2) != 0) {
                                            M2C_FIELD(sp5C, u16 *, 0x24) = (u16) *(D_80128AD8 + (M2C_FIELD(temp_t0_7, u8 *, 1) * 2));
                                            func_8008E5A0(M2C_FIELD(sp48, s32 **, 0x14), sp5C, (s16) M2C_FIELD(sp5C, u16 *, 0x24), 0x1F4);
                                        }
                                    }
                                    if (sp55 & 1) {
                                        temp_t5_5 = sp48 + (D_800D3BA0 * 0x24);
                                        sp55 = *M2C_FIELD(temp_t5_5, u8 **, 0x118);
                                        M2C_FIELD(temp_t5_5, u8 **, 0x118) = (u8 *) (M2C_FIELD(temp_t5_5, u8 **, 0x118) + 1);
                                        if (sp55 & 0x40) {
                                            temp_t2_4 = sp48 + (D_800D3BA0 * 0x24);
                                            temp_t1_4 = *M2C_FIELD(temp_t2_4, u8 **, 0x118);
                                            if (temp_t1_4 != 0) {
                                                D_800D3940 = 0x07735940 / (s32) (temp_t1_4 * 0x32);
                                                M2C_FIELD(temp_t2_4, u8 **, 0x118) = (u8 *) (M2C_FIELD(temp_t2_4, u8 **, 0x118) + 1);
                                            } else {
                                                func_800B3BFC(D_800DF9B0);
                                                temp_t1_5 = sp48 + (D_800D3BA0 * 0x24);
                                                M2C_FIELD(temp_t1_5, s32 *, 0x118) += 1;
                                            }
                                        }
                                        if (sp55 & 0x20) {
                                            temp_t0_8 = sp48 + (D_800D3BA0 * 0x24);
                                            sp55 = *M2C_FIELD(temp_t0_8, u8 **, 0x118);
                                            M2C_FIELD(temp_t0_8, u8 **, 0x118) = (u8 *) (M2C_FIELD(temp_t0_8, u8 **, 0x118) + 1);
                                            temp_t4_6 = sp48 + (D_800D3BA0 * 0x24);
                                            if (*M2C_FIELD(temp_t4_6, u8 **, 0x110) == 1) {
                                                if (sp55 == 1) {
                                                    M2C_FIELD(temp_t4_6, s32 *, 0x120) = (s32) M2C_FIELD(temp_t4_6, s32 *, 0x118);
                                                }
                                                if (sp55 == 2) {
                                                    temp_t2_5 = sp48 + (D_800D3BA0 * 0x24);
                                                    M2C_FIELD(temp_t2_5, s32 *, 0x118) = (s32) M2C_FIELD(temp_t2_5, s32 *, 0x120);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        temp_t5_3 = sp56 + 1;
                        sp56 = temp_t5_3;
                    } while ((temp_t5_3 & 0xFF) < 2);
                }
                temp_t1 = D_800D3BA0 + 1;
                D_800D3BA0 = temp_t1;
            } while ((u32) (temp_t1 & 0xFF) < (u32) ((u32) M2C_FIELD(sp48, u32 *, 0x8C) >> 1));
        }
    }
    return D_800D3940;
}
