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

void * func_8007E03C();
void func_8007E328();
s32 func_8007E4A4();
void func_80087478();
s32 func_8008C0E0();
void func_800B3BFC();
s32 osWritebackDCacheAll();
extern s32 D_800D3B3C;
extern char D_800DF700[];
extern char D_800DF73C[];
extern char D_800DF750[];
extern char D_800DF780[];
extern char D_800DF794[];
extern char D_800DF7D0[];
extern char D_800DF7E4[];
extern char D_800DF814[];
extern char D_800DF828[];

void func_800864B4(u8 *arg0) {
    s32 sp54;
    s32 sp50;
    u8 *sp4C;
    s8 *sp48;
    s32 sp44;
    s32 sp40;
    s16 *sp3C;
    s32 sp38;
    void *sp34;
    void *sp30;
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    u8 sp2C;
    
    s8 *temp_t2_3;
    s8 *temp_t9_2;
    u8 temp_t4;
    u8 temp_t8;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t2_2;
    void *temp_t6;
    void *temp_t7;
    void *temp_t8_5;
    void *temp_t8_6;
    void *temp_t9;
    void *temp_t9_3;
    s32 m2c_t0;
    s32 m2c_t1;
    s32 m2c_t2;
    s32 m2c_t3;
    s32 m2c_t4;
    s32 m2c_t5;
    void *m2c_pt;
    s8 *m2c_ps;
#define temp_t0 m2c_pt
#define temp_t0_2 m2c_pt
#define temp_t0_3 m2c_pt
#define temp_t2_2 m2c_pt
#define temp_t6 m2c_pt
#define temp_t7 m2c_pt
#define temp_t8_5 m2c_pt
#define temp_t8_6 m2c_pt
#define temp_t9 m2c_pt
#define temp_t9_3 m2c_pt
#define temp_t2_3 m2c_ps
#define temp_t9_2 m2c_ps
#define temp_t1 m2c_t1
#define temp_t1_2 m2c_t1
#define temp_t2 m2c_t1
#define temp_t2_4 m2c_t1
#define temp_t3 m2c_t3
#define temp_t3_2 m2c_t5
#define temp_t4_2 m2c_t2
#define temp_t5 m2c_t3
#define temp_t6_2 m2c_t2
#define temp_t6_3 m2c_t4
#define temp_t7_2 m2c_t1
#define temp_t7_3 m2c_t4
#define temp_t7_4 m2c_t1
#define temp_t7_5 m2c_t3
#define temp_t7_6 m2c_t3
#define temp_t7_7 m2c_t1
#define temp_t8_2 m2c_t0
#define temp_t8_3 m2c_t3
#define temp_t8_4 m2c_t3

    if (M2C_FIELD(arg0, u8 *, 0x1570) != 0) {
        temp_t8 = M2C_FIELD(arg0, u8 *, 0x1571);
        if (temp_t8 != 1) {
            M2C_FIELD(arg0, u8 *, 0x1571) = (u8) (temp_t8 - 1);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x1571) = 1U;
        sp44 = 0x80000400;
        temp_t4 = M2C_FIELD(arg0, u8 *, 0x1572);
        temp_t7 = arg0 + (temp_t4 * 0x10);
        sp54 = (s32) temp_t4;
        if (M2C_FIELD(temp_t7, u16 *, 0x24) & 1) {
            sp34 = func_8007E03C((M2C_FIELD(temp_t7, s32 *, 0x18) * 2) + 0x20);
            temp_t8_2 = (M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) * 2) + 0x20;
            func_800B3BFC((s32) &D_800DF700, (s32) D_800DF73C, temp_t8_2, temp_t8_2, /* extra? */ sp34, /* extra? */ func_8007E4A4());
            func_80087478((s32) sp34, M2C_FIELD((arg0 + (sp54 * 0x10)), u16 *, 0x26));
            *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)) = M2C_FIELD(arg0, s32 *, 0x1574);
            temp_t7_2 = M2C_FIELD(arg0, s32 *, 0x438);
            M2C_FIELD((temp_t7_2 + (sp54 * 4)), s32 *, 0x528) = (s32) *(s32 *)(temp_t7_2 + (sp54 * 0x14));
            temp_t0 = arg0 + (sp54 * 0x10);
            if (M2C_FIELD(temp_t0, u16 *, 0x24) & 4) {
                M2C_FIELD(arg0, s32 *, 0x1574) += (((M2C_FIELD(temp_t0, s32 *, 0x18) * 2) + 0x2F) & ~0xF);
                D_800D3B3C += ((M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) * 2) + 0x2F) & ~0xF;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1574) += ((M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + 0x2F) & ~0xF);
                D_800D3B3C += (M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + 0x2F) & ~0xF;
            }
            temp_t0_2 = arg0 + (sp54 * 0x10);
            if (M2C_FIELD(temp_t0_2, u16 *, 0x24) & 4) {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s32 *, 4) = (s32) (M2C_FIELD(temp_t0_2, s32 *, 0x18) * 2);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 4)), s32 *, 0x630) = (s32) (M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) * 2);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s8 *, 8) = 1;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), u8 *, 9) = 0xFF;
                sp4C = sp34;
                sp3C = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14));
                temp_t1 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                sp38 = temp_t1;
                sp38 = temp_t1 - 1;
                if (temp_t1 != 0) {
                    do {
                        *sp3C = (M2C_FIELD(sp4C, s8 *, 0) & 0xFF) + ((M2C_FIELD(sp4C, s8 *, 1) << 8) & 0xFF00);
                        sp3C += 1;
                        sp4C += 2;
                        sp38 -= 1;
                    } while (sp38 != 0);
                }
                temp_t6 = arg0 + (sp54 * 0x10);
                if (M2C_FIELD(temp_t6, u16 *, 0x24) & 4) {
                    temp_t4_2 = sp54 * 0x14;
                    sp3C = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + temp_t4_2);
                    sp40 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + temp_t4_2);
                    if (M2C_FIELD(temp_t6, u16 *, 0x24) & 8) {
                        sp50 = 0;
                        do {
                            temp_t0_3 = arg0 + (sp54 * 0x10);
                            sp3C[M2C_FIELD(temp_t0_3, s32 *, 0x20) + sp50] = M2C_FIELD((sp40 + ((M2C_FIELD(temp_t0_3, s32 *, 0x1C) - sp50) * 2)), s16 *, -2);
                            temp_t8_3 = sp50 + 1;
                            sp50 = temp_t8_3;
                        } while (temp_t8_3 < 0x10);
                    } else {
                        sp50 = 0;
                        do {
                            temp_t9 = arg0 + (sp54 * 0x10);
                            sp3C[M2C_FIELD(temp_t9, s32 *, 0x20) + sp50] = *(s32 *)(sp40 + ((M2C_FIELD(temp_t9, s32 *, 0x1C) + sp50) * 2));
                            temp_t8_4 = sp50 + 1;
                            sp50 = temp_t8_4;
                        } while (temp_t8_4 < 0x10);
                    }
                }
            } else {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s32 *, 4) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 4)), s32 *, 0x630) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s8 *, 8) = 2;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), u8 *, 9) = 0xFF;
                sp4C = sp34;
                sp48 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14));
                temp_t1_2 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                sp38 = temp_t1_2;
                sp38 = temp_t1_2 - 1;
                if (temp_t1_2 != 0) {
                    do {
                        *sp48 = (s8) (func_8008C0E0(sp4C) >> 8);
                        sp48 += 1;
                        sp4C += 2;
                        sp38 -= 1;
                    } while (sp38 != 0);
                }
                temp_t9_2 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14));
                sp48 = temp_t9_2;
                sp2F = 0;
                sp2E = (u8) ((s8) *(s32 *)(M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + temp_t9_2) >> 4);
                sp50 = 0;
                do {
                    temp_t7_3 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                    sp48[sp50 + temp_t7_3] = sp48[temp_t7_3] - sp2F;
                    temp_t3 = sp50 + 1;
                    sp50 = temp_t3;
                    sp2F += sp2E;
                } while (temp_t3 < 0x10);
            }
            func_800B3BFC((s32) &D_800DF750, (s32) D_800DF780, (s32) sp34, func_8007E4A4());
            func_8007E328(sp34);
        } else {
            sp30 = func_8007E03C(M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + 0x20);
            temp_t3_2 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + 0x20;
            func_800B3BFC((s32) &D_800DF794, (s32) D_800DF7D0, temp_t3_2, temp_t3_2, /* extra? */ sp30, /* extra? */ func_8007E4A4());
            func_80087478((s32) sp30, M2C_FIELD((arg0 + (sp54 * 0x10)), u16 *, 0x26));
            *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)) = M2C_FIELD(arg0, s32 *, 0x1574);
            temp_t7_4 = M2C_FIELD(arg0, s32 *, 0x438);
            M2C_FIELD((temp_t7_4 + (sp54 * 4)), s32 *, 0x528) = (s32) *(s32 *)(temp_t7_4 + (sp54 * 0x14));
            temp_t8_5 = arg0 + (sp54 * 0x10);
            if (M2C_FIELD(temp_t8_5, u16 *, 0x24) & 4) {
                M2C_FIELD(arg0, s32 *, 0x1574) += (((M2C_FIELD(temp_t8_5, s32 *, 0x18) * 2) + 0x2F) & ~0xF);
                D_800D3B3C += ((M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) * 2) + 0x2F) & ~0xF;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1574) += ((M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + 0x2F) & ~0xF);
                D_800D3B3C += (M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + 0x2F) & ~0xF;
            }
            temp_t8_6 = arg0 + (sp54 * 0x10);
            if (M2C_FIELD(temp_t8_6, u16 *, 0x24) & 4) {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s32 *, 4) = (s32) (M2C_FIELD(temp_t8_6, s32 *, 0x18) * 2);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s8 *, 8) = 1;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), u8 *, 9) = 0xFF;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 4)), s32 *, 0x630) = (s32) (M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) * 2);
                sp4C = sp30;
                sp3C = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14));
                temp_t2 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                sp38 = temp_t2;
                sp38 = temp_t2 - 1;
                if (temp_t2 != 0) {
                    do {
                        *sp3C = M2C_FIELD(sp4C, s8 *, 0) << 8;
                        sp3C += 2;
                        sp4C += 1;
                        sp38 -= 1;
                    } while (sp38 != 0);
                }
                temp_t6_2 = sp54 * 0x14;
                sp3C = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + temp_t6_2);
                sp40 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + temp_t6_2);
                if (M2C_FIELD((arg0 + (sp54 * 0x10)), u16 *, 0x24) & 8) {
                    sp50 = 0;
                    do {
                        temp_t2_2 = arg0 + (sp54 * 0x10);
                        sp3C[M2C_FIELD(temp_t2_2, s32 *, 0x20) + sp50] = M2C_FIELD((sp40 + ((M2C_FIELD(temp_t2_2, s32 *, 0x1C) - sp50) * 2)), s16 *, -2);
                        temp_t7_5 = sp50 + 1;
                        sp50 = temp_t7_5;
                    } while (temp_t7_5 < 0x10);
                } else {
                    sp50 = 0;
                    do {
                        temp_t9_3 = arg0 + (sp54 * 0x10);
                        sp3C[M2C_FIELD(temp_t9_3, s32 *, 0x20) + sp50] = *(s32 *)(sp40 + ((M2C_FIELD(temp_t9_3, s32 *, 0x1C) + sp50) * 2));
                        temp_t7_6 = sp50 + 1;
                        sp50 = temp_t7_6;
                    } while (temp_t7_6 < 0x10);
                }
            } else {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s32 *, 4) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s8 *, 8) = 2;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), u8 *, 9) = 0xFF;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 4)), s32 *, 0x630) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                sp4C = sp30;
                sp48 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14));
                temp_t7_7 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                sp38 = temp_t7_7;
                sp38 = temp_t7_7 - 1;
                if (temp_t7_7 != 0) {
                    do {
                        *sp48 = M2C_FIELD(sp4C, s8 *, 0);
                        sp48 += 1;
                        sp4C += 1;
                        sp38 -= 1;
                    } while (sp38 != 0);
                }
                temp_t2_3 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14));
                sp48 = temp_t2_3;
                sp2D = 0;
                sp2C = (u8) ((s8) *(s32 *)(M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18) + temp_t2_3) >> 4);
                sp50 = 0;
                do {
                    temp_t6_3 = M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x18);
                    sp48[sp50 + temp_t6_3] = sp48[temp_t6_3] - sp2D;
                    temp_t5 = sp50 + 1;
                    sp50 = temp_t5;
                    sp2D += sp2C;
                } while (temp_t5 < 0x10);
            }
            func_800B3BFC((s32) &D_800DF7E4, (s32) "Allocdcm Scratch8", (s32) sp30, func_8007E4A4());
            func_8007E328(sp30);
        }
        if (M2C_FIELD((arg0 + (sp54 * 0x10)), u16 *, 0x24) & 4) {
            temp_t2_4 = M2C_FIELD(arg0, s32 *, 0x438);
            M2C_FIELD((temp_t2_4 + (sp54 * 0x14)), s32 *, 0xC) = (s32) (temp_t2_4 + (sp54 * 0xC) + 0x948);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0xC)), s32 *, 0x948) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x1C);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0xC)), s32 *, 0x94C) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x20);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 4)), s32 *, 0x738) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x1C);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 4)), s32 *, 0x840) = (s32) M2C_FIELD((arg0 + (sp54 * 0x10)), s32 *, 0x20);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0xC)), s32 *, 0x950) = -1;
        } else {
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0x14)), s32 *, 0xC) = 0;
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x438) + (sp54 * 0xC)), s32 *, 0x950) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x1572) += 1;
        if (M2C_FIELD(arg0, u8 *, 0x1572) == M2C_FIELD(arg0, u8 *, 0x41D)) {
            M2C_FIELD(arg0, u8 *, 0x1570) = 0U;
            sp54 = 0;
            do {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x43C) + (sp54 * 0x2C)), s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x438);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x43C) + (sp54 * 0x2C)), f32 *, 0x20) = 1.0f;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x43C) + (sp54 * 0x2C)), s16 *, 0x24) = 0;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x43C) + (sp54 * 0x2C)), s8 *, 0x26) = 0x40;
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x43C) + (sp54 * 0x2C)), s8 *, 0x27) = 0;
                sp50 = sp54 + 1;
                sp54 = sp50;
            } while (sp50 < 0x10);
            M2C_FIELD(arg0, s8 *, 0x1584) = 1;
            func_800B3BFC((s32) &D_800DF828, M2C_FIELD(arg0, s32 *, 0x1574), D_800D3B3C, D_800D3B3C);
            osWritebackDCacheAll();
        }
    }
}
