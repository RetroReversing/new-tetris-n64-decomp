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

s32 func_80087478();
s32 func_8008BF58();
s32 func_8008C014();
s32 func_8008C0E0();
s32 func_800B3BFC();
s32 osWritebackDCacheAll();
extern u16 D_800D3B50;
extern char D_800DF8D8[];

s32 func_80089030(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp64;
    s32 sp68;
    s32 sp65;
    s32 sp5E;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp60;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    u8 *sp44;
    s8 *sp40;
    s32 sp3C;
    s32 sp38;
    s16 *sp34;
    s32 sp30;
    u16 sp2E;
    u16 sp2C;
    s32 sp28;

    sp2E = (u16) M2C_FIELD(arg0, s32 *, 0x84);
    func_8008BF58(arg1, &sp60);
    arg1 += 0xE;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4)) = arg2;
    arg2 = arg2 + 0x18;
    arg2 = (arg2 + 0xF) & ~0xF;
    M2C_FIELD(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4)), s32 *, 0xC) = (s32) sp64;
    *(s32 *)*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4)) = arg2;
    M2C_FIELD(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4)), s32 *, 4) = sp68;
    arg2 = arg2 + sp68;
    arg2 = (arg2 + 0xF) & ~0xF;
    sp44 = (sp65 * 0x10) + arg1;
    sp4C = sp68;
    sp4C = sp68 - 1;
    sp40 = *(s32 *)*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4));
    if (sp68 != 0) {
        do {
            *sp40 = M2C_FIELD(sp44, s8 *, 0);
            sp40 += 1;
            sp44 += 1;
            sp4C -= 1;
        } while (sp4C != 0);
    }
    sp3C = ((sp65 * 0x10) + arg1 + sp68 + 0xF) & ~0xF;
    if ((s32) sp64 >= 3) {
        func_800B3BFC(D_800DF8D8);
    }
    sp4C = 0;
    if ((s32) sp65 > 0) {
        do {
            func_8008C014(arg1, &sp50);
            osWritebackDCacheAll();
            sp28 = 1;
            sp2C = 0;
loop_6:
            if (M2C_FIELD((arg0 + sp2C), u8 *, 0x364) == (sp5E - D_800D3B50)) {
                sp28 = 0;
                M2C_FIELD((*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4)) + sp4C), s8 *, 0x10) = (s8) sp2C;
            } else {
                sp2C = sp2C + 1;
                if ((sp2C & 0xFFFF) < 0xFF) {
                    goto loop_6;
                }
            }
            if (sp28 != 0) {
                M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x80)), s8 *, 0x364) = (s8) (sp5E - D_800D3B50);
                M2C_FIELD((*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp2E * 4)) + sp4C), s8 *, 0x10) = (s8) M2C_FIELD(arg0, s32 *, 0x80);
                if (sp5C & 1) {
                    if (sp5C & 4) {
                        func_80087478(arg2, sp5E);
                        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)) = arg2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x528) = arg2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s32 *, 4) = (s32) (sp50 * 2);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x630) = (s32) (sp50 * 2);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 8) = 1;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 9) = 1;
                        sp44 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        sp30 = sp50;
                        sp30 = sp50 - 1;
                        sp34 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        if (sp50 != 0) {
                            do {
                                *sp34 = (M2C_FIELD(sp44, s8 *, 0) & 0xFF) + ((M2C_FIELD(sp44, s8 *, 1) << 8) & 0xFF00);
                                sp34 += 2;
                                sp44 += 2;
                                sp30 -= 1;
                            } while (sp30 != 0);
                        }
                        arg2 = arg2 + (sp50 * 2);
                        arg2 = (arg2 + 0x1F) & ~0xF;
                        if (sp5C & 4) {
                            sp34 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                            sp38 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                            if (sp5C & 8) {
                                sp48 = 0;
                                do {
                                    sp34[sp58 + sp48] = M2C_FIELD((sp38 + ((sp54 - sp48) * 2)), s16 *, -2);
                                    sp48 = sp48 + 1;
                                } while (sp48 < 0x10);
                            } else {
                                sp48 = 0;
                                do {
                                    sp34[sp58 + sp48] = *(s32 *)(sp38 + ((sp48 + sp54) * 2));
                                    sp48 = sp48 + 1;
                                } while (sp48 < 0x10);
                            }
                        } else {
                            sp34 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                            sp48 = 0;
                            sp38 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                            do {
                                sp34[(sp48 + sp50) * 2] = 0;
                                sp48 = sp48 + 1;
                            } while (sp48 < 0x10);
                        }
                    } else if (sp5C & 4) {
                        func_80087478(arg2 + sp50, sp5E);
                        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)) = arg2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x528) = arg2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s32 *, 4) = sp50;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x630) = sp50;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 8) = 1;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 9) = 1;
                        sp44 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)) + sp50;
                        sp30 = sp50;
                        sp30 = sp50 - 1;
                        sp34 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        if (sp50 != 0) {
                            do {
                                *sp34 = M2C_FIELD(sp44, s8 *, 0) << 8;
                                sp34 += 2;
                                sp44 += 1;
                                sp30 -= 1;
                            } while (sp30 != 0);
                        }
                        arg2 = arg2 + sp50;
                        arg2 = (arg2 + 0x1F) & ~0xF;
                    } else {
                        func_80087478(arg2, sp5E);
                        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)) = arg2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x528) = arg2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s32 *, 4) = sp50;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x630) = sp50;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 8) = 2;
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 9) = 1;
                        sp44 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        sp30 = sp50;
                        sp30 = sp50 - 1;
                        sp40 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        if (sp50 != 0) {
                            do {
                                *sp40 = (s8) (s16) (func_8008C0E0(sp44) >> 8);
                                sp40 += 1;
                                sp44 += 2;
                                sp30 -= 1;
                            } while (sp30 != 0);
                        }
                        arg2 = arg2 + (sp50 * 2);
                        arg2 = (arg2 + 0x1F) & ~0xF;
                    }
                } else {
                    func_80087478(arg2, sp5E);
                    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)) = arg2;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x528) = arg2;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s32 *, 4) = sp50;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 4)), s32 *, 0x630) = sp50;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 8) = 2;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s8 *, 9) = 1;
                    sp44 = sp3C;
                    arg2 = arg2 + sp50;
                    arg2 = (arg2 + 0x1F) & ~0xF;
                    sp30 = sp50;
                    sp40 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                    if (sp5C & 4) {
                        sp40 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        if (sp5C & 8) {
                            sp48 = 0;
                            do {
                                sp40[sp58 + sp48] = M2C_FIELD(&sp40[sp54 - sp48], s8 *, -1);
                                sp48 = sp48 + 1;
                            } while (sp48 < 0x10);
                        } else {
                            sp48 = 0;
                            do {
                                sp40[sp58 + sp48] = sp40[sp48 + sp54];
                                sp48 = sp48 + 1;
                            } while (sp48 < 0x10);
                        }
                    } else {
                        sp48 = 0;
                        sp40 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14));
                        do {
                            sp40[sp48 + sp50] = 0;
                            sp48 = sp48 + 1;
                        } while (sp48 < 0x10);
                    }
                }
                if (sp5C & 4) {
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0xC) + 0x948);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0xC)), s32 *, 0x948) = sp54;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0xC)), s32 *, 0x94C) = sp58;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0xC)), s32 *, 0x950) = -1;
                } else {
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x80) * 0x14)), s32 *, 0xC) = 0;
                }
                M2C_FIELD(arg0, s32 *, 0x80) += 1;
            }
            sp4C = sp4C + 1;
            arg1 += 0x10;
        } while (sp4C < (s32) sp65);
    }
    M2C_FIELD(arg0, s32 *, 0x84) += 1;
    return arg2;
}
