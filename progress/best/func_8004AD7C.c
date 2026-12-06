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

void func_8003B5D0();
u8 func_8003B654();
s32 func_8003B980();
s32 func_8003BA0C();
s32 func_8003BA84();
s32 func_8003BB24();
s32 func_8003BBB0();
void func_8005BBFC();
void func_8005BE40();
void func_800773D0();
s32 bzero();
s32 func_8004A34C();
s32 func_8004ABE8();
s32 func_8004ACB0();
s32 func_80057460();
s32 func_800746C0();
s32 func_80074888();
s32 func_80077408();
s32 func_80077610();
s32 func_80077818();
s32 func_80077960();
s32 func_80077D88();
void *func_8007E03C();
s32 func_8007E328();
s32 osWritebackDCacheAll();
s32 sprintf();
extern char D_273A00[];
extern s32 D_800CFD50;
extern s8 D_800CFE24;
extern u8 D_800CFE50;
extern s32 D_800CFE54;
extern u8 D_800CFE58;
extern u8 D_800CFE5C;
extern char D_800CFE60[];
extern s32 D_800CFEA4;
extern s32 D_800CFEA8;
extern s32 D_800CFEAC;
extern u8 D_800CFEB0;
extern s32 D_800CFEB4;
extern f32 D_800CFEB8;
extern f32 D_800CFEBC;
extern f32 D_800CFEC0;
extern f32 D_800CFEC4;
extern f32 D_800CFEC8;
extern f32 D_800CFECC;
extern s16 D_800CFED4;
extern s8 D_800CFEE8;
extern char D_800DC148[];
extern char D_800DC14C[];
extern char D_800DC158[];
extern char D_800DC160[];
extern char D_800DC168[];
extern char D_800DC16C[];
extern char D_800DC170[];
extern char D_800DC180[];
extern char D_800DC190[];
extern char D_800DC194[];
extern char D_800DC198[];
extern char D_800DC1A4[];
extern char D_800DC1AC[];
extern char D_800DC1B4[];
extern char D_800DC1CC[];
extern char D_800DC1E4[];
extern char D_800DC1FC[];
extern char D_800DC214[];
extern char D_800DC21C[];
extern char D_800DC224[];
extern char D_800DC228[];
extern char D_800DC22C[];
extern char D_800DC23C[];
extern char D_800DC24C[];
extern char D_800DC254[];
extern char D_800DC25C[];
extern char D_800DC270[];
extern char D_800DC284[];
extern char D_800DC29C[];
extern char D_800DC2B4[];
extern char D_800DC2C4[];
extern char D_800DC2D4[];
extern char D_800DC2DC[];
extern char D_800DC2E4[];
extern char D_800DC2E8[];
extern char D_800DC2EC[];
extern char D_800DC2F8[];
extern char D_800DC300[];
extern char D_800DC31C[];
extern char D_800DC32C[];
extern char D_800DC340[];
extern char D_800DC344[];
extern char D_800DC364[];
extern char D_800DC378[];
extern char D_800DC390[];
extern char D_800DC398[];
extern char D_800DC3A0[];
extern char D_800DC3A4[];
extern char D_800DC3A8[];
extern char D_800DC3B4[];
extern char D_800DC3BC[];
extern char D_800DC3C4[];
extern char D_800DC3C8[];
extern char D_800DC3CC[];
extern char D_800DC3E0[];
extern char D_800DC400[];
extern char D_800DC41C[];
extern char D_800DC428[];
extern char D_800DC434[];
extern char D_800DC440[];
extern char D_800DC448[];
extern char D_800DC464[];
extern char D_800DC474[];
extern char D_800DC484[];
extern char D_800DC488[];
extern char D_800DC490[];
extern char D_800DC498[];
extern char D_800DC49C[];
extern char D_800DC4A0[];
extern char D_800DC4B0[];
extern char D_800DC4C0[];
extern char D_800DC4C8[];
extern char D_800DC4D0[];
extern char D_800DC4D4[];
extern char D_800DC4D8[];
extern char D_800DC4EC[];
extern char D_800DC50C[];
extern char D_800DC514[];
extern char D_800DC530[];
extern char D_800DC540[];
extern char D_800DC550[];
extern char D_800DC554[];
extern char D_800DC55C[];
extern char D_800DC564[];
extern char D_800DC568[];
extern char D_800DC56C[];
extern char D_800DC57C[];
extern char D_800DC58C[];
extern char D_800DC594[];
extern char D_800DC59C[];
extern char D_800DC5A0[];
extern char D_800DC5A4[];
extern char D_800DC5B8[];
extern char D_800DC5D8[];
extern char D_800DC5E0[];
extern char D_800DC600[];
extern char D_800DC620[];
extern char D_800DC630[];
extern char D_800DC640[];
extern char D_800DC644[];
extern char D_800DC64C[];
extern char D_800DC654[];
extern char D_800DC658[];
extern char D_800DC65C[];
extern char D_800DC66C[];
extern char D_800DC67C[];
extern char D_800DC684[];
extern char D_800DC68C[];
extern char D_800DC690[];
extern char D_800DC694[];
extern char D_800DC6A8[];
extern char D_800DC6C8[];
extern char D_800DC6D0[];
extern char D_800DC6E8[];
extern char D_800DC6F8[];
extern char D_800DC708[];
extern char D_800DC70C[];
extern char D_800DC714[];
extern char D_800DC71C[];
extern char D_800DC720[];
extern char D_800DC724[];
extern char D_800DC734[];
extern char D_800DC744[];
extern char D_800DC74C[];
extern char D_800DC754[];
extern char D_800DC758[];
extern char D_800DC75C[];
extern char D_800DC770[];
extern char D_800DC790[];
extern char D_800DC798[];
extern char D_800DC7B8[];
extern char D_800DC7C8[];
extern char D_800DC7D8[];
extern char D_800DC7DC[];
extern char D_800DC7E4[];
extern char D_800DC7EC[];
extern char D_800DC7F0[];
extern char D_800DC7F4[];
extern char D_800DC804[];
extern char D_800DC814[];
extern char D_800DC81C[];
extern char D_800DC824[];
extern char D_800DC828[];
extern char D_800DC82C[];
extern char D_800DC840[];
extern char D_800DC860[];
extern char D_800DC868[];
extern char D_800DC888[];
extern char D_800DC8A8[];
extern char D_800DC8C4[];
extern char D_800DC8D4[];
extern char D_800DC8E4[];
extern char D_800DC8E8[];
extern char D_800DC8F0[];
extern char D_800DC8F8[];
extern char D_800DC8FC[];
extern char D_800DC900[];
extern char D_800DC91C[];
extern char D_800DC924[];
extern char D_800DC92C[];
extern char D_800DC930[];
extern char D_800DC934[];
extern char D_800DC948[];
extern char D_800DC968[];
extern char D_800DC98C[];
extern f64 D_800DC9B8;
extern f32 D_800DC9C0;
extern f64 D_800DC9C8;
extern f32 D_800DC9D0;
extern f64 D_800DC9D8;
extern f32 D_800DC9E0;
extern f32 D_800DC9E4;
extern f32 D_800DC9E8;
extern f32 D_800DC9EC;
extern f32 D_800DC9F0;
extern f32 D_800DC9F4;
extern void *D_800E20C0;
extern u8 D_8010DE40;
extern s32 D_80110580;
extern s32 D_80110584;
extern s32 D_80110590;
extern s32 D_80110608;
extern s32 D_80110680;
extern s32 D_801106F8;
extern char D_80110770[];
extern char D_8011077A[];
extern char D_8011077B[];
extern char D_8011077C[];
extern char D_8011077D[];
extern char D_8011077E[];
extern char D_80110970[];
extern char D_801109B0[];
extern void *D_801109C0;
extern s32 D_801109C4;
extern s32 D_801109CC;
extern s32 D_801109D0;
extern s32 D_801109D4;
extern s32 D_801109D8;
extern s32 D_801109DC;
extern s32 D_801109E0;
extern char D_8011EF54[];

