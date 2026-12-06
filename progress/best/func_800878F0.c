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

void func_800874AC(u8 *); /* matched callee */
void func_8008756C(u8 *); /* matched callee */
void func_8008E5A0(void *, void *, s16, s32); /* matched callee */
s32 * func_8008ED04(void); /* matched callee */
void func_800B3BFC(s32, s32, s32, s32); /* matched callee */
f32 func_800B8340(f32); /* matched callee */
s32 alSynSetPan(void *, void *, s8);            /* extern */
s32 alSynSetPitch(void *, void *, f32);         /* extern */
s32 alSynStartVoiceParams(void *, void *, s32 *, f32, s32, s32, s32, s32); /* extern */
s32 alSynStopVoice(void *, void *);             /* extern */
f32 func_8008BE18(u32);                             /* extern */
s32 func_8008EFA0(s32, u8 *);                   /* extern */
s32 osRecvMesg(s32 *, s32 **, s32);        /* extern */
s32 osSendMesg(s32 *, s32, s32);    /* extern */
s32 osWritebackDCacheAll();                     /* extern */
extern s32 D_800D3B40;
extern s32 D_800DF86C;
extern s32 D_80128CE0;
extern s32 D_80128D18;
extern s32 D_80128DDC;

s32 func_800878F0(u8 *arg0) {
    s32 unset_a3;
    s32 unset_t2;
    s32 unset_t7;
    s32 unset_t9;
    s32 unset_t4;
    u8 *sp5C;
    u8 *sp58;
    u8 sp57;
    u8 sp56;
    void *sp50;
    s32 sp4C;
    u32 sp48;
    s32 sp44;
    u8 sp43;
    s32 *sp3C;
    void *sp38;
    void *sp34;
    s16 temp_s0;
    s32 *temp_t1_3;
    s32 *temp_t4_3;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t8;
    s32 temp_t9;
    u32 temp_t2;
    u32 temp_t6;
    u32 temp_t7_3;
    u8 temp_t1_2;
    void *temp_t0_2;
    void *temp_t3_3;
    void *temp_t4;
    void *temp_t4_2;
    void *temp_t5;
    void *temp_t5_2;
    void *temp_t5_3;
    void *temp_t7;
    void *temp_t7_2;

    sp5C = arg0;
    if (osRecvMesg(&D_80128CE0, &sp34, 0) == 0) {
        s32 sp4C_arm;
        sp58 = (*(u8 **)((s8 *)sp34 + 4));
        temp_s0 = (*(s16 *)((s8 *)sp34 + 0));
        if (temp_s0 == 0) {
        sp4C_arm = 0;
        if ((*(s32 *)((s8 *)sp58 + 0x440)) > 0) {
            do {
                temp_t5 = (*(s32 *)((s8 *)sp58 + 0x43C)) + (sp4C_arm * 0x2C);
                sp50 = temp_t5;
                if ((*(u8 *)((s8 *)temp_t5 + 0x27)) != 0) {
                    (*(u8 *)((s8 *)temp_t5 + 0x27)) = 0U;
                    alSynStopVoice((*(s32 **)((s8 *)sp58 + 0x14)), sp50);
                }
                temp_t9 = sp4C_arm + 1;
                sp4C_arm = temp_t9;
            } while (temp_t9 < (*(s32 *)((s8 *)sp58 + 0x440)));
        }
        (*(s8 *)((s8 *)sp58 + 0x454)) = 3;
        osSendMesg(&D_80128D18, 0, 0);
        (*(s16 *)((s8 *)sp34 + 0)) = 0;
        return (*(s32 *)((s8 *)sp58 + 0x1578));
    }
        else {
            if (temp_s0 != 1) {
                if (temp_s0 != 4) {
                    (*(s16 *)((s8 *)sp34 + 0)) = 0;
                    goto block_13;
                }
                (*(s8 *)((s8 *)sp58 + 0x1586)) = 0;
                func_8008EFA0((*(s32 *)((s8 *)sp58 + 0x444)), sp58 + 0x458);
                func_8008756C(sp58);
                (*(s16 *)((s8 *)sp34 + 0)) = 0;
                osSendMesg(&D_80128D18, 0, 0);
                return (*(s32 *)((s8 *)sp58 + 0x1578));
            }
            (*(s8 *)((s8 *)sp58 + 0x454)) = 1;
            (*(s16 *)((s8 *)sp34 + 0)) = 0;
            osSendMesg(&D_80128D18, 0, 0);
            goto block_13;
        }}
block_13:
    if ((*(u8 *)((s8 *)sp5C + 0x454)) == 3) {
        return (*(s32 *)((s8 *)sp5C + 0x1578));
    }
    if ((*(u8 *)((s8 *)sp5C + 0x454)) == 1) {
        if ((u32) (*(u32 *)((s8 *)sp5C + 0x156C)) >= (u32) (*(u32 *)((s8 *)sp5C + 0x450))) {
            if ((*(u8 *)((s8 *)sp5C + 0x158E)) != 0) {
                func_800B3BFC((s32) &D_800DF86C, D_80128DDC, (s32) (*(u16 *)((s8 *)sp5C + 0x1580)), unset_a3);
                sp4C = 0;
                if ((*(s32 *)((s8 *)sp5C + 0x440)) > 0) {
                    do {
                        temp_t7 = (*(s32 *)((s8 *)sp5C + 0x43C)) + (sp4C * 0x2C);
                        sp50 = temp_t7;
                        if ((*(u8 *)((s8 *)temp_t7 + 0x27)) != 0) {
                            (*(u8 *)((s8 *)temp_t7 + 0x27)) = 0U;
                            alSynStopVoice((*(s32 **)((s8 *)sp5C + 0x14)), sp50);
                        }
                        (*(s16 *)((s8 *)sp50 + 0x14)) = 0;
                        temp_t3 = sp4C + 1;
                        sp4C = temp_t3;
                    } while (temp_t3 < (*(s32 *)((s8 *)sp5C + 0x440)));
                }
                (*(s32 *)((s8 *)sp5C + 0x444)) = (s32) (*(s32 *)((s8 *)sp5C + 0x448));
                func_8008EFA0((*(s32 *)((s8 *)sp5C + 0x444)), sp5C + 0x458);
                func_8008756C(sp5C);
                return (*(s32 *)((s8 *)sp5C + 0x1578));
            }
            (*(u8 *)((s8 *)sp5C + 0x454)) = 0U;
            return (*(s32 *)((s8 *)sp5C + 0x1578));
        }
        func_800874AC(sp5C);
        if ((*(u8 *)((s8 *)sp5C + 0x1587)) != 0) {
            sp4C = 0;
            if ((*(s32 *)((s8 *)sp5C + 0x440)) > 0) {
                do {
                    temp_t7_2 = (*(s32 *)((s8 *)sp5C + 0x43C)) + (sp4C * 0x2C);
                    sp50 = temp_t7_2;
                    if ((*(u8 *)((s8 *)temp_t7_2 + 0x27)) != 0) {
                        if ((*(s16 *)((s8 *)temp_t7_2 + 0x28)) == 0) {
                            (*(s16 *)((s8 *)temp_t7_2 + 0x28)) = 1;
                        }
                        func_800B8340((f32) (*(s16 *)((s8 *)sp50 + 0x28)));
                        func_8008E5A0((*(s32 **)((s8 *)unset_t2 + 0x14)), unset_t7, (*(s16 *)((s8 *)unset_t7 + 0x24)), 1);
                    }
                    temp_t3_2 = sp4C + 1;
                    sp4C = temp_t3_2;
                } while (temp_t3_2 < (*(s32 *)((s8 *)sp5C + 0x440)));
            }
            (*(u8 *)((s8 *)sp5C + 0x1587)) = 0U;
        }
        if ((*(u8 *)((s8 *)sp5C + 0x158C)) != 0) {
            sp4C = 0;
            if ((*(s32 *)((s8 *)sp5C + 0x440)) > 0) {
                do {
                    temp_t3_3 = (*(s32 *)((s8 *)sp5C + 0x43C)) + (sp4C * 0x2C);
                    sp50 = temp_t3_3;
                    if ((*(u8 *)((s8 *)temp_t3_3 + 0x27)) != 0) {
                        (*(s8 *)((s8 *)temp_t3_3 + 0x26)) = (s8) (*(s8 *)((s8 *)sp5C + 0x158D));
                        alSynSetPan((*(s32 **)((s8 *)sp5C + 0x14)), sp50, (*(s8 *)((s8 *)sp50 + 0x26)));
                    }
                    temp_t1 = sp4C + 1;
                    sp4C = temp_t1;
                } while (temp_t1 < (*(s32 *)((s8 *)sp5C + 0x440)));
            }
            (*(u8 *)((s8 *)sp5C + 0x158C)) = 0U;
        }
        sp4C = 0;
        if ((*(s32 *)((s8 *)sp5C + 0x440)) > 0) {
            do {
                sp50 = (*(s32 *)((s8 *)sp5C + 0x43C)) + (sp4C * 0x2C);
                temp_t1_2 = (*(u8 *)((s8 *)sp5C + 0x1586));
                if (temp_t1_2 != 0) {
                    (*(u8 *)((s8 *)sp5C + 0x1586)) = (u8) (temp_t1_2 - 1);
                } else {
                    sp57 = (*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468));
                    (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                    (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                    if ((*(u8 *)((s8 *)sp5C + 0x1598)) == 0) {
                        (*(u8 *)((s8 *)sp5C + 0x1598)) = 1U;
                        osWritebackDCacheAll();
                    }
                    if (sp57 & 0x80) {
                        (*(u8 *)((s8 *)sp5C + 0x1586)) = (u8) (sp57 & 0x7F);
                    } else {
                        if (sp57 & 0x40) {
                            sp48 = ((*(u8 *)((s8 *)(&sp5C[(((u16)((*(u16 *)((s8 *)sp5C + 0x1568)))) + 1) & 0xFF & 0xFF]) + 0x1468)) << 8) + (*(u8 *)((s8 *)(&sp5C[((u16)((*(u16 *)((s8 *)sp5C + 0x1568)))) & 0xFF & 0xFF]) + 0x1468));
                            (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 2);
                            (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 2);
                            temp_t6 = sp48 & 0xFFFF;
                            sp43 = (u8) (temp_t6 >> 0xE);
                            temp_t7_3 = temp_t6 & 0x3FFF;
                            sp48 = temp_t6;
                            sp48 = temp_t7_3;
                            temp_t2 = *(&D_800D3B40 + sp43) + (temp_t7_3 << sp43);
                            sp48 = temp_t2;
                            (*(f32 *)((s8 *)sp50 + 0x20)) = func_8008BE18(temp_t2);
                        }
                        if (sp57 & 0x20) {
                            (*(s16 *)((s8 *)sp50 + 0x28)) = (s16) (*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468));
                            (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                            (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                            (*(s16 *)((s8 *)sp50 + 0x28)) = (s16) ((*(s16 *)((s8 *)sp50 + 0x28)) & 0xFF);
                            if ((*(s16 *)((s8 *)sp50 + 0x28)) == 0) {
                                (*(s16 *)((s8 *)sp50 + 0x28)) = 1;
                            }
                            func_800B8340((f32) (*(s16 *)((s8 *)sp50 + 0x28)));
                            (*(s16 *)((s8 *)unset_t9 + 0x24)) = (s16) (1 & 0xFFFF);
                        }
                        if (sp57 & 0x10) {
                            (*(s8 *)((s8 *)sp50 + 0x26)) = (s8) ((s32) (*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468)) >> 1);
                            (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                            (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                        }
                        if (sp57 & 8) {
                            sp56 = (*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468));
                            (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                            (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                            (*(s32 **)((s8 *)sp50 + 0x1C)) = (s32 *) ((*(s32 *)((s8 *)sp5C + 0x438)) + (sp56 * 0x14));
                            (*(u8 *)((s8 *)(&sp5C[sp4C]) + 0x428)) = sp56;
                            if ((*(u8 *)((s8 *)sp50 + 0x27)) == 1) {
                                temp_t5_2 = (*(s32 **)((s8 *)sp50 + 8));
                                if (temp_t5_2 != NULL) {
                                    sp38 = (*(s32 **)((s8 *)temp_t5_2 + 0xC));
                                    (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)) = 0x140;
                                    sp3C = func_8008ED04();
                                    if (sp3C != NULL) {
                                        (*(s32 *)((s8 *)sp3C + 4)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp5C + 0x14)) + 0x1C));
                                        (*(s16 *)((s8 *)sp3C + 8)) = 0xB;
                                        (*(s32 *)((s8 *)sp3C + 0xC)) = 0;
                                        (*(s32 *)((s8 *)sp3C + 0x10)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)) - 0x40);
                                        (*(s32 (**)(void *, s32, s32 *))((s8 *)sp38 + 8))(sp38, 3, sp3C);
                                    }
                                    sp3C = func_8008ED04();
                                    if (sp3C != NULL) {
                                        (*(s32 *)((s8 *)sp3C + 4)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp5C + 0x14)) + 0x1C)) + (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)));
                                        (*(s16 *)((s8 *)sp3C + 8)) = 0xF;
                                        (*(s32 *)((s8 *)sp3C + 0)) = 0;
                                        (*(s32 (**)(void *, s32, s32 *))((s8 *)sp38 + 8))(sp38, 3, sp3C);
                                    }
                                }
                            }
                        }
                        if (sp57 & 4) {
                            sp44 = (*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468)) << 8;
                            (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                            (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                            *(*(s32 **)((s8 *)sp50 + 0x1C)) = (*(s32 *)((s8 *)((*(s32 *)((s8 *)sp5C + 0x438)) + ((*(u8 *)((s8 *)(&sp5C[sp4C]) + 0x428)) * 4)) + 0x528)) + sp44;
                            temp_t1_3 = (*(s32 **)((s8 *)sp50 + 0x1C));
                            temp_t4 = (*(s32 *)((s8 *)sp5C + 0x438)) + ((*(u8 *)((s8 *)(&sp5C[sp4C]) + 0x428)) * 4);
                            (*(s32 *)((s8 *)temp_t1_3 + 4)) = (s32) ((*(s32 *)((s8 *)temp_t4 + 0x630)) - ((*(s32 *)((s8 *)temp_t1_3 + 0)) - (*(s32 *)((s8 *)temp_t4 + 0x528))));
                            if ((*(u8 *)((s8 *)sp50 + 0x27)) == 1) {
                                temp_t4_2 = (*(s32 **)((s8 *)sp50 + 8));
                                if (temp_t4_2 != NULL) {
                                    sp38 = (*(s32 **)((s8 *)temp_t4_2 + 0xC));
                                    (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)) = 0x140;
                                    sp3C = func_8008ED04();
                                    if (sp3C != NULL) {
                                        (*(s32 *)((s8 *)sp3C + 4)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp5C + 0x14)) + 0x1C));
                                        (*(s16 *)((s8 *)sp3C + 8)) = 0xB;
                                        (*(s32 *)((s8 *)sp3C + 0xC)) = 0;
                                        (*(s32 *)((s8 *)sp3C + 0x10)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)) - 0x40);
                                        (*(s32 (**)(void *, s32, s32 *))((s8 *)sp38 + 8))(sp38, 3, sp3C);
                                    }
                                    sp3C = func_8008ED04();
                                    if (sp3C != NULL) {
                                        (*(s32 *)((s8 *)sp3C + 4)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp5C + 0x14)) + 0x1C)) + (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)));
                                        (*(s16 *)((s8 *)sp3C + 8)) = 0xF;
                                        (*(s32 *)((s8 *)sp3C + 0)) = 0;
                                        (*(s32 (**)(void *, s32, s32 *))((s8 *)sp38 + 8))(sp38, 3, sp3C);
                                    }
                                }
                            }
                        }
                        if (sp57 & 2) {
                            if ((*(u8 *)((s8 *)sp50 + 0x27)) == 1) {
                                temp_t5_3 = (*(s32 **)((s8 *)sp50 + 8));
                                if (temp_t5_3 != NULL) {
                                    sp38 = (*(s32 **)((s8 *)temp_t5_3 + 0xC));
                                    (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)) = 0x140;
                                    sp3C = func_8008ED04();
                                    if (sp3C != NULL) {
                                        (*(s32 *)((s8 *)sp3C + 4)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp5C + 0x14)) + 0x1C));
                                        (*(s16 *)((s8 *)sp3C + 8)) = 0xB;
                                        (*(s32 *)((s8 *)sp3C + 0xC)) = 0;
                                        (*(s32 *)((s8 *)sp3C + 0x10)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)) - 0x40);
                                        (*(s32 (**)(void *, s32, s32 *))((s8 *)sp38 + 8))(sp38, 3, sp3C);
                                    }
                                    sp3C = func_8008ED04();
                                    if (sp3C != NULL) {
                                        (*(s32 *)((s8 *)sp3C + 4)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)sp5C + 0x14)) + 0x1C)) + (*(s32 *)((s8 *)(*(s32 **)((s8 *)sp50 + 8)) + 0xD8)));
                                        (*(s16 *)((s8 *)sp3C + 8)) = 0xF;
                                        (*(s32 *)((s8 *)sp3C + 0)) = 0;
                                        (*(s32 (**)(void *, s32, s32 *))((s8 *)sp38 + 8))(sp38, 3, sp3C);
                                    }
                                }
                            }
                            if (sp57 & 4) {
                                temp_t0_2 = (*(s32 **)((s8 *)sp5C + 0x14));
                                if (temp_t0_2 != NULL) {
                                    temp_t4_3 = (*(s32 **)((s8 *)sp50 + 0x1C));
                                    if (temp_t4_3 != NULL) {
                                        alSynStartVoiceParams(temp_t0_2, sp50, temp_t4_3, (*(f32 *)((s8 *)sp50 + 0x20)), (s32) (*(s16 *)((s8 *)sp50 + 0x24)), (s32) (*(s8 *)((s8 *)sp50 + 0x26)), 0, 0x64);
                                    }
                                }
                            } else {
                                alSynStartVoiceParams((*(s32 **)((s8 *)sp5C + 0x14)), sp50, (*(s32 **)((s8 *)sp50 + 0x1C)), (*(f32 *)((s8 *)sp50 + 0x20)), (s32) (*(s16 *)((s8 *)sp50 + 0x24)), (s32) (*(s8 *)((s8 *)sp50 + 0x26)), 0, 1);
                            }
                            (*(u8 *)((s8 *)sp50 + 0x27)) = 1U;
                        }
                        if (((*(u8 *)((s8 *)sp50 + 0x27)) != 0) && (sp57 & 0x40) && !(sp57 & 2)) {
                            alSynSetPitch((*(s32 **)((s8 *)sp5C + 0x14)), sp50, (*(f32 *)((s8 *)sp50 + 0x20)));
                        }
                        if (((*(u8 *)((s8 *)sp50 + 0x27)) != 0) && (sp57 & 0x20) && !(sp57 & 2)) {
                            func_800B8340((f32) (*(s16 *)((s8 *)sp50 + 0x28)));
                            if (unset_t4 & 4) {
                                func_8008E5A0((*(s32 **)((s8 *)sp5C + 0x14)), sp50, (*(s16 *)((s8 *)sp50 + 0x24)), 0x64);
                            } else {
                                func_8008E5A0((*(s32 **)((s8 *)sp5C + 0x14)), sp50, (*(s16 *)((s8 *)sp50 + 0x24)), 1);
                            }
                        }
                        if (((*(u8 *)((s8 *)sp50 + 0x27)) != 0) && (sp57 & 0x10) && !(sp57 & 2)) {
                            alSynSetPan((*(s32 **)((s8 *)sp5C + 0x14)), sp50, (*(s8 *)((s8 *)sp50 + 0x26)));
                        }
                        if (sp57 & 1) {
                            sp57 = (*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468));
                            (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                            (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                            if (sp57 & 0x40) {
                                (*(s32 *)((s8 *)sp5C + 0x1578)) = (s32) (0x07735940 / (s32) ((*(u8 *)((s8 *)(&sp5C[(*(u16 *)((s8 *)sp5C + 0x1568)) & 0xFF & 0xFF]) + 0x1468)) * 0x32));
                                (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                                (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                            }
                            if (sp57 & 0x20) {
                                (*(u16 *)((s8 *)sp5C + 0x1568)) = (u16) ((*(u16 *)((s8 *)sp5C + 0x1568)) + 1);
                                (*(u32 *)((s8 *)sp5C + 0x156C)) = (u32) ((*(u32 *)((s8 *)sp5C + 0x156C)) + 1);
                            }
                        }
                    }
                }
                temp_t8 = sp4C + 1;
                sp4C = temp_t8;
            } while (temp_t8 < (*(s32 *)((s8 *)sp5C + 0x440)));
        }
        goto block_100;
    }
block_100:
    return (*(s32 *)((s8 *)sp5C + 0x1578));
}
