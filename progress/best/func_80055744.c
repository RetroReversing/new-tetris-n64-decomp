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

s32 func_8003B684(u8 *, s32); /* matched callee */
s32 func_8003B6E8(u8 *, u8, s32, s32, s32, u8); /* matched callee */
s32 func_8003B7A8(u8 *, u8, s32, s32, s32, u8); /* matched callee */
s32 func_8003B8F4(u8 *, s32, u8); /* matched callee */
void func_80045BDC(s8); /* matched callee */
s32 func_80045FDC(void); /* matched callee */
void func_8004A34C(void); /* matched callee */
void func_80055524(void); /* matched callee */
void func_80055704(void); /* matched callee */
void func_8005BBFC(void **); /* matched callee */
void func_8005BE40(void **); /* matched callee */
s32 func_80077D88(s32 *, u8 *); /* matched callee */
u8 func_80078300(void *); /* matched callee */
void * func_8007AA5C(void *, void *); /* matched callee */
s32 func_8007AADC(void *, u8, u8); /* matched callee */
void func_8007B420(s32); /* matched callee */
void * func_8007E03C(s32); /* matched callee */
void func_8007E328(void *); /* matched callee */
M2C_UNK bzero(void *, M2C_UNK);                     /* extern */
M2C_UNK func_80052570();                            /* extern */
M2C_UNK func_80057460(void **, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80071480(s32, s32 *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80077960(void **, s32 *, s32, s32, u8 *, s32, s32, s32, s32); /* extern */
M2C_UNK func_8007AF88(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_8009035C(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8009D5E4();                            /* extern */
M2C_UNK sprintf(); /* extern */
extern s8 D_800CF830;
extern s8 D_800CF838;
extern s8 D_800CFD48;
extern s8 D_800CFEE8;
extern s32 D_800D0140;
extern s32 D_800D0144;
extern u8 D_800D0148;
extern s32 D_800D014C;
extern s32 D_800D0150;
extern u8 D_800D0154;
extern u8 D_800D0158;
extern M2C_UNK D_800D2D98;
extern s8 D_800D3CF0;
extern M2C_UNK D_800D5808;
extern M2C_UNK D_800D5850;
extern M2C_UNK D_800D5CE8;
extern M2C_UNK D_800D5D48;
extern u8 D_800DD174;
extern M2C_UNK D_800DD19C;
extern u8 D_800DD1C4;
extern u8 D_800DD1CC;
extern u8 D_800DD1D4;
extern u8 D_800DD1D8;
extern u8 D_800DD1DC;
extern u8 D_800DD1EC;
extern u8 D_800DD1F4;
extern u8 D_800DD1FC;
extern u8 D_800DD200;
extern u8 D_800DD204;
extern M2C_UNK D_800DD210;
extern M2C_UNK D_800DD214;
extern M2C_UNK D_800DD218;
extern M2C_UNK D_800DD22C;
extern M2C_UNK D_800DD244;
extern M2C_UNK D_800DD254;
extern u8 D_800DD0A0[], D_800DD0B4[], D_800DD0B8[], D_800DD0DC[];
extern u8 D_800DD104[], D_800DD10C[], D_800DD114[], D_800DD118[], D_800DD11C[];
extern u8 D_800DD124[], D_800DD12C[], D_800DD134[], D_800DD138[], D_800DD13C[];
extern u8 D_800DD144[], D_800DD148[], D_800DD14C[];
extern u8 *D_800E20C0;
extern u8 D_8010DE40;
extern s8 D_801109F0;
extern u8 D_80110A00;
extern s8 D_8011EEF8;
extern M2C_UNK D_8011EF30;
extern M2C_UNK D_8011EF54;
extern s32 D_8011F240;
extern u8 D_8011F254;
extern s32 D_8011F258;
extern s32 D_80128F28;
extern s32 D_80128FA0;
extern void *D_801291F4;

void func_80055744(void) {
    u8 *spFC;
    u8 *spF8;
    void *spF4;
    u8 spB8;
    s32 spB4;
    s32 spAC;
    s32 spA8;
    s32 spA4;
    s32 spA0;
    s32 sp9C;
    s16 sp84;
    s32 sp80;
    s32 sp7C;
    u8 sp7B;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    u8 sp6B;
    void *sp64;
    void *sp60;
    u8 *sp5C;
    void *sp54;
    void *sp50;
    void *sp4C;
    void *sp48;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t3_4;
    s32 temp_t4;
    s32 temp_t4_2;
    s32 temp_t4_3;
    s32 temp_t4_4;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t6;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_t9;
    s32 temp_t9_2;
    u8 *temp_t0_5;
    u8 *temp_t2_2;
    u8 *temp_t5_3;
    u8 *temp_t9_3;
    void *temp_t3_3;
    u8 *temp;

    temp = &D_80110A00 + 0xE49C;
    spFC = temp;
    spF8 = &D_80110A00 + 0xE13C;
    if ((D_800D0144 != 0) && (D_800D0140 != 0)) {
        func_8004A34C();
        func_80052570();
        D_800D014C = 0;
        if (((s32) M2C_FIELD(spFC, u8 *, 5) >= 2) && (M2C_FIELD(spF8, u8 *, 0x1A8) == 0)) {
            func_8009035C(&D_800D5D48, &D_800D5CE8);
        } else {
            func_8009035C(&D_800D5850, &D_800D5808);
        }
        D_800CFEE8 = 4;
        D_800CFD48 = 1;
        D_800D0140 = 0;
        D_800D0154 = 0;
        return;
    }
    if ((D_800D0140 != 0) && (D_800D0144 == 0)) {
        func_8004A34C();
        func_80055524();
        D_800D0140 = 0;
        D_800D0150 = 0;
        D_800D0154 = 0;
        return;
    }
    if ((D_800D0150 < 0x78) && (M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x8000)) {
        if (D_800D0150 < 0x1E) {
            D_800D0150 = 0x1E;
        } else if (D_800D0150 < 0x3C) {
            D_800D0150 = 0x3C;
        } else if (D_800D0150 < 0x5A) {
            D_800D0150 = 0x5A;
        } else if (D_800D0150 < 0x78) {
            D_800D0150 = 0x78;
        }
    }
    if (D_8011F254 == 0) {
        D_800D014C += 1;
    }
    if ((D_800D014C >= 0xBB8) || ((M2C_FIELD(&D_8011EF30, s32 *, 0x24) & 0x8000) && (D_800D0150 >= 0x79))) {
        D_800D014C = 0xBB8;
        D_800D0158 -= 1;
        if (D_800D0158 == 0) {
            D_800D0158 = 2;
            func_80055704();
            if ((M2C_FIELD(spFC, u8 *, 0) != 0) && (func_80045FDC() != 0)) {
                D_8011EEF8 = D_800CF838;
                if (((s32) M2C_FIELD(spFC, u8 *, 5) >= 2) && (M2C_FIELD(spF8, u8 *, 0x1A8) == 0)) {
                    D_801109F0 = 6;
                } else {
                    D_801109F0 = 5;
                }
                func_8004A34C();
                D_800D3CF0 = 0;
                D_800CFEE8 = 7;
                func_80045BDC(D_800CF830);
                return;
            }
            if (((s32) M2C_FIELD(spFC, u8 *, 5) >= 2) && (M2C_FIELD(spF8, u8 *, 0x1A8) == 0)) {
                func_8009035C(&D_800D5D48, &D_800D5CE8);
            } else {
                func_8009035C(&D_800D5850, &D_800D5808);
            }
            D_800CFEE8 = 4;
            D_800CFD48 = 1;
            return;
        }
        func_8005BBFC(&D_800E20C0);
        func_80057460(&D_800E20C0, M2C_FIELD(D_801291F4, s32 *, 0), M2C_FIELD(D_801291F4, s32 *, 4), M2C_FIELD(D_801291F4, s32 *, 8), M2C_FIELD(D_801291F4, s32 *, 0xC), M2C_FIELD(D_801291F4, s32 *, 0x10), M2C_FIELD(D_801291F4, s32 *, 0x14), M2C_FIELD(D_801291F4, s32 *, 0x18), M2C_FIELD(D_801291F4, s32 *, 0x1C));
        func_8005BE40(&D_800E20C0);
        return;
    }
    func_8009D5E4();
    if (D_8011F254 != 0) {
        spA8 = 0x3C;
        spA4 = 0x32;
        spA0 = 0x32;
        func_8005BBFC(&D_800E20C0);
        if (D_8011F254 & (1 << D_800D0154)) {
            sp7B = 0x1A;
            sp74 = 0;
            sp70 = 0;
            if (D_800D0148 == 0) {
            sp9C = func_8003B684(&D_8010DE40, (s32) D_800D0154);
            if (((u32) sp9C >> 4) & 0xF) {
                D_800D0148 = 1;
                return;
            }
            bzero((u8 *)&sp7C + 0xA, 4);
            bzero((u8 *)&sp7C + 0xE, 0x10);
            sp7C = 0x80;
            sp80 = 0x4E524945;
            sp84 = 0x3031;
            sprintf((u8 *)&sp7C + 0xE, &D_800DD0A0, (u8 *)0x27, (u8 *)0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
            M2C_FIELD(&sp7C, u8 *, 0xA) = sp7B;
            sp64 = func_8007E03C(0x80);
            sp6B = 0;
            sp74 = 0;
            sp70 = 0;
loop_48:
            M2C_FIELD(&sp7C, u8 *, 0xA) = (u8) (sp7B + sp74);
            sp9C = func_8003B8F4(&D_8010DE40, (s32) &sp7C, D_800D0154);
            if (!(((u32) sp9C >> 4) & 0xF)) {
                sp6C = sp9C;
                sp9C = func_8003B6E8(&D_8010DE40, (u8) sp9C, 0x20, 0, (s32) sp64, (u8) (s32) D_800D0154);
                temp_t3_3 = M2C_FIELD((spFC + (D_800D0154 * 4)), M2C_UNK **, 0x3C);
                if (func_8007AADC(sp64, M2C_FIELD(temp_t3_3, u8 *, 9), M2C_FIELD(temp_t3_3, u8 *, 0xA)) != 0) {
                    bzero(sp64, 0x80);
                    func_8007B420(M2C_FIELD((spFC + (D_800D0154 * 4)), s32 *, 0x3C));
                    func_8007AF88(M2C_FIELD((spFC + (D_800D0154 * 4)), s32 *, 0x3C), sp64, 0);
                    sp9C = func_8003B7A8(&D_8010DE40, (u8) sp6C, 0x80, 0, (s32) sp64, (u8) (s32) D_800D0154);
                    if (((u32) sp9C >> 4) & 0xF) {
                        D_800D0148 = 2;
                        func_8007E328(sp64);
                        return;
                    }
                    sp6B = 0;
                    goto block_56;
                }
                goto block_55;
            }
            if ((((u32) sp9C >> 4) & 0xF) == 5) {
                sp6B = 1;
            }
block_55:
            temp_t3_4 = sp74 + 1;
            sp74 = temp_t3_4;
            if (temp_t3_4 >= 0x10) {
block_56:
                if (sp6B != 0) {
                    D_800D0148 = 3;
                    func_8007E328(sp64);
                    return;
                }
                func_8007E328(sp64);
                D_8011F254 &= ~(1 << D_800D0154);
                goto block_68;
            }
            goto loop_48;
            } else if (D_800D0148 == 1) {
                spA8 = 0x3C;
                spA4 = 0x32;
                func_80057460(&D_800E20C0, D_8011F258, 0, 0x32, 0x28, 0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(&spB8, &D_800DD0B4, spF8 + (D_800D0154 * 0xD8));
                func_80077960(&D_800E20C0, &D_80128FA0, spA8, spA4, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                temp_t0 = spA4 + 0xF;
                spA4 = temp_t0;
                func_80077960(&D_800E20C0, &D_80128FA0, spA8, temp_t0, &D_800DD0B8, 0xFF, 0xFF, 0xFF, 0xFF);
                spA4 += 0xF;
                sprintf(&spB8, &D_800DD0DC, D_800D0154 + 1);
                func_80077960(&D_800E20C0, &D_80128FA0, spA8, spA4, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                temp_t8_2 = spA4 + 0x14;
                spA4 = temp_t8_2;
                func_80077960(&D_800E20C0, &D_80128F28, spA8, temp_t8_2, &D_800DD104, 0xFF, 0xFF, 0, 0xFF);
                temp_t0_2 = spA8 + func_80077D88(&D_80128F28, &D_800DD10C);
                spA8 = temp_t0_2;
                func_80077960(&D_800E20C0, &D_80128F28, temp_t0_2, spA4, &D_800DD114, 0x5A, 0x50, 0xB9, 0xFF);
                temp_t5 = spA8 + func_80077D88(&D_80128F28, &D_800DD118);
                spA8 = temp_t5;
                func_80077960(&D_800E20C0, &D_80128F28, temp_t5, spA4, &D_800DD11C, 0xFF, 0xFF, 0, 0xFF);
                temp_t9 = spA4 + 0x11;
                spA4 = temp_t9;
                spA8 = 0x3C;
                func_80077960(&D_800E20C0, &D_80128F28, 0x3C, temp_t9, &D_800DD124, 0xFF, 0xFF, 0, 0xFF);
                temp_t0_3 = spA8 + func_80077D88(&D_80128F28, &D_800DD12C);
                spA8 = temp_t0_3;
                func_80077960(&D_800E20C0, &D_80128F28, temp_t0_3, spA4, &D_800DD134, 0x70, 0xC3, 0x74, 0xFF);
                temp_t5_2 = spA8 + func_80077D88(&D_80128F28, &D_800DD138);
                spA8 = temp_t5_2;
                func_80077960(&D_800E20C0, &D_80128F28, temp_t5_2, spA4, &D_800DD13C, 0xFF, 0xFF, 0, 0xFF);
                if (*(&D_8011EF54 + (D_800D0154 * 0xB8)) & 0x8000) {
                    D_800D0148 = 0;
                    return;
                }
                if (*(&D_8011EF54 + (D_800D0154 * 0xB8)) & 0x4000) {
                    D_8011F254 &= ~(1 << D_800D0154);
                    D_800D0148 = 0;
                    return;
                }
                goto block_68;
            } else if (D_800D0148 == 3) {
                    spA8 = 0x3C;
                    spA4 = 0x32;
                    func_80057460(&D_800E20C0, D_8011F258, 0, 0x34, 0x29, 0xFF, 0xFF, 0xFF, 0xFF);
                    sprintf(&spB8, &D_800DD148, spF8 + (D_800D0154 * 0xD8));
                    func_80077960(&D_800E20C0, &D_80128FA0, spA8, spA4, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t1 = spA4 + 0xF;
                    spA4 = temp_t1;
                    func_80077960(&D_800E20C0, &D_80128FA0, spA8, temp_t1, &D_800DD14C, 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t4 = spA4 + 0xE;
                    spA4 = temp_t4;
                    func_80077960(&D_800E20C0, &D_80128FA0, spA8, temp_t4, &D_800DD174, 0xFF, 0xFF, 0xFF, 0xFF);
                    spA4 += 0xE;
                    sprintf(&spB8, &D_800DD19C, D_800D0154 + 1);
                    func_80077960(&D_800E20C0, &D_80128FA0, spA8, spA4, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t8 = spA4 + 0x11;
                    spA4 = temp_t8;
                    func_80077960(&D_800E20C0, &D_80128FA0, spA8, temp_t8, &D_800DD1C4, 0xFF, 0xFF, 0, 0xFF);
                    temp_t4_2 = spA8 + func_80077D88(&D_80128FA0, &D_800DD1CC);
                    spA8 = temp_t4_2;
                    func_80077960(&D_800E20C0, &D_80128FA0, temp_t4_2, spA4, &D_800DD1D4, 0x5A, 0x50, 0xB9, 0xFF);
                    temp_t3 = spA8 + func_80077D88(&D_80128FA0, &D_800DD1D8);
                    spA8 = temp_t3;
                    func_80077960(&D_800E20C0, &D_80128FA0, temp_t3, spA4, &D_800DD1DC, 0xFF, 0xFF, 0, 0xFF);
                    temp_t1_2 = spA4 + 0xD;
                    spA8 = 0x3A;
                    spA4 = temp_t1_2;
                    func_80077960(&D_800E20C0, &D_80128FA0, 0x3A, temp_t1_2, &D_800DD1EC, 0xFF, 0xFF, 0, 0xFF);
                    temp_t4_3 = spA8 + func_80077D88(&D_80128FA0, &D_800DD1F4);
                    spA8 = temp_t4_3;
                    func_80077960(&D_800E20C0, &D_80128FA0, temp_t4_3, spA4, &D_800DD1FC, 0x70, 0xC3, 0x74, 0xFF);
                    temp_t3_2 = spA8 + func_80077D88(&D_80128FA0, &D_800DD200);
                    spA8 = temp_t3_2;
                    func_80077960(&D_800E20C0, &D_80128FA0, temp_t3_2, spA4, &D_800DD204, 0xFF, 0xFF, 0, 0xFF);
                    if (*(&D_8011EF54 + (D_800D0154 * 0xB8)) & 0x8000) {
                        D_800D0148 = 0;
                        return;
                    }
                    if (*(&D_8011EF54 + (D_800D0154 * 0xB8)) & 0x4000) {
                        D_8011F254 &= ~(1 << D_800D0154);
                        D_800D0148 = 0;
                        return;
                    }
                    goto block_68;
            } else {
                goto block_68;
            }
        }
        D_800D0154 += 1;
block_68:
        func_8005BE40(&D_800E20C0);
        return;
    }
    func_8005BBFC(&D_800E20C0);
    sp60 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp60, s32 *, 0) = 0xE7000000;
    M2C_FIELD(sp60, s32 *, 4) = 0;
    if (D_800D0144 == 0) {
        D_800D0150 += 1;
        spB4 = 0x5A;
        spAC = 0;
        if ((s32) M2C_FIELD(spFC, u8 *, 5) > 0) {
            do {
                sp54 = D_800E20C0;
                sp5C = (spAC * 0xD8) + spF8;
                D_800E20C0 += 8;
                M2C_FIELD(sp54, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp54, s32 *, 4) = 0;
                func_80077960(&D_800E20C0, &D_80128F28, 0x2E, spB4 + 4, sp5C, 0xFF, 0xFF, 0xFF, 0xFF);
                sp50 = D_800E20C0;
                D_800E20C0 += 8;
                M2C_FIELD(sp50, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp50, s32 *, 4) = 0;
                if (D_800D0150 >= 0x5B) {
                    spF4 = func_8007AA5C(&D_800D2D98, sp5C);
                    if (spF4 != NULL) {
                        u8 *sp58 = func_80078300(M2C_FIELD(spF4, M2C_UNK **, 0xC)) + 1;
                        sp4C = D_800E20C0;
                        D_800E20C0 += 8;
                        M2C_FIELD(sp4C, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(sp4C, s32 *, 4) = 0;
                        sprintf(&spB8, &D_800DD210, sp58);
                    } else {
                        u8 *sp58 = func_80078300(sp5C) + 1;
                        sp4C = D_800E20C0;
                        D_800E20C0 += 8;
                        M2C_FIELD(sp4C, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(sp4C, s32 *, 4) = 0;
                        sprintf(&spB8, &D_800DD210, sp58);
                    }
                } else {
                    u8 *sp58 = func_80078300(sp5C) + 1;
                    sp4C = D_800E20C0;
                    D_800E20C0 += 8;
                    M2C_FIELD(sp4C, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp4C, s32 *, 4) = 0;
                    sprintf(&spB8, &D_800DD210, sp58);
                }
                func_80077960(&D_800E20C0, &D_80128F28, 0xA6 - (func_80077D88(&D_80128F28, &spB8) / 2), spB4 + 4, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                temp_t2 = spAC + 1;
                spB4 += 0x19;
                spAC = temp_t2;
            } while (temp_t2 < (s32) M2C_FIELD(spFC, u8 *, 5));
        }
        if (D_800D0150 >= 0x1F) {
            spB4 = 0x5D;
            spAC = 0;
            if ((s32) M2C_FIELD(spFC, u8 *, 5) > 0) {
                do {
                    sprintf(&spB8, &D_800DD214, M2C_FIELD((spFC + (spAC * 4)), u8 **, 0x18));
                    func_80077960(&D_800E20C0, &D_80128F28, 0xF0 - (func_80077D88(&D_80128F28, &spB8) / 2), spB4, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                    func_80071480(M2C_FIELD((spFC + (spAC * 4)), s32 *, 8) * 0x3C, &D_80128F28, 0x14D, spB4, 0xFF, 0xFF, 0xFF, 0xFF);
                    sp48 = D_800E20C0;
                    D_800E20C0 += 8;
                    M2C_FIELD(sp48, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp48, s32 *, 4) = 0;
                    temp_t9_2 = spAC + 1;
                    spAC = temp_t9_2;
                    spB4 += 0x19;
                } while (temp_t9_2 < (s32) M2C_FIELD(spFC, u8 *, 5));
            }
        }
        if ((D_800D0150 >= 0x3D) && ((s32) M2C_FIELD(spFC, u8 *, 5) >= 2)) {
            spB4 = 0x5A;
            spAC = 0;
            if ((s32) M2C_FIELD(spFC, u8 *, 5) > 0) {
                do {
                    if (M2C_FIELD((spFC + spAC), u8 *, 1) == 1) {
                        func_80057460(&D_800E20C0, D_8011F240, 0, 0xC, spB4, 0xFF, 0xFF, 0xFF, 0xFF);
                    }
                    temp_t0_4 = spAC + 1;
                    spB4 += 0x19;
                    spAC = temp_t0_4;
                } while (temp_t0_4 < (s32) M2C_FIELD(spFC, u8 *, 5));
            }
        }
        if (D_800D0150 >= 0x5B) {
            spB4 = 0x5A;
            spAC = 0;
            if ((s32) M2C_FIELD(spFC, u8 *, 5) > 0) {
                do {
                    temp_t9_3 = (spAC * 0xD8) + spF8;
                    sp5C = temp_t9_3;
                    spF4 = func_8007AA5C(&D_800D2D98, temp_t9_3);
                    if (spF4 != NULL) {
                        func_80078300(M2C_FIELD(spF4, M2C_UNK **, 0xC));
                        func_80078300(sp5C);
                    }
                    temp_t6 = spAC + 1;
                    spB4 += 0x19;
                    spAC = temp_t6;
                } while (temp_t6 < (s32) M2C_FIELD(spFC, u8 *, 5));
            }
        }
        if (D_800D0150 >= 0x79) {
            if ((s32) M2C_FIELD(spFC, u8 *, 0) >= 2) {
                temp_t0_5 = M2C_FIELD(spFC, u8 **, 0x38);
                if (temp_t0_5 != NULL) {
                    if (temp_t0_5 == (u8 *)1) {
                        sprintf(&spB8, &D_800DD218, temp_t0_5);
                    } else {
                        sprintf(&spB8, &D_800DD22C, M2C_FIELD(spFC, u8 **, 0x38));
                    }
                    func_80077960(&D_800E20C0, &D_80128F28, 0x3E, 0xC6, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                }
            } else {
                spAC = 0;
                if ((s32) M2C_FIELD(spFC, u8 *, 5) > 0) {
                    do {
                        temp_t5_3 = (spAC * 0xD8) + spF8;
                        sp5C = temp_t5_3;
                        if (M2C_FIELD((spFC + spAC), u8 *, 1) == 1) {
                            temp_t2_2 = M2C_FIELD(spFC, u8 **, 0x38);
                            if (temp_t2_2 != NULL) {
                                if (temp_t2_2 == (u8 *)1) {
                                    sprintf(&spB8, &D_800DD244, temp_t5_3, temp_t2_2);
                                } else {
                                    sprintf(&spB8, &D_800DD254, sp5C, M2C_FIELD(spFC, u8 **, 0x38));
                                }
                                func_80077960(&D_800E20C0, &D_80128F28, 0x3E, 0xC3, &spB8, 0xFF, 0xFF, 0xFF, 0xFF);
                            }
                        }
                        temp_t4_4 = spAC + 1;
                        spAC = temp_t4_4;
                    } while (temp_t4_4 < (s32) M2C_FIELD(spFC, u8 *, 5));
                }
            }
        }
        func_8005BE40(&D_800E20C0);
    }
}