void func_8004AD7C(void) {
    f32 unset_f5;
    u8 sp[256];
    s32 sp68;
    s32 sp60;
    s32 sp5C;
    s32 sp54;
    s32 sp4C;
    f32 temp_f8;
    s32 temp_t0;
    s32 temp_t0_10;
    s32 temp_t0_11;
    s32 temp_t0_12;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t0_5;
    s32 temp_t0_6;
    s32 temp_t0_7;
    s32 temp_t0_8;
    s32 temp_t0_9;
    s32 temp_t1;
    s32 temp_t1_10;
    s32 temp_t1_11;
    s32 temp_t1_12;
    s32 temp_t1_13;
    s32 temp_t1_14;
    s32 temp_t1_15;
    s32 temp_t1_2;
    s32 temp_t1_3;
    s32 temp_t1_4;
    s32 temp_t1_5;
    s32 temp_t1_6;
    s32 temp_t1_7;
    s32 temp_t1_8;
    s32 temp_t1_9;
    s32 temp_t2;
    s32 temp_t2_10;
    s32 temp_t2_11;
    s32 temp_t2_3;
    s32 temp_t2_4;
    s32 temp_t2_5;
    s32 temp_t2_6;
    s32 temp_t2_7;
    s32 temp_t2_8;
    s32 temp_t2_9;
    s32 temp_t3;
    s32 temp_t3_10;
    s32 temp_t3_11;
    s32 temp_t3_12;
    s32 temp_t3_13;
    s32 temp_t3_14;
    s32 temp_t3_3;
    s32 temp_t3_4;
    s32 temp_t3_5;
    s32 temp_t3_6;
    s32 temp_t3_7;
    s32 temp_t3_8;
    s32 temp_t3_9;
    s32 temp_t4;
    s32 temp_t4_10;
    s32 temp_t4_11;
    s32 temp_t4_12;
    s32 temp_t4_3;
    s32 temp_t4_4;
    s32 temp_t4_5;
    s32 temp_t4_6;
    s32 temp_t4_7;
    s32 temp_t4_8;
    s32 temp_t4_9;
    s32 temp_t5;
    s32 temp_t5_10;
    s32 temp_t5_11;
    s32 temp_t5_12;
    s32 temp_t5_2;
    s32 temp_t5_3;
    s32 temp_t5_4;
    s32 temp_t5_5;
    s32 temp_t5_6;
    s32 temp_t5_7;
    s32 temp_t5_8;
    s32 temp_t5_9;
    s32 temp_t6;
    s32 temp_t6_10;
    s32 temp_t6_11;
    s32 temp_t6_12;
    s32 temp_t6_13;
    s32 temp_t6_14;
    s32 temp_t6_15;
    s32 temp_t6_2;
    s32 temp_t6_3;
    s32 temp_t6_4;
    s32 temp_t6_5;
    s32 temp_t6_6;
    s32 temp_t6_7;
    s32 temp_t6_8;
    s32 temp_t6_9;
    s32 temp_t7;
    s32 temp_t7_10;
    s32 temp_t7_11;
    s32 temp_t7_12;
    s32 temp_t7_13;
    s32 temp_t7_14;
    s32 temp_t7_2;
    s32 temp_t7_3;
    s32 temp_t7_4;
    s32 temp_t7_5;
    s32 temp_t7_6;
    s32 temp_t7_7;
    s32 temp_t7_8;
    s32 temp_t7_9;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_t8_3;
    s32 temp_t8_4;
    s32 temp_t8_5;
    s32 temp_t8_6;
    s32 temp_t9_10;
    s32 temp_t9_11;
    s32 temp_t9_12;
    s32 temp_t9_13;
    s32 temp_t9_14;
    s32 temp_t9_2;
    s32 temp_t9_3;
    s32 temp_t9_4;
    s32 temp_t9_5;
    s32 temp_t9_6;
    s32 temp_t9_7;
    s32 temp_t9_8;
    s32 temp_t9_9;
    s32 temp_t2_2 ;
    s32 temp_t3_2 ;
    s32 temp_t4_2 ;
    s32 temp_t9 ;

    temp_f8 = D_800CFEB8 + D_800CFEBC;
    D_800CFEB8 = temp_f8;
    D_800CFEC0 += D_800CFEC4;
    D_800CFEC8 += D_800CFECC;
    if (unset_f5 <= (f64) temp_f8) {
        D_800CFEB8 = 1.0f;
        D_800CFEBC *= -1.0f;
    }
    if ((f64) D_800CFEB8 <= D_800DC9B8) {
        D_800CFEB8 = D_800DC9C0;
        D_800CFEBC *= -1.0f;
    }
    if ((f64) D_800CFEC0 >= 1.0) {
        D_800CFEC0 = 1.0f;
        D_800CFEC4 *= -1.0f;
    }
    if ((f64) D_800CFEC0 <= D_800DC9C8) {
        D_800CFEC0 = D_800DC9D0;
        D_800CFEC4 *= -1.0f;
    }
    if ((f64) D_800CFEC8 >= 1.0) {
        D_800CFEC8 = 1.0f;
        D_800CFECC *= -1.0f;
    }
    if ((f64) D_800CFEC8 <= D_800DC9D8) {
        D_800CFEC8 = D_800DC9E0;
        D_800CFECC *= -1.0f;
    }
    if (D_800CFEB4 != 0) {
        D_800CFEA4 = 0xFF;
        D_800CFEB4 = 0;
        func_8003B5D0(&D_8010DE40);
        D_800CFEB8 = 0.5f;
        D_800CFEBC = D_800DC9E4;
        D_800CFEC0 = D_800DC9E8;
        D_800CFEC4 = D_800DC9EC;
        D_800CFEC8 = D_800DC9F0;
        D_800CFECC = D_800DC9F4;
        D_801109C4 = func_8003B654((s32) &D_8010DE40, (u8) D_80110584);
        if (D_801109C4 & 1) {
            if (D_800CFE50 != 0) {
                func_80077408(&D_80110590, 9);
                func_80077408(&D_80110608, 7);
                func_80077408(&D_80110680, 8);
                func_80077610(&D_801106F8, 0xA);
                D_801109C0 = func_8007E03C(func_80074888(D_273A00, 0x9C));
                func_800746C0(D_273A00, D_801109C0, 0x9C);
                D_800CFEA8 = 5;
                goto block_42;
            }
            func_80077408(&D_80110590, 9);
            func_80077408(&D_80110608, 7);
            func_80077408(&D_80110680, 8);
            func_80077610(&D_801106F8, 0xA);
            D_801109C0 = func_8007E03C(func_80074888(D_273A00, 0x9C));
            func_800746C0(D_273A00, D_801109C0, 0x9C);
            D_80110580 = func_8003BA0C(&D_8010DE40, (u8) D_80110584) & 0xFF;
            if (((func_8003BA0C(&D_8010DE40, (u8) D_80110584) & 0xFF) >= 0x10) || (func_8003BBB0(&D_8010DE40, 0, (u8) D_80110584) < 0x100)) {
                if ((D_80110580 == 0x10) || (func_8003BBB0(&D_8010DE40, 0, (u8) D_80110584) < 0x100)) {
                    D_800CFEB0 = 1;
                    if (D_800CFE58 != 0) {
                        D_801109CC = 0;
                        D_801109D0 = 0;
                        do {
                            *(D_80110970 + (D_801109CC * 4)) = func_8003BA84(&D_8010DE40, (s32) ((D_801109CC << 5) + D_80110770), (u8) D_801109CC, (u8) D_80110584);
                            if (*(D_80110970 + (D_801109CC * 4)) < 0x11) {
                                if (D_800CFEA4 == 0xFF) {
                                    D_800CFEA4 = D_801109CC;
                                }
                                *(D_801109B0 + D_801109D0) = (s8) D_801109CC;
                                D_801109D0 += 1;
                            } else {
                                *(D_801109B0 + D_801109D0) = 0xFF;
                                D_801109D0 += 1;
                            }
                            temp_t2 = D_801109CC + 1;
                            D_801109CC = temp_t2;
                        } while (temp_t2 < 0x10);
                        D_800CFEA8 = 0;
                    } else {
                        D_800CFEA8 = 0xC;
                    }
                    D_800CFE58 = 0;
                    return;
                }
                D_800CFEA8 = 0xC;
                return;
            }
            D_800CFEA8 = 0;
            D_801109CC = 0;
            D_801109D0 = 0;
            do {
                *(D_80110970 + (D_801109CC * 4)) = func_8003BA84(&D_8010DE40, (s32) ((D_801109CC << 5) + D_80110770), (u8) D_801109CC, (u8) D_80110584);
                if (*(D_80110970 + (D_801109CC * 4)) < 0x11) {
                    if (D_800CFEA4 == 0xFF) {
                        D_800CFEA4 = D_801109CC;
                    }
                    *(D_801109B0 + D_801109D0) = (s8) D_801109CC;
                    D_801109D0 += 1;
                } else {
                    *(D_801109B0 + D_801109D0) = 0xFF;
                    D_801109D0 += 1;
                }
                temp_t4 = D_801109CC + 1;
                D_801109CC = temp_t4;
            } while (temp_t4 < 0x10);
            if (D_800CFEA4 == 0xFF) {
                D_800CFEA8 = 4;
            }
            goto block_42;
        }
        D_800CFEE8 = 2;
        return;
    }
block_42:
    func_8005BBFC(&D_800E20C0);
    if ((D_800CFEA8 < 5) && (D_800CFEA8 != 3)) {
        func_80077960(&D_800E20C0, &D_80110608, 0x1E, 0x10, "GAME!NOTES!!!!!!!!!!!!PAGES", 0xFF, 0xFF, 0, 0xFF);
        sprintf(&sp4C, "%3d", func_8003BBB0(&D_8010DE40, 0, (u8) D_80110584) >> 8);
        D_801109D8 = 0x1E;
        D_801109DC = 0xFE;
        func_80077960(&D_800E20C0, &D_80110590, 0x1E, 0xFE, "FREE PAGES: ", 0xFF, 0xFF, 0, 0xFF);
        temp_t3 = D_801109D8 + func_80077D88(&D_80110590, "FREE PAGES: ");
        D_801109D8 = temp_t3;
        func_80077960(&D_800E20C0, &D_80110590, temp_t3, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 = 0xC8;
        func_80077960(&D_800E20C0, &D_80110590, 0xC8, D_801109DC, "CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110590, "CONTROLLER: ");
        sprintf(&sp4C, "%1d", D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110590, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109CC = 0;
        D_801109D8 = 0x3C;
        D_801109DC = 0x2A;
        D_801109D4 = 1;
        do {
            if (*(D_80110970 + (D_801109CC * 4)) < 0x11) {
                bzero(&sp68, 0x15);
                D_801109D0 = 0;
                do {
                    if ((s32) *(D_8011077E + ((D_801109CC << 5) + D_801109D0)) < 0xF) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x68) = 0x20;
                    } else if ((s32) *(D_8011077E + ((D_801109CC << 5) + D_801109D0)) >= 0x42) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x68) = 0x2A;
                    } else {
                        M2C_FIELD((sp + D_801109D0), u8 *, 0x68) = (u8) *(D_800CFE60 + *(D_8011077E + ((D_801109CC << 5) + D_801109D0)));
                    }
                    temp_t5 = D_801109D0 + 1;
                    D_801109D0 = temp_t5;
                } while (temp_t5 < 0x10);
                bzero(&sp60, 6);
                D_801109D0 = 0;
                M2C_FIELD(&sp60, s8 *, 0) = 0x2E;
                temp_t9 = *(D_8011077A + (D_801109CC << 5));
                temp_t1 = D_801109D0 + 1;
                D_801109D0 = temp_t1;
                if (temp_t9 != 0) {
                    if ((s32) temp_t9 < 0xF) {
                        M2C_FIELD((sp + temp_t1), s8 *, 0x60) = 0x20;
                        D_801109D0 += 1;
                    } else if ((s32) *(D_8011077A + (D_801109CC << 5)) >= 0x42) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x2A;
                        D_801109D0 += 1;
                    } else {
                        M2C_FIELD((sp + D_801109D0), u8 *, 0x60) = (u8) *(D_800CFE60 + *(D_8011077A + (D_801109CC << 5)));
                        D_801109D0 += 1;
                    }
                } else {
                    M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                    D_801109D0 += 1;
                }
                temp_t2_2 = *(D_8011077B + (D_801109CC << 5));
                if (temp_t2_2 != 0) {
                    if ((s32) temp_t2_2 < 0xF) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                        D_801109D0 += 1;
                    } else if ((s32) *(D_8011077B + (D_801109CC << 5)) >= 0x42) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x2A;
                        D_801109D0 += 1;
                    } else {
                        M2C_FIELD((sp + D_801109D0), u8 *, 0x60) = (u8) *(D_800CFE60 + *(D_8011077B + (D_801109CC << 5)));
                        D_801109D0 += 1;
                    }
                } else {
                    M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                    D_801109D0 += 1;
                }
                temp_t3_2 = *(D_8011077C + (D_801109CC << 5));
                if (temp_t3_2 != 0) {
                    if ((s32) temp_t3_2 < 0xF) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                        D_801109D0 += 1;
                    } else if ((s32) *(D_8011077C + (D_801109CC << 5)) >= 0x42) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x2A;
                        D_801109D0 += 1;
                    } else {
                        M2C_FIELD((sp + D_801109D0), u8 *, 0x60) = (u8) *(D_800CFE60 + *(D_8011077C + (D_801109CC << 5)));
                        D_801109D0 += 1;
                    }
                } else {
                    M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                    D_801109D0 += 1;
                }
                temp_t4_2 = *(D_8011077D + (D_801109CC << 5));
                if (temp_t4_2 != 0) {
                    if ((s32) temp_t4_2 < 0xF) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                        D_801109D0 += 1;
                    } else if ((s32) *(D_8011077D + (D_801109CC << 5)) >= 0x42) {
                        M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x2A;
                        D_801109D0 += 1;
                    } else {
                        M2C_FIELD((sp + D_801109D0), u8 *, 0x60) = (u8) *(D_800CFE60 + *(D_8011077D + (D_801109CC << 5)));
                        D_801109D0 += 1;
                    }
                } else {
                    M2C_FIELD((sp + D_801109D0), s8 *, 0x60) = 0x20;
                    D_801109D0 += 1;
                }
                M2C_FIELD(&sp60, s8 *, 5) = 0;
                temp_t7 = D_801109D4;
                D_801109D4 = temp_t7 + 1;
                sprintf(&sp5C, "%2d", temp_t7);
                sprintf(&sp54, "%3d", (s32) ((u32) *(D_80110770 + (D_801109CC << 5)) >> 8));
                if (D_801109CC == D_800CFEA4) {
                    func_80077960(&D_800E20C0, &D_80110590, D_801109D8 - 0x19, D_801109DC, &sp5C, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                    func_80077960(&D_800E20C0, &D_80110590, D_801109D8 + 0xF0, D_801109DC, &sp54, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                    func_80077818(&D_800E20C0, &D_801106F8, D_801109D8, D_801109DC, &sp68, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                    func_80077818(&D_800E20C0, &D_801106F8, D_801109D8 + 0xB4, D_801109DC, &sp60, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                } else {
                    func_80077960(&D_800E20C0, &D_80110590, D_801109D8 - 0x1E, D_801109DC, &sp5C, 0xFF, 0xFF, 0xFF, 0xFF);
                    func_80077960(&D_800E20C0, &D_80110590, D_801109D8 + 0xF0, D_801109DC, &sp54, 0xFF, 0xFF, 0xFF, 0xFF);
                    func_80077818(&D_800E20C0, &D_801106F8, D_801109D8, D_801109DC, &sp68, 0xFF, 0xFF, 0xFF, 0xFF);
                    func_80077818(&D_800E20C0, &D_801106F8, D_801109D8 + 0xB4, D_801109DC, &sp60, 0xFF, 0xFF, 0xFF, 0xFF);
                }
                D_801109DC += 0xD;
            }
            temp_t6 = D_801109CC + 1;
            D_801109CC = temp_t6;
        } while (temp_t6 < 0x10);
    }
    switch (D_800CFEA8) {                           /* switch 1 */
    case 0:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x10C, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        temp_t2_3 = D_801109D8 + func_80077D88(&D_80110680, "PRESS ");
        D_801109D8 = temp_t2_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t2_3, 0x10C, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        temp_t0 = D_801109D8 + func_80077D88(&D_80110680, "A ");
        D_801109D8 = temp_t0;
        func_80077960(&D_800E20C0, &D_80110680, temp_t0, 0x10C, "TO DELETE    ", 0xFF, 0xFF, 0, 0xFF);
        temp_t1_2 = D_801109D8 + func_80077D88(&D_80110680, "TO DELETE    ");
        D_801109D8 = temp_t1_2;
        func_80077960(&D_800E20C0, &D_80110680, temp_t1_2, 0x10C, "B ", 0x70, 0xC3, 0x74, 0xFF);
        temp_t2_4 = D_801109D8 + func_80077D88(&D_80110680, D_800DC148);
        D_801109D8 = temp_t2_4;
        func_80077960(&D_800E20C0, &D_80110680, temp_t2_4, 0x10C, D_800DC14C, 0xFF, 0xFF, 0, 0xFF);
        if (*(D_8011EF54 + (D_80110584 * 0xB8)) & 0x400) {
            func_8004ACB0();
        }
        if (*(D_8011EF54 + (D_80110584 * 0xB8)) & 0x800) {
            func_8004ABE8();
        }
        temp_t5_2 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t5_2 & 0x8000) && !(temp_t5_2 & 0x1000)) {
            D_800CFEA8 = 1;
        }
        temp_t9_2 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t9_2 & 0x4000) && !(temp_t9_2 & 0x1000)) {
            D_800CFEA8 = 3;
        }
block_209:
        func_8005BE40(&D_800E20C0);
        return;
    case 1:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x10C, D_800DC158, 0xFF, 0xFF, 0, 0xFF);
        temp_t6_2 = D_801109D8 + func_80077D88(&D_80110680, D_800DC160);
        D_801109D8 = temp_t6_2;
        func_80077960(&D_800E20C0, &D_80110680, temp_t6_2, 0x10C, D_800DC168, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t4_3 = D_801109D8 + func_80077D88(&D_80110680, D_800DC16C);
        D_801109D8 = temp_t4_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t4_3, 0x10C, D_800DC170, 0xFF, 0xFF, 0, 0xFF);
        temp_t8 = D_801109D8 + func_80077D88(&D_80110680, D_800DC180);
        D_801109D8 = temp_t8;
        func_80077960(&D_800E20C0, &D_80110680, temp_t8, 0x10C, D_800DC190, 0x70, 0xC3, 0x74, 0xFF);
        temp_t6_3 = D_801109D8 + func_80077D88(&D_80110680, D_800DC194);
        D_801109D8 = temp_t6_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t6_3, 0x10C, D_800DC198, 0xFF, 0xFF, 0, 0xFF);
        temp_t7_2 = ((s32) D_800CFD50 >> 1) - ((s32) ((M2C_FIELD(D_801109C0, u8 *, 1) | (M2C_FIELD(D_801109C0, u8 *, 0) << 8)) & 0xFFFF) >> 1);
        D_801109E0 = temp_t7_2;
        func_80057460(&D_800E20C0, D_801109C0, 0, temp_t7_2, 0x46, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t5_3 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC1A4) >> 1);
        D_801109E0 = temp_t5_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t5_3, 0x50, D_800DC1AC, 0xFF, 0, 0, 0xFF);
        temp_t1_3 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC1B4) >> 1);
        D_801109E0 = temp_t1_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t1_3, 0x6E, D_800DC1CC, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t6_4 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC1E4) >> 1);
        D_801109E0 = temp_t6_4;
        func_80077960(&D_800E20C0, &D_80110680, temp_t6_4, 0x7D, D_800DC1FC, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t3_3 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t3_3 & 0x4000) && !(temp_t3_3 & 0x1000)) {
            D_800CFEA8 = 0;
        }
        temp_t9_3 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t9_3 & 0x8000) && !(temp_t9_3 & 0x1000)) {
            D_801109C4 = func_8003B980(&D_8010DE40, (s32) ((*(D_801109B0 + D_800CFEA4) << 5) + D_80110770), (u8) D_80110584);
            if ((D_801109C4 & 0xF) == 0xF) {
                D_800CFEAC = 0;
                D_800CFEA8 = 2;
            } else {
                D_80110580 -= 1;
                *(D_80110970 + (*(D_801109B0 + D_800CFEA4) * 4)) = 0x5F;
                *(D_801109B0 + D_800CFEA4) = 0xFF;
                D_800CFEA8 = 0;
                func_8004ACB0();
            }
        }
        goto block_209;
    case 2:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x10C, D_800DC214, 0xFF, 0xFF, 0, 0xFF);
        temp_t4_4 = D_801109D8 + func_80077D88(&D_80110680, D_800DC21C);
        D_801109D8 = temp_t4_4;
        func_80077960(&D_800E20C0, &D_80110680, temp_t4_4, 0x10C, D_800DC224, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t7_3 = D_801109D8 + func_80077D88(&D_80110680, D_800DC228);
        D_801109D8 = temp_t7_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t7_3, 0x10C, D_800DC22C, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC23C);
        temp_t6_5 = ((s32) D_800CFD50 >> 1) - ((s32) ((M2C_FIELD(D_801109C0, u8 *, 1) | (M2C_FIELD(D_801109C0, u8 *, 0) << 8)) & 0xFFFF) >> 1);
        D_801109E0 = temp_t6_5;
        func_80057460(&D_800E20C0, D_801109C0, 0, temp_t6_5, 0x46, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t8_2 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC24C) >> 1);
        D_801109E0 = temp_t8_2;
        func_80077960(&D_800E20C0, &D_80110680, temp_t8_2, 0x50, D_800DC254, 0xFF, 0, 0, 0xFF);
        temp_t3_4 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC25C) >> 1);
        D_801109E0 = temp_t3_4;
        func_80077960(&D_800E20C0, &D_80110680, temp_t3_4, 0x6E, D_800DC270, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t2_5 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC284) >> 1);
        D_801109E0 = temp_t2_5;
        func_80077960(&D_800E20C0, &D_80110680, temp_t2_5, 0x7D, D_800DC29C, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t0_2 = ((s32) D_800CFD50 >> 1) - (func_80077D88(&D_80110680, D_800DC2B4) >> 1);
        D_801109E0 = temp_t0_2;
        func_80077960(&D_800E20C0, &D_80110680, temp_t0_2, 0x8C, D_800DC2C4, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t5_4 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t5_4 & 0x8000) && !(temp_t5_4 & 0x1000)) {
            D_800CFEA8 = D_800CFEAC;
        }
        goto block_209;
    case 3:                                         /* switch 1 */
        if (((func_8003BA0C(&D_8010DE40, (u8) D_80110584) & 0xFF) >= 0x10) || (func_8003BBB0(&D_8010DE40, 0, (u8) D_80110584) < 0x100)) {
            D_800CFEB0 = 1;
            if (D_80110580 == 0x10) {
                D_800CFEA8 = 0xC;
            } else {
                D_800CFEA8 = 0xC;
            }
            func_8005BE40(&D_800E20C0);
            return;
        }
        if (D_800CFE5C != 0) {
            D_800CFE54 = 1;
            D_800CFEE8 = 0xF;
        } else {
            D_800CFED4 = 1;
            D_800CFEE8 = 2;
            D_800CFE54 = 5;
        }
        func_8005BE40(&D_800E20C0);
        func_8004A34C();
        func_800773D0(&D_801106F8);
        func_800773D0(&D_80110680);
        func_800773D0(&D_80110608);
        func_800773D0(&D_80110590);
        func_8007E328(D_801109C0);
        D_800CFE50 = 0;
        D_800CFEB4 = 1;
        return;
    case 4:                                         /* switch 1 */
        func_8005BBFC(&D_800E20C0);
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x10C, D_800DC2D4, 0xFF, 0xFF, 0, 0xFF);
        temp_t0_3 = D_801109D8 + func_80077D88(&D_80110680, D_800DC2DC);
        D_801109D8 = temp_t0_3;
        func_80077960(&D_800E20C0, &D_80110680, temp_t0_3, 0x10C, D_800DC2E4, 0x70, 0xC3, 0x74, 0xFF);
        temp_t9_4 = D_801109D8 + func_80077D88(&D_80110680, D_800DC2E8);
        D_801109D8 = temp_t9_4;
        func_80077960(&D_800E20C0, &D_80110680, temp_t9_4, 0x10C, D_800DC2EC, 0xFF, 0xFF, 0, 0xFF);
        if (*(D_8011EF54 + (D_80110584 * 0xB8)) & 0x4000) {
            D_800CFEA8 = 3;
        }
        func_8005BE40(&D_800E20C0);
        osWritebackDCacheAll();
        goto block_209;
    case 5:                                         /* switch 1 */
        D_801109DC = 0x50;
        D_801109D8 = 0x14;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x50, D_800DC2F8, 0xFF, 0, 0, 0xFF);
        temp_t1_4 = D_801109DC + 0x1E;
        D_801109DC = temp_t1_4;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t1_4, D_800DC300, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t0_4 = D_801109DC + 0xF;
        D_801109DC = temp_t0_4;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t0_4, D_800DC31C, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC32C);
        sprintf(&sp4C, D_800DC340, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t3_5 = D_801109DC + 0x14;
        D_801109DC = temp_t3_5;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t3_5, D_800DC344, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t5_5 = D_801109DC + 0xF;
        D_801109DC = temp_t5_5;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t5_5, D_800DC364, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t6_6 = D_801109DC + 0xF;
        D_801109DC = temp_t6_6;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t6_6, D_800DC378, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t1_5 = D_801109DC + 0x1E;
        D_801109DC = temp_t1_5;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t1_5, D_800DC390, 0xFF, 0xFF, 0, 0xFF);
        temp_t0_5 = D_801109D8 + func_80077D88(&D_80110680, D_800DC398);
        D_801109D8 = temp_t0_5;
        func_80077960(&D_800E20C0, &D_80110680, temp_t0_5, D_801109DC, D_800DC3A0, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t9_5 = D_801109D8 + func_80077D88(&D_80110680, D_800DC3A4);
        D_801109D8 = temp_t9_5;
        func_80077960(&D_800E20C0, &D_80110680, temp_t9_5, D_801109DC, D_800DC3A8, 0xFF, 0xFF, 0, 0xFF);
        temp_t4_5 = D_801109DC + 0xF;
        D_801109DC = temp_t4_5;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t4_5, D_800DC3B4, 0xFF, 0xFF, 0, 0xFF);
        temp_t0_6 = D_801109D8 + func_80077D88(&D_80110680, D_800DC3BC);
        D_801109D8 = temp_t0_6;
        func_80077960(&D_800E20C0, &D_80110680, temp_t0_6, D_801109DC, D_800DC3C4, 0x70, 0xC3, 0x74, 0xFF);
        temp_t9_6 = D_801109D8 + func_80077D88(&D_80110680, D_800DC3C8);
        D_801109D8 = temp_t9_6;
        func_80077960(&D_800E20C0, &D_80110680, temp_t9_6, D_801109DC, D_800DC3CC, 0xFF, 0xFF, 0, 0xFF);
        temp_t1_6 = D_801109DC + 0xF;
        D_801109DC = temp_t1_6;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, temp_t1_6, D_800DC3E0, 0xFF, 0xFF, 0, 0xFF);
        temp_t2_6 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t2_6 & 0x8000) && !(temp_t2_6 & 0x1000)) {
            D_801109C4 = func_8003BB24(&D_8010DE40, 0, (u8) D_80110584);
            if (!(D_801109C4 & 0xF)) {
                D_800CFEA8 = 6;
            } else {
                temp_t3_6 = ((s32) D_801109C4 >> 4) & 0xF;
                D_800CFEAC = 5;
                switch (temp_t3_6) {                /* switch 2 */
                case 1:                             /* switch 2 */
                    D_800CFEA8 = 7;
                    break;
                case 2:                             /* switch 2 */
                    D_800CFEA8 = 8;
                    break;
                case 4:                             /* switch 2 */
                    D_800CFEA8 = 9;
                    break;
                case 10:                            /* switch 2 */
                    D_800CFEA8 = 0xA;
                    break;
                case 11:                            /* switch 2 */
                    D_800CFEA8 = 0xB;
                    break;
                default:                            /* switch 2 */
                    D_800CFEA8 = 6;
                    break;
                }
            }
        }
        temp_t3_7 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t3_7 & 0x4000) && !(temp_t3_7 & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        goto block_209;
    case 6:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x50, D_800DC400, 0xFF, 0xFF, 0xFF, 0xFF);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, 0x6E, D_800DC41C, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t5_6 = D_801109D8 + func_80077D88(&D_80110680, D_800DC428);
        D_801109D8 = temp_t5_6;
        func_80077960(&D_800E20C0, &D_80110680, temp_t5_6, 0x6E, D_800DC434, 0xFF, 0, 0, 0xFF);
        if (*(D_8011EF54 + (D_80110584 * 0xB8)) & 0x1000) {
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFE24 = 1;
            D_800CFEB4 = 1;
            D_800CFE54 = 4;
            return;
        }
        goto block_209;
    case 7:                                         /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, 0x50, D_800DC440, 0xFF, 0, 0, 0xFF);
        temp_t6_7 = D_801109DC + 0x14;
        D_801109DC = temp_t6_7;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t6_7, D_800DC448, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t5_7 = D_801109DC + 0xF;
        D_801109DC = temp_t5_7;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t5_7, D_800DC464, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC474);
        sprintf(&sp4C, D_800DC484, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t8_3 = D_801109DC + 0x19;
        D_801109DC = temp_t8_3;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t8_3, D_800DC488, 0xFF, 0xFF, 0, 0xFF);
        temp_t4_6 = D_801109D8 + func_80077D88(&D_80110680, D_800DC490);
        D_801109D8 = temp_t4_6;
        func_80077960(&D_800E20C0, &D_80110680, temp_t4_6, D_801109DC, D_800DC498, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t0_7 = D_801109D8 + func_80077D88(&D_80110680, D_800DC49C);
        D_801109D8 = temp_t0_7;
        func_80077960(&D_800E20C0, &D_80110680, temp_t0_7, D_801109DC, D_800DC4A0, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC4B0);
        temp_t9_7 = D_801109DC + 0xF;
        D_801109DC = temp_t9_7;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t9_7, D_800DC4C0, 0xFF, 0xFF, 0, 0xFF);
        temp_t1_7 = D_801109D8 + func_80077D88(&D_80110680, D_800DC4C8);
        D_801109D8 = temp_t1_7;
        func_80077960(&D_800E20C0, &D_80110680, temp_t1_7, D_801109DC, D_800DC4D0, 0x70, 0xC3, 0x74, 0xFF);
        temp_t3_8 = D_801109D8 + func_80077D88(&D_80110680, D_800DC4D4);
        D_801109D8 = temp_t3_8;
        func_80077960(&D_800E20C0, &D_80110680, temp_t3_8, D_801109DC, D_800DC4D8, 0xFF, 0xFF, 0, 0xFF);
        temp_t7_4 = D_801109DC + 0xF;
        D_801109DC = temp_t7_4;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t7_4, D_800DC4EC, 0xFF, 0xFF, 0, 0xFF);
        temp_t6_8 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t6_8 & 0x4000) && !(temp_t6_8 & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        temp_t7_5 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t7_5 & 0x8000) && !(temp_t7_5 & 0x1000)) {
            D_800CFEA8 = 5;
        }
        goto block_209;
    case 8:                                         /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, 0x50, D_800DC50C, 0xFF, 0, 0, 0xFF);
        temp_t0_8 = D_801109DC + 0x14;
        D_801109DC = temp_t0_8;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t0_8, D_800DC514, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t8_4 = D_801109DC + 0x14;
        D_801109DC = temp_t8_4;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t8_4, D_800DC530, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC540);
        sprintf(&sp4C, D_800DC550, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t9_8 = D_801109DC + 0x19;
        D_801109DC = temp_t9_8;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t9_8, D_800DC554, 0xFF, 0xFF, 0, 0xFF);
        temp_t1_8 = D_801109D8 + func_80077D88(&D_80110680, D_800DC55C);
        D_801109D8 = temp_t1_8;
        func_80077960(&D_800E20C0, &D_80110680, temp_t1_8, D_801109DC, D_800DC564, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t3_9 = D_801109D8 + func_80077D88(&D_80110680, D_800DC568);
        D_801109D8 = temp_t3_9;
        func_80077960(&D_800E20C0, &D_80110680, temp_t3_9, D_801109DC, D_800DC56C, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC57C);
        temp_t7_6 = D_801109DC + 0xF;
        D_801109DC = temp_t7_6;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t7_6, D_800DC58C, 0xFF, 0xFF, 0, 0xFF);
        temp_t6_9 = D_801109D8 + func_80077D88(&D_80110680, D_800DC594);
        D_801109D8 = temp_t6_9;
        func_80077960(&D_800E20C0, &D_80110680, temp_t6_9, D_801109DC, D_800DC59C, 0x70, 0xC3, 0x74, 0xFF);
        temp_t5_8 = D_801109D8 + func_80077D88(&D_80110680, D_800DC5A0);
        D_801109D8 = temp_t5_8;
        func_80077960(&D_800E20C0, &D_80110680, temp_t5_8, D_801109DC, D_800DC5A4, 0xFF, 0xFF, 0, 0xFF);
        temp_t2_7 = D_801109DC + 0xF;
        D_801109DC = temp_t2_7;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t2_7, D_800DC5B8, 0xFF, 0xFF, 0, 0xFF);
        temp_t0_9 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t0_9 & 0x4000) && !(temp_t0_9 & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        temp_t2_8 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t2_8 & 0x8000) && !(temp_t2_8 & 0x1000)) {
            D_800CFEA8 = 5;
        }
        goto block_209;
    case 9:                                         /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, 0x50, D_800DC5D8, 0xFF, 0, 0, 0xFF);
        temp_t3_10 = D_801109DC + 0x14;
        D_801109DC = temp_t3_10;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t3_10, D_800DC5E0, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t9_9 = D_801109DC + 0x14;
        D_801109DC = temp_t9_9;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t9_9, D_800DC600, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t1_9 = D_801109DC + 0xF;
        D_801109DC = temp_t1_9;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t1_9, D_800DC620, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC630);
        sprintf(&sp4C, D_800DC640, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t6_10 = D_801109DC + 0x19;
        D_801109DC = temp_t6_10;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t6_10, D_800DC644, 0xFF, 0xFF, 0, 0xFF);
        temp_t5_9 = D_801109D8 + func_80077D88(&D_80110680, D_800DC64C);
        D_801109D8 = temp_t5_9;
        func_80077960(&D_800E20C0, &D_80110680, temp_t5_9, D_801109DC, D_800DC654, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t3_11 = D_801109D8 + func_80077D88(&D_80110680, D_800DC658);
        D_801109D8 = temp_t3_11;
        func_80077960(&D_800E20C0, &D_80110680, temp_t3_11, D_801109DC, D_800DC65C, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC66C);
        temp_t0_10 = D_801109DC + 0xF;
        D_801109DC = temp_t0_10;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t0_10, D_800DC67C, 0xFF, 0xFF, 0, 0xFF);
        temp_t8_5 = D_801109D8 + func_80077D88(&D_80110680, D_800DC684);
        D_801109D8 = temp_t8_5;
        func_80077960(&D_800E20C0, &D_80110680, temp_t8_5, D_801109DC, D_800DC68C, 0x70, 0xC3, 0x74, 0xFF);
        temp_t4_7 = D_801109D8 + func_80077D88(&D_80110680, D_800DC690);
        D_801109D8 = temp_t4_7;
        func_80077960(&D_800E20C0, &D_80110680, temp_t4_7, D_801109DC, D_800DC694, 0xFF, 0xFF, 0, 0xFF);
        temp_t7_7 = D_801109DC + 0xF;
        D_801109DC = temp_t7_7;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t7_7, D_800DC6A8, 0xFF, 0xFF, 0, 0xFF);
        temp_t9_10 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t9_10 & 0x4000) && !(temp_t9_10 & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        temp_t7_8 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t7_8 & 0x8000) && !(temp_t7_8 & 0x1000)) {
            D_800CFEA8 = 5;
        }
        goto block_209;
    case 10:                                        /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, 0x50, D_800DC6C8, 0xFF, 0, 0, 0xFF);
        temp_t3_12 = D_801109DC + 0x14;
        D_801109DC = temp_t3_12;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t3_12, D_800DC6D0, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t6_11 = D_801109DC + 0xF;
        D_801109DC = temp_t6_11;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t6_11, D_800DC6E8, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC6F8);
        sprintf(&sp4C, D_800DC708, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t0_11 = D_801109DC + 0x19;
        D_801109DC = temp_t0_11;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t0_11, D_800DC70C, 0xFF, 0xFF, 0, 0xFF);
        temp_t8_6 = D_801109D8 + func_80077D88(&D_80110680, D_800DC714);
        D_801109D8 = temp_t8_6;
        func_80077960(&D_800E20C0, &D_80110680, temp_t8_6, D_801109DC, D_800DC71C, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t4_8 = D_801109D8 + func_80077D88(&D_80110680, D_800DC720);
        D_801109D8 = temp_t4_8;
        func_80077960(&D_800E20C0, &D_80110680, temp_t4_8, D_801109DC, D_800DC724, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC734);
        temp_t7_9 = D_801109DC + 0xF;
        D_801109DC = temp_t7_9;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t7_9, D_800DC744, 0xFF, 0xFF, 0, 0xFF);
        temp_t9_11 = D_801109D8 + func_80077D88(&D_80110680, D_800DC74C);
        D_801109D8 = temp_t9_11;
        func_80077960(&D_800E20C0, &D_80110680, temp_t9_11, D_801109DC, D_800DC754, 0x70, 0xC3, 0x74, 0xFF);
        temp_t1_10 = D_801109D8 + func_80077D88(&D_80110680, D_800DC758);
        D_801109D8 = temp_t1_10;
        func_80077960(&D_800E20C0, &D_80110680, temp_t1_10, D_801109DC, D_800DC75C, 0xFF, 0xFF, 0, 0xFF);
        temp_t2_9 = D_801109DC + 0xF;
        D_801109DC = temp_t2_9;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t2_9, D_800DC770, 0xFF, 0xFF, 0, 0xFF);
        temp_t3_13 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t3_13 & 0x4000) && !(temp_t3_13 & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        temp_t2_10 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t2_10 & 0x8000) && !(temp_t2_10 & 0x1000)) {
            D_800CFEA8 = 5;
        }
        goto block_209;
    case 11:                                        /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, 0x50, D_800DC790, 0xFF, 0, 0, 0xFF);
        temp_t4_9 = D_801109DC + 0x14;
        D_801109DC = temp_t4_9;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t4_9, D_800DC798, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t0_12 = D_801109DC + 0xF;
        D_801109DC = temp_t0_12;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t0_12, D_800DC7B8, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC7C8);
        sprintf(&sp4C, D_800DC7D8, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t7_10 = D_801109DC + 0x19;
        D_801109DC = temp_t7_10;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t7_10, D_800DC7DC, 0xFF, 0xFF, 0, 0xFF);
        temp_t9_12 = D_801109D8 + func_80077D88(&D_80110680, D_800DC7E4);
        D_801109D8 = temp_t9_12;
        func_80077960(&D_800E20C0, &D_80110680, temp_t9_12, D_801109DC, D_800DC7EC, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t1_11 = D_801109D8 + func_80077D88(&D_80110680, D_800DC7F0);
        D_801109D8 = temp_t1_11;
        func_80077960(&D_800E20C0, &D_80110680, temp_t1_11, D_801109DC, D_800DC7F4, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC804);
        temp_t2_11 = D_801109DC + 0xF;
        D_801109DC = temp_t2_11;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t2_11, D_800DC814, 0xFF, 0xFF, 0, 0xFF);
        temp_t3_14 = D_801109D8 + func_80077D88(&D_80110680, D_800DC81C);
        D_801109D8 = temp_t3_14;
        func_80077960(&D_800E20C0, &D_80110680, temp_t3_14, D_801109DC, D_800DC824, 0x70, 0xC3, 0x74, 0xFF);
        temp_t6_12 = D_801109D8 + func_80077D88(&D_80110680, D_800DC828);
        D_801109D8 = temp_t6_12;
        func_80077960(&D_800E20C0, &D_80110680, temp_t6_12, D_801109DC, D_800DC82C, 0xFF, 0xFF, 0, 0xFF);
        temp_t5_10 = D_801109DC + 0xF;
        D_801109DC = temp_t5_10;
        D_801109D8 = 0x19;
        func_80077960(&D_800E20C0, &D_80110680, 0x19, temp_t5_10, D_800DC840, 0xFF, 0xFF, 0, 0xFF);
        temp_t4_10 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t4_10 & 0x4000) && !(temp_t4_10 & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                D_800CFEE8 = 0xF;
            } else {
                D_800CFED4 = 1;
                D_800CFEE8 = 2;
                D_800CFE54 = 5;
            }
            func_8005BE40(&D_800E20C0);
            func_8004A34C();
            func_800773D0(&D_801106F8);
            func_800773D0(&D_80110680);
            func_800773D0(&D_80110608);
            func_800773D0(&D_80110590);
            func_8007E328(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        temp_t5_11 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t5_11 & 0x8000) && !(temp_t5_11 & 0x1000)) {
            D_800CFEA8 = 5;
        }
        goto block_209;
    case 12:                                        /* switch 1 */
        D_801109DC = 0x50;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110680, 0x1E, 0x50, D_800DC860, 0xFF, 0, 0, 0xFF);
        temp_t1_12 = D_801109DC + 0x14;
        D_801109DC = temp_t1_12;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t1_12, D_800DC868, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t7_11 = D_801109DC + 0xF;
        D_801109DC = temp_t7_11;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t7_11, D_800DC888, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t9_13 = D_801109DC + 0xF;
        D_801109DC = temp_t9_13;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t9_13, D_800DC8A8, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t5_12 = D_801109DC + 0xF;
        D_801109DC = temp_t5_12;
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, temp_t5_12, D_800DC8C4, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += func_80077D88(&D_80110680, D_800DC8D4);
        sprintf(&sp4C, D_800DC8E4, D_80110584 + 1);
        func_80077960(&D_800E20C0, &D_80110680, D_801109D8, D_801109DC, &sp4C, 0xFF, 0xFF, 0, 0xFF);
        temp_t6_13 = D_801109DC + 0x14;
        D_801109DC = temp_t6_13;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110590, 0x1E, temp_t6_13, D_800DC8E8, 0xFF, 0xFF, 0, 0xFF);
        temp_t1_13 = D_801109D8 + func_80077D88(&D_80110590, D_800DC8F0);
        D_801109D8 = temp_t1_13;
        func_80077960(&D_800E20C0, &D_80110590, temp_t1_13, D_801109DC, D_800DC8F8, 0x5A, 0x50, 0xB9, 0xFF);
        temp_t7_12 = D_801109D8 + func_80077D88(&D_80110590, D_800DC8FC);
        D_801109D8 = temp_t7_12;
        func_80077960(&D_800E20C0, &D_80110590, temp_t7_12, D_801109DC, D_800DC900, 0xFF, 0xFF, 0, 0xFF);
        temp_t9_14 = D_801109DC + 0xF;
        D_801109DC = temp_t9_14;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110590, 0x1E, temp_t9_14, D_800DC91C, 0xFF, 0xFF, 0, 0xFF);
        temp_t1_14 = D_801109D8 + func_80077D88(&D_80110590, D_800DC924);
        D_801109D8 = temp_t1_14;
        func_80077960(&D_800E20C0, &D_80110590, temp_t1_14, D_801109DC, D_800DC92C, 0x70, 0xC3, 0x74, 0xFF);
        temp_t7_13 = D_801109D8 + func_80077D88(&D_80110590, D_800DC930);
        D_801109D8 = temp_t7_13;
        func_80077960(&D_800E20C0, &D_80110590, temp_t7_13, D_801109DC, D_800DC934, 0xFF, 0xFF, 0, 0xFF);
        temp_t6_14 = D_801109DC + 0xF;
        D_801109DC = temp_t6_14;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110590, 0x1E, temp_t6_14, D_800DC948, 0xFF, 0xFF, 0, 0xFF);
        temp_t1_15 = D_801109DC + 0xF;
        D_801109DC = temp_t1_15;
        D_801109D8 = 0x1E;
        func_80077960(&D_800E20C0, &D_80110590, 0x1E, temp_t1_15, D_800DC968, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t4_11 = D_801109DC + 0xF;
        D_801109DC = temp_t4_11;
        func_80077960(&D_800E20C0, &D_80110590, D_801109D8, temp_t4_11, D_800DC98C, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_t4_12 = *(D_8011EF54 + (D_80110584 * 0xB8));
        D_801109DC += 0xF;
        if ((temp_t4_12 & 0x8000) && !(temp_t4_12 & 0x1000)) {
            D_800CFEA4 = 0xFF;
            D_801109CC = 0;
            D_801109D0 = 0;
            do {
                *(D_80110970 + (D_801109CC * 4)) = func_8003BA84(&D_8010DE40, (s32) ((D_801109CC << 5) + D_80110770), (u8) D_801109CC, (u8) D_80110584);
                if (*(D_80110970 + (D_801109CC * 4)) < 0x11) {
                    if (D_800CFEA4 == 0xFF) {
                        D_800CFEA4 = D_801109CC;
                    }
                    *(D_801109B0 + D_801109D0) = (s8) D_801109CC;
                    D_801109D0 += 1;
                } else {
                    *(D_801109B0 + D_801109D0) = 0xFF;
                    D_801109D0 += 1;
                }
                temp_t7_14 = D_801109CC + 1;
                D_801109CC = temp_t7_14;
            } while (temp_t7_14 < 0x10);
            D_800CFEA8 = 0;
            D_800CFEB0 = 0;
        }
        temp_t6_15 = *(D_8011EF54 + (D_80110584 * 0xB8));
        if ((temp_t6_15 & 0x4000) && !(temp_t6_15 & 0x1000)) {
            if (D_800CFEB0 != 0) {
                if (D_800CFE5C != 0) {
                    D_800CFEE8 = 0xF;
                    D_800CFE54 = 1;
                } else {
                    D_800CFE54 = 5;
                }
                func_8005BE40(&D_800E20C0);
                func_8004A34C();
                func_800773D0(&D_801106F8);
                func_800773D0(&D_80110680);
                func_800773D0(&D_80110608);
                func_800773D0(&D_80110590);
                func_8007E328(D_801109C0);
                D_800CFE50 = 0;
                D_800CFEB4 = 1;
                D_800CFEB0 = 0;
                return;
            }
            D_800CFEA8 = 3;
            goto block_209;
        }
        goto block_209;
    default:                                        /* switch 1 */
        D_800CFEA8 = 3;
        D_800CFE50 = 0;
        goto block_209;
    }
}
