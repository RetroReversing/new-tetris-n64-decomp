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

extern short D_800D4498;
void func_8003B5D0();
u8 func_8003B654();
s32 func_8003B684();
s32 func_8003B6E8();
s32 func_8003B7A8();
s32 func_8003B868();
s32 func_8003B8F4();
s32 func_8003B980();
s32 func_8003BA0C();
s32 func_8003BB24();
s32 func_8003BBB0();
void func_80045E50();
s32 func_80045FDC();
void func_80077960();
s32 func_80077D88();
void * func_8007868C();
s32 func_80079F90();
s32 func_8007A5D4();
void func_8007A62C();
s32 bzero();
s32 func_80057460();
s32 func_80077AA8();
s32 func_800798F0();
s32 func_8007A078();
s32 func_8007A648();
u32 func_8007A660();
s32 func_8007A6C4();
s32 *func_8007A738();
s32 func_8007AADC();
s32 *func_8007AEB0();
s32 func_8007AF88();
s32 func_8007B420();
s32 func_8007B430();
s32 func_8007C0EC();
s32 func_8007C5CC();
u8 *func_8007E03C();
s32 func_8007E328();
s32 func_8008A5C8();
s32 func_80091440();
s32 func_80091744();
s32 func_80091A8C();
s32 func_800A2E2C();
s32 func_800A35EC();
s32 sprintf();
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 D_800CF838;
extern s8 D_800CF83C;
extern f32 D_800CFF60;
extern s8 D_800D2D8B;
extern s8 D_800D2DA3;
extern char D_800D2DC8[];
extern char D_800D3988[];
extern s8 D_800D3CF0;
extern s32 D_800D3D00;
extern s32 D_800D3D10;
extern char D_800D3D48[];
extern s8 D_800D3D88;
extern u8 D_800D3D94;
extern char D_800D3DA0[];
extern s32 D_800D3DD0;
extern u8 D_800D3DD4;
extern u8 D_800D3DD8;
extern s32 D_800D3DE4;
extern s32 D_800D3DE8;
extern u8 D_800D3DEC;
extern s32 D_800D3DF0;
extern s32 D_800D3DF4;
extern s32 D_800D3DF8;
extern s32 D_800D3DFC;
extern s32 D_800D3E00;
extern s32 D_800D3E04;
extern s32 D_800D3E08;
extern s32 D_800D3E0C;
extern s32 D_800D3E10;
extern s32 D_800D3E14;
extern s32 D_800D3E18;
extern s32 D_800D3E1C;
extern s32 D_800D3E20;
extern char D_800D42B4[];
extern char D_800D5850[];
extern s32 *D_800D5B30;
extern s8 D_800D5B87;
extern s32 *D_800D5B94;
extern s8 D_800D5BEB;
extern s32 *D_800D5BF8;
extern s8 D_800D5C4F;
extern char D_800D5D48[];
extern u8 D_800DFD5C;
extern u8 D_800DFD64;
extern u8 D_800DFD68;
extern u8 D_800DFD6C;
extern u8 D_800DFD7C;
extern u8 D_800DFD98;
extern u8 D_800DFDAC;
extern u8 D_800DFDB0;
extern u8 D_800DFDB4;
extern u8 D_800DFDBC;
extern u8 D_800DFDC4;
extern u8 D_800DFDC8;
extern u8 D_800DFDCC;
extern char D_800DFDD4[];
extern u8 D_800DFDE8;
extern u8 D_800DFDFC;
extern u8 D_800DFE04;
extern u8 D_800DFE0C;
extern u8 D_800DFE10;
extern u8 D_800DFE14;
extern u8 D_800DFE24;
extern u8 D_800DFE3C;
extern u8 D_800DFE4C;
extern u8 D_800DFE54;
extern u8 D_800DFE5C;
extern u8 D_800DFE60;
extern u8 D_800DFE64;
extern u8 D_800DFE74;
extern u8 D_800DFE88;
extern u8 D_800DFE98;
extern u8 D_800DFEA0;
extern u8 D_800DFEA8;
extern u8 D_800DFEAC;
extern u8 D_800DFEB0;
extern char D_800DFEC0[];
extern u8 D_800DFEC4;
extern u8 D_800DFECC;
extern u8 D_800DFED4;
extern u8 D_800DFEE8;
extern u8 D_800DFEF0;
extern u8 D_800DFEF8;
extern u8 D_800DFEFC;
extern u8 D_800DFF00;
extern u8 D_800DFF10;
extern u8 D_800DFF20;
extern u8 D_800DFF30;
extern u8 D_800DFF4C;
extern u8 D_800DFF60;
extern u8 D_800DFF68;
extern u8 D_800DFF70;
extern u8 D_800DFF74;
extern u8 D_800DFF78;
extern u8 D_800DFF88;
extern u8 D_800DFF90;
extern u8 D_800DFFA8;
extern u8 D_800DFFB0;
extern u8 D_800DFFB8;
extern u8 D_800DFFBC;
extern u8 D_800DFFC0;
extern u8 D_800DFFD0;
extern u8 D_800DFFD8;
extern u8 D_800DFFF4;
extern u8 D_800DFFFC;
extern u8 D_800E0004;
extern u8 D_800E0008;
extern u8 D_800E000C;
extern u8 D_800E001C;
extern u8 D_800E0024;
extern u8 D_800E0034;
extern u8 D_800E003C;
extern u8 D_800E0044;
extern u8 D_800E0048;
extern u8 D_800E004C;
extern u8 D_800E005C;
extern u8 D_800E0080;
extern u8 D_800E00A4;
extern u8 D_800E00BC;
extern u8 D_800E00C4;
extern u8 D_800E00CC;
extern u8 D_800E00D0;
extern u8 D_800E00D4;
extern u8 D_800E00E0;
extern u8 D_800E00E8;
extern u8 D_800E00F0;
extern u8 D_800E00F4;
extern u8 D_800E00F8;
extern u8 D_800E010C;
extern u8 D_800E012C;
extern u8 D_800E013C;
extern u8 D_800E0154;
extern u8 D_800E015C;
extern u8 D_800E0164;
extern u8 D_800E0168;
extern u8 D_800E016C;
extern u8 D_800E017C;
extern u8 D_800E0190;
extern u8 D_800E01AC;
extern u8 D_800E01C0;
extern u8 D_800E01C8;
extern u8 D_800E01D0;
extern u8 D_800E01D4;
extern u8 D_800E01D8;
extern char D_800E01E8[];
extern char D_800E01FC[];
extern char D_800E0210[];
extern f32 D_800E03D0;
extern s8 D_800E1F50;
extern char D_800E20C0[];
extern u8 D_8010DE40;
extern s8 D_8011EEF8;
extern char D_8011EF30[];
extern char D_8011EF54[];
extern s32 *D_8011FCF0;
extern char D_801235B0[];
extern u8 D_80128F28;
extern u8 D_80128FA0;
extern u8 *D_80129018;
extern s32 D_80129028;

void func_80091D60(void *arg0, void *arg1, s32 arg2, f32 arg3) {
    void *sp218;
    u8 *sp214;
    u8 *sp210;
    s32 sp20C;
    s32 sp208;
s32 __repair_result_sp208;
    s16 sp1F0;
    s32 sp1EC;
    s32 sp1E8;
    u8 *sp1E4;
    u8 *sp1E0;
    u8 *sp1DC;
    s32 sp1D8;
    s32 sp1D4;
    s32 sp1D0;
    s32 sp1CC;                                      /* compiler-managed */
    s32 sp1C8;
    s32 sp1C4;
    u8 *sp1C0;
    s32 sp1BC;
    s32 sp1B8;
    s32 sp1B4;
    s32 sp1B0;
    s32 sp1AC;
    s32 sp1A8;
    s32 sp1A4;
    s32 *sp1A0;
    s16 sp188;
    s32 sp184;
    s32 sp180;
    u8 sp17F;
    s32 sp178;
    s32 sp174;
    s32 sp170;
    u8 *sp16C;
    s32 sp168;
    s32 sp164;
    s32 sp160;
    s32 sp15C;
    s32 sp158;
    s32 sp154;
    s32 sp150;
    s32 sp14C;
    s32 sp148;
    s32 sp144;
    s32 sp140;
    s32 sp13C;
    s32 sp138;
    s32 sp134;
    s32 sp130;
    s32 sp12C;
    s32 sp128;
    s32 sp124;
    s32 sp120;
    s32 sp11C;
    s32 sp118;
    s32 sp114;
    s32 sp110;
    s32 *sp10C;
    s32 *sp108;
    s32 *sp104;
    s32 sp100;
    s16 spE0;
    s32 spDC;
    s32 spD8;
    u8 spD7;
    s32 spD0;
    s32 spCC;
    s32 spC8;
    u8 *spC4;
    s16 spAC;
    s32 spA8;
    s32 spA4;
    u8 spA3;
    s32 sp9C;
    s32 sp98;
    s32 sp94;
    s16 sp7C;
    s32 sp78;
    s32 sp74;
    u8 sp73;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    u8 *sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 *sp48;
    u8 sp47;
    s32 *temp_t0_10;
    s32 *temp_t0_11;
    s32 *temp_t0_13;
    s32 *temp_t1_7;
    s32 *temp_t1_8;
    s32 *temp_t1_9;
    s32 *temp_t2_10;
    s32 *temp_t2_11;
    s32 *temp_t4_9;
    s32 *temp_t5_10;
    s32 *temp_t7_10;
    s32 *temp_t7_11;
    s32 *temp_t7_12;
    s32 *temp_t7_13;
    s32 *temp_t7_14;
    s32 *temp_t7_9;
    s32 *temp_t8_18;
    s32 *temp_t9_11;
    s32 *temp_t9_4;
    s32 *temp_t9_8;
    s32 *temp_t7_8;
    s32 temp_t0;
    s32 temp_t0_17;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t0_5;
    s32 temp_t0_6;
    s32 temp_t0_7;
    s32 temp_t0_8;
    s32 temp_t0_9;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t1_3;
    s32 temp_t1_4;
    s32 temp_t1_5;
    s32 temp_t1_6;
    s32 temp_t2;
    s32 temp_t2_13;
    s32 temp_t2_2;
    s32 temp_t2_3;
    s32 temp_t2_4;
    s32 temp_t2_5;
    s32 temp_t2_6;
    s32 temp_t2_7;
    s32 temp_t2_8;
    s32 temp_t2_9;
    s32 temp_t3;
    s32 temp_t3_10;
    s32 temp_t3_12;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 temp_t3_4;
    s32 temp_t3_5;
    s32 temp_t3_6;
    s32 temp_t3_7;
    s32 temp_t3_8;
    s32 temp_t3_9;
    s32 temp_t4;
    s32 temp_t4_10;
    s32 temp_t4_2;
    s32 temp_t4_3;
    s32 temp_t4_4;
    s32 temp_t4_5;
    s32 temp_t4_7;
    s32 temp_t5_2;
    s32 temp_t5_3;
    s32 temp_t5_4;
    s32 temp_t5_5;
    s32 temp_t5_6;
    s32 temp_t5_7;
    s32 temp_t5_8;
    s32 temp_t6_10;
    s32 temp_t6_11;
    s32 temp_t6_12;
    s32 temp_t6_16;
    s32 temp_t6_2;
    s32 temp_t6_3;
    s32 temp_t6_4;
    s32 temp_t6_5;
    s32 temp_t6_6;
    s32 temp_t6_7;
    s32 temp_t6_8;
    s32 temp_t6_9;
    s32 temp_t7;
    s32 temp_t7_16;
    s32 temp_t7_2;
    s32 temp_t7_3;
    s32 temp_t7_4;
    s32 temp_t7_5;
    s32 temp_t7_6;
    s32 temp_t7_7;
    s32 temp_t8;
    s32 temp_t8_10;
    s32 temp_t8_11;
    s32 temp_t8_12;
    s32 temp_t8_13;
    s32 temp_t8_14;
    s32 temp_t8_16;
    s32 temp_t8_17;
    s32 temp_t8_20;
    s32 temp_t8_2;
    s32 temp_t8_4;
    s32 temp_t8_5;
    s32 temp_t8_6;
    s32 temp_t8_7;
    s32 temp_t8_8;
    s32 temp_t8_9;
    s32 temp_t9;
    s32 temp_t9_10;
    s32 temp_t9_12;
    s32 temp_t9_13;
    s32 temp_t9_2;
    s32 temp_t9_3;
    s32 temp_t9_5;
    s32 temp_t9_6;
    s32 temp_t9_9;
    s32 var_v0;
    s8 temp_t4_11;
    s8 temp_t4_12;
    u32 temp_t5;
    u8 temp_t0_12;
    u8 temp_t0_15;
    u8 temp_t4_13;
    u8 temp_t4_6;
    u8 temp_t4_8;
    u8 temp_t5_11;
    u8 temp_t5_12;
    u8 temp_t5_9;
    u8 temp_t6;
    u8 temp_t6_13;
    u8 temp_t6_14;
    u8 temp_t6_15;
    u8 temp_t7_15;
    u8 temp_t8_15;
    u8 temp_t8_19;
    u8 temp_t9_7;
    u8 *temp_s0;
    void *temp_t0_14;
    void *temp_t0_16;
    void *temp_t2_12;
    void *temp_t3_11;
    void *temp_t5_13;
    void *temp_t8_3;

    temp_s0 = M2C_FIELD(arg1, s32 **, 0x124);
    sp218 = (M2C_FIELD(arg0, u8 *, 0x5C) * 0xB8) + 0x28 + D_8011EF30;
    if (M2C_FIELD(arg0, u8 *, 0x62) == 2) {
        if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xFE) {
            if (arg2 == 0) {
                M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                if (M2C_FIELD(arg0, u8 *, 0x60) != 0xFB) {
                    sp20C = 0;
                    do {
                        if (M2C_FIELD(D_8011FCF0, s32 *, 0) & (1 << sp20C)) {
                            sp210 = func_8007E03C(0x18);
                            sp214 = func_8007E03C(0xD8);
                            func_8007B430(sp214, (u8 *) (D_8011FCF0 + 4), sp20C * 0x78);
                            func_8007A6C4(sp214, sp210, 0xD);
                            if (func_80079F90(M2C_FIELD(arg0, s32 **, 8), sp210) != 0) {
                                func_8007E328(sp210);
                                func_8007E328(sp214);
                            } else {
                                func_8007B420(sp214);
                            }
                        }
                        temp_t9 = sp20C + 1;
                        sp20C = temp_t9;
                    } while (temp_t9 < 0x20);
                }
            }
            func_8003B5D0(&D_8010DE40);
            M2C_FIELD(arg0, u8 *, 0x5E) = func_8003B654((s32) &D_8010DE40, M2C_FIELD(arg0, u8 *, 0x5C));
            D_800D2DA3 = 0xF;
            D_800D2D8B = 0xE;
            M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
            M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
            temp_t6 = M2C_FIELD(arg0, u8 *, 0x60);
            switch (temp_t6) {                      /* switch 1 */
            case 0xFB:                              /* switch 1 */
            case 0xFD:                              /* switch 1 */
            case 0xFE:                              /* switch 1 */
            case 0xFF:                              /* switch 1 */
                if (D_800D5D48 == temp_s0) {
                    if (func_8003B684(&D_8010DE40, 0) == 0) {
                        M2C_FIELD(arg0, u8 *, 0x5F) = 1U;
                    }
                    if (func_8003B684(&D_8010DE40, 1) == 0) {
                        D_800D5B87 = 1;
                    }
                    if (func_8003B684(&D_8010DE40, 2) == 0) {
                        D_800D5BEB = 1;
                    }
                    if (func_8003B684(&D_8010DE40, 3) == 0) {
                        D_800D5C4F = 1;
                    }
                } else if (func_8003B684(&D_8010DE40, 0) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x5F) = 1U;
                }
                break;
            case 0xFC:                              /* switch 1 */
                if (func_8003B684(&D_8010DE40, 0) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x5F) = 1U;
                }
                M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
                break;
            default:                                /* switch 1 */
                M2C_FIELD(arg0, u8 *, 0x5F) = 0U;
                D_800D5B87 = 0;
                D_800D5BEB = 0;
                D_800D5C4F = 0;
                break;
            }
            D_800D3DD8 = 1;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x5F) == 1) && (D_800D3DD8 == 1)) {
            if (func_8003B654((s32) &D_8010DE40, M2C_FIELD(arg0, u8 *, 0x5C)) & 1) {
                D_800D3DE4 = 8;
                bzero(&sp1E8 + 0xA, 4);
                bzero(&sp1E8 + 0xE, 0x10);
                sp1E8 = 0x80;
                sp1EC = 0x4E524945;
                sp1F0 = 0x3031;
                sprintf(&sp1E8 + 0xE, "%c%c%c%c%c%c%c%c%c", 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                M2C_FIELD(&sp1E8, s8 *, 0xA) = (s8) (D_800D3DEC + D_800D3DE8);
                func_8003B684(&D_8010DE40, (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                D_800D3DE8 = 0;
                do {
                    D_800D3DF0 = 0;
                    M2C_FIELD(&sp1E8, s8 *, 0xA) = (s8) (D_800D3DEC + D_800D3DE8);
                    sp208 = func_8003B8F4(&D_8010DE40, (s32) &sp1E8, M2C_FIELD(arg0, u8 *, 0x5C));
                    sp1D8 = sp208;
                    if (!((sp208 >> 4) & 0xF)) {
                        sp1DC = func_8007E03C(0x80);
                        bzero(sp1DC, 0x80);
                        __repair_result_sp208 = func_8003B6E8(&D_8010DE40, (u8) sp1D8, 0x80, 0, (s32) sp1DC, (u8) (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                        if (((__repair_result_sp208 >> 4) & 0xF) || ((M2C_FIELD(sp1DC, u8 *, 6) == 0) && (M2C_FIELD(sp1DC, u8 *, 7) == 0))) {
                            sp208 = func_8003B980(&D_8010DE40, (s32) &sp1E8, M2C_FIELD(arg0, u8 *, 0x5C));
                            func_8007E328(sp1E4);
                            func_8007E328(sp1E0);
                            func_8007E328(sp1DC);
                            D_800D3DF0 = 1;
                        }
                        if (D_800D3DF0 == 0) {
                            sp1E4 = func_8007E03C(0x18);
                            sp1E0 = func_8007E03C(0xD8);
                            func_8007B430(sp1E0, sp1DC, 0);
                            func_8007A6C4(sp1E0, sp1E4, (M2C_FIELD(arg0, u8 *, 0x5C) * 0x10) | 0xC);
                            M2C_FIELD(sp1E0, s8 *, 0xD4) = (s8) ((M2C_FIELD(arg0, u8 *, 0x5C) * 0x10) | 0xC);
                            if (func_80079F90(M2C_FIELD(arg0, s32 **, 8), sp1E4) != 0) {
                                func_8007E328(sp1E4);
                                func_8007E328(sp1E0);
                            }
                            func_8007E328(sp1DC);
                        }
                    }
                    temp_t1 = D_800D3DE8 + 1;
                    D_800D3DE8 = temp_t1;
                } while (temp_t1 < 0x10);
            }
            func_8003B5D0(&D_8010DE40);
            M2C_FIELD(arg0, u8 *, 0x5F) = 0U;
            M2C_FIELD(arg0, u8 *, 0x5E) = func_8003B654((s32) &D_8010DE40, M2C_FIELD(arg0, u8 *, 0x5C));
            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFC) {
                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
            }
        } else if ((s32) M2C_FIELD(arg0, u8 *, 0x5D) >= 0x81) {
            sp1D4 = 0x3C;
            sp1D0 = 0x32;
            if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF7) {
                sp1CC = 0;
                do {
                    *(M2C_FIELD(arg0, s32 **, 8) + sp1CC) = *(s32 *)(M2C_FIELD(D_800D3D48, s32 *, 0x3C) + sp1CC);
                    temp_t4 = sp1CC + 1;
                    sp1CC = temp_t4;
                } while (temp_t4 < 5);
                *(M2C_FIELD(arg0, s32 **, 8) + sp1CC) = 0;
                if (D_800CF830 == 0x30) {
                    sp1C4 = 0xF;
                } else {
                    sp1C4 = ((s8) D_800CF838 % 7) + 9;
                }
                sp1CC = 0;
                if (sp1C4 > 0) {
                    do {
                        sp1C0 = func_8007E03C(0x18);
                        sp1C8 = 0;
                        if (*(s32 *)*(D_800D3D48 + (sp1CC * 4)) != 0x2E) {
                            do {
                                sp1C0[sp1C8] = *(s32 *)(*(D_800D3D48 + (sp1CC * 4)) + sp1C8);
                                temp_t0 = sp1C8 + 1;
                                sp1C8 = temp_t0;
                            } while (*(s32 *)(*(D_800D3D48 + (sp1CC * 4)) + temp_t0) != 0x2E);
                        }
                        sp1C0[sp1C8] = 0;
                        M2C_FIELD(sp1C0, s8 *, 0xB) = 3;
                        M2C_FIELD(sp1C0, s8 *, 9) = (s8) (sp1CC + 1);
                        M2C_FIELD(sp1C0, s32 *, 0xC) = 0;
                        if (func_80079F90(M2C_FIELD(arg0, s32 **, 8), sp1C0) != 0) {
                            func_8007E328(sp1C0);
                        }
                        temp_t4_2 = sp1CC + 1;
                        sp1CC = temp_t4_2;
                    } while (temp_t4_2 < sp1C4);
                }
                M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                M2C_FIELD(arg0, s32 **, 8) = D_800D2DC8;
                sp1CC = 0;
                if (M2C_FIELD(D_8011FCF0, u32 *, 0x18EC) != 0) {
                    do {
                        M2C_FIELD(arg0, s32 **, 8) = (s32 *) M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0x14);
                        temp_t5 = sp1CC + 1;
                        sp1CC = temp_t5;
                    } while (temp_t5 < (u32) M2C_FIELD(D_8011FCF0, u32 *, 0x18EC));
                }
            } else {
                if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF6) {
                    M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                    M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                    return;
                }
                if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xEF) {
                    sp1BC = sp1D0;
                    sp1B8 = sp1D4;
                    func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp1BC, "WARNING THERE ARE NOT", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t3 = sp1BC + 0xF;
                    sp1BC = temp_t3;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t3, "ENOUGH NOTES OR PAGES", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t8 = sp1BC + 0xF;
                    sp1BC = temp_t8;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t8, "REMAINING TO SAVE A NEW", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t2 = sp1BC + 0xF;
                    sp1BC = temp_t2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t2, "NAME TO THE CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t6_2 = sp1BC + 0x14;
                    sp1BC = temp_t6_2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t6_2, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    temp_t8_2 = sp1B8 + func_80077D88((s32 *) &D_80128F28, "PRESS ");
                    sp1B8 = temp_t8_2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t8_2, sp1BC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    temp_t2_2 = sp1B8 + func_80077D88((s32 *) &D_80128F28, "A ");
                    sp1B8 = temp_t2_2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t2_2, sp1BC, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                        M2C_FIELD(arg0, u8 *, 4) = 0U;
                        M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                        D_800D4498 = 8;
                        D_800D3D10 = D_800D3D00;
                        D_800D3D00 = 5;
                        M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                    }
                } else if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF3) {
                    sp1B4 = sp1D0;
                    sp1B0 = sp1D4;
                    func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 9, 0xFF, 0xFF, 0xFF, 0xFF);
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp1B4, "THERE IS NOT ENOUGH", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t7 = sp1B4 + 0xF;
                    sp1B4 = temp_t7;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t7, "SPACE REMAINING ON THE", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t3_2 = sp1B4 + 0xF;
                    sp1B4 = temp_t3_2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t3_2, "GAME PAK TO SAVE A NEW", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t9_2 = sp1B4 + 0xF;
                    sp1B4 = temp_t9_2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t9_2, "NAME: PLEASE DELETE ONE", 0xFF, 0xFF, 0xFF, 0xFF);
                    temp_t0_2 = sp1B4 + 0x14;
                    sp1B4 = temp_t0_2;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t0_2, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    temp_t3_3 = sp1B0 + func_80077D88((s32 *) &D_80128F28, &D_800DFD5C);
                    sp1B0 = temp_t3_3;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t3_3, sp1B4, &D_800DFD64, 0x5A, 0x50, 0xB9, 0xFF);
                    temp_t9_3 = sp1B0 + func_80077D88((s32 *) &D_80128F28, &D_800DFD68);
                    sp1B0 = temp_t9_3;
                    func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t9_3, sp1B4, &D_800DFD6C, 0xFF, 0xFF, 0, 0xFF);
                    if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                        M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                        M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                        D_800D3DD4 = 0;
                    }
                } else if (D_800D3DD4 == 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xFB) {
                        sp1AC = sp1D0;
                        sp1A8 = sp1D4;
                        sp1A0 = M2C_FIELD(arg0, s32 **, 8);
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp1AC, &D_800DFD7C, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t2_3 = sp1AC + 0xF;
                        sp1AC = temp_t2_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t2_3, &D_800DFD98, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t6_3 = sp1AC + 0x19;
                        sp1AC = temp_t6_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1A8, temp_t6_3, &D_800DFDAC, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t3_4 = sp1A8 + func_80077D88((s32 *) &D_80128F28, &D_800DFDB0);
                        sp1A8 = temp_t3_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t3_4, sp1AC, &D_800DFDB4, 0xFF, 0xFF, 0, 0xFF);
                        temp_t2_4 = sp1A8 + func_80077D88((s32 *) &D_80128F28, &D_800DFDBC);
                        sp1A8 = temp_t2_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t2_4, sp1AC, &D_800DFDC4, 0x70, 0xC3, 0x74, 0xFF);
                        temp_t6_4 = sp1A8 + func_80077D88((s32 *) &D_80128F28, &D_800DFDC8);
                        sp1A8 = temp_t6_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t6_4, sp1AC, &D_800DFDCC, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3DF4 = 0;
                            temp_t6_5 = M2C_FIELD(sp1A0, u8 *, 0xB) & 0xF;
                            if (temp_t6_5 != 0xC) {
                                if (temp_t6_5 == 0xD) {
                                    sp1A4 = 0;
loop_74:
                                    temp_t9_4 = M2C_FIELD(arg0, s32 **, 8);
                                    if (func_8007AADC(D_8011FCF0 + (sp1A4 * 0x78) + 4, M2C_FIELD(temp_t9_4, u8 *, 9), M2C_FIELD(temp_t9_4, u8 *, 0xA)) != 0) {
                                        func_8007A62C(D_8011FCF0, sp1A4);
                                        bzero(D_8011FCF0 + (sp1A4 * 0x78) + 4, 0x78);
                                        M2C_FIELD(arg0, s32 **, 8) = func_8007AEB0(M2C_FIELD(arg0, s32 **, 8));
                                    } else {
                                        temp_t5_2 = sp1A4 + 1;
                                        sp1A4 = temp_t5_2;
                                        if (temp_t5_2 < 0x20) {
                                            goto loop_74;
                                        }
                                    }
                                    func_8007C5CC(D_8011FCF0);
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xF1U;
                                    return;
                                }
                                goto block_88;
                            }
                            sp17F = 0x1A;
                            sp174 = 0;
                            bzero(&sp180 + 0xA, 4);
                            bzero(&sp180 + 0xE, 0x10);
                            sp180 = 0x80;
                            sp184 = 0x4E524945;
                            sp188 = 0x3031;
                            sprintf(&sp180 + 0xE, D_800DFDD4, 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                            M2C_FIELD(&sp180, u8 *, 0xA) = sp17F;
                            sp16C = func_8007E03C(0x80);
                            sp178 = func_8003B684(&D_8010DE40, (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                            if ((sp178 >> 4) & 0xF) {
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                func_8007E328(sp16C);
                                return;
                            }
                            sp174 = 0;
loop_81:
                            M2C_FIELD(&sp180, u8 *, 0xA) = (u8) (sp17F + sp174);
                            sp178 = func_8003B8F4(&D_8010DE40, (s32) &sp180, M2C_FIELD(arg0, u8 *, 0x5C));
                            if (!((sp178 >> 4) & 0xF)) {
                                sp170 = sp178;
                                sp178 = func_8003B6E8(&D_8010DE40, (u8) sp178, 0x20, 0, (s32) sp16C, (u8) (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                                temp_t8_3 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC);
                                if (func_8007AADC(sp16C, M2C_FIELD(temp_t8_3, u8 *, 9), M2C_FIELD(temp_t8_3, u8 *, 0xA)) != 0) {
                                    sp178 = func_8003B980(&D_8010DE40, (s32) &sp180, M2C_FIELD(arg0, u8 *, 0x5C));
                                    if ((sp178 >> 4) & 0xF) {
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                        func_8007E328(sp16C);
                                        return;
                                    }
                                    M2C_FIELD(arg0, s32 **, 8) = func_8007AEB0(M2C_FIELD(arg0, s32 **, 8));
                                    goto block_87;
                                }
                            }
                            temp_t8_4 = sp174 + 1;
                            sp174 = temp_t8_4;
                            if (temp_t8_4 >= 0x10) {
block_87:
                                func_8007E328(sp16C);
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xF1U;
                                return;
                            }
                            goto loop_81;
                        }
block_88:
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x4000) {
                            (&D_800D3D00)[M2C_FIELD(arg0, u8 *, 0x5C)] = 5;
                            (&D_800D3D10)[M2C_FIELD(arg0, u8 *, 0x5C)] = 7;
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            D_800D3DF4 = 0;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 7;
                            D_800D4498 = 8;
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            D_800D3DF4 = 0;
                        }
                        goto block_90;
                    }
block_90:
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF1) {
                        sp168 = sp1D0 + 0xA;
                        sp164 = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp168, &D_800DFDE8, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t9_5 = sp168 + 0x14;
                        sp168 = temp_t9_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t9_5, &D_800DFDFC, 0xFF, 0xFF, 0, 0xFF);
                        temp_t7_2 = sp164 + func_80077D88((s32 *) &D_80128F28, &D_800DFE04);
                        sp164 = temp_t7_2;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t7_2, sp168, &D_800DFE0C, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t8_5 = sp164 + func_80077D88((s32 *) &D_80128F28, &D_800DFE10);
                        sp164 = temp_t8_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t8_5, sp168, &D_800DFE14, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3DF8 = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 4);
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 7;
                            D_800D4498 = 8;
                            return;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF4) {
                        sp160 = sp1D0 + 0xA;
                        sp15C = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp160, &D_800DFE24, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t6_6 = sp160 + 0xF;
                        sp160 = temp_t6_6;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t6_6, &D_800DFE3C, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t1_2 = sp160 + 0x14;
                        sp160 = temp_t1_2;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t1_2, &D_800DFE4C, 0xFF, 0xFF, 0, 0xFF);
                        temp_t5_3 = sp15C + func_80077D88((s32 *) &D_80128F28, &D_800DFE54);
                        sp15C = temp_t5_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t5_3, sp160, &D_800DFE5C, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t6_7 = sp15C + func_80077D88((s32 *) &D_80128F28, &D_800DFE60);
                        sp15C = temp_t6_7;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t6_7, sp160, &D_800DFE64, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3DFC = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 4);
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 5;
                            D_800D4498 = 8;
                            return;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xEE) {
                        sp158 = sp1D0 + 0xA;
                        sp154 = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp158, &D_800DFE74, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t8_6 = sp158 + 0xF;
                        sp158 = temp_t8_6;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t8_6, &D_800DFE88, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t1_3 = sp158 + 0x14;
                        sp158 = temp_t1_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t1_3, &D_800DFE98, 0xFF, 0xFF, 0, 0xFF);
                        temp_t7_3 = sp154 + func_80077D88((s32 *) &D_80128F28, &D_800DFEA0);
                        sp154 = temp_t7_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t7_3, sp158, &D_800DFEA8, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t8_7 = sp154 + func_80077D88((s32 *) &D_80128F28, &D_800DFEAC);
                        sp154 = temp_t8_7;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t8_7, sp158, &D_800DFEB0, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3E00 = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 4);
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 5;
                            D_800D4498 = 8;
                            return;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF2) {
                        sp150 = sp1D0 + 0xA;
                        sp14C = sp1D4;
                        if (D_800D3E04 == 0) {
                            D_800D3E04 = 1;
                            *(D_8011EF54 + (arg2 * 0xB8)) = 0;
                            D_80129018 = func_8007E03C(0x14);
                            sprintf(D_80129018, D_800DFEC0, D_800D3DD0);
                        }
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp14C, sp150, &D_800DFEC4, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t5_4 = sp14C + func_80077D88((s32 *) &D_80128F28, &D_800DFECC);
                        sp14C = temp_t5_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t5_4, sp150, D_80129018, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t6_8 = sp150 + 0xF;
                        sp150 = temp_t6_8;
                        sp14C = sp1D4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t6_8, &D_800DFED4, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t9_6 = sp150 + 0x14;
                        sp150 = temp_t9_6;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t9_6, &D_800DFEE8, 0xFF, 0xFF, 0, 0xFF);
                        temp_t4_3 = sp14C + func_80077D88((s32 *) &D_80128F28, &D_800DFEF0);
                        sp14C = temp_t4_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t4_3, sp150, &D_800DFEF8, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t6_9 = sp14C + func_80077D88((s32 *) &D_80128F28, &D_800DFEFC);
                        sp14C = temp_t6_9;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t6_9, sp150, &D_800DFF00, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            func_8007E328(D_80129018);
                            D_800D3E04 = 0;
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            D_800D3E04 = 0;
                            D_800D3D10 = D_800D3D00;
                            D_800D3D00 = 6;
                            D_800D4498 = 8;
                            return;
                        }
                        goto block_104;
                    }
block_104:
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xFA) {
                        sp148 = sp1D0;
                        sp144 = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp148, &D_800DFF10, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t8_8 = sp148 + 0xF;
                        sp148 = temp_t8_8;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t8_8, &D_800DFF20, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t2_5 = sp148 + 0xF;
                        sp148 = temp_t2_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t2_5, &D_800DFF30, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t5_5 = sp148 + 0xF;
                        sp148 = temp_t5_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t5_5, &D_800DFF4C, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t0_3 = sp148 + 0x19;
                        sp148 = temp_t0_3;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t0_3, &D_800DFF60, 0xFF, 0xFF, 0, 0xFF);
                        temp_t2_6 = sp144 + func_80077D88((s32 *) &D_80128F28, &D_800DFF68);
                        sp144 = temp_t2_6;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t2_6, sp148, &D_800DFF70, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t5_6 = sp144 + func_80077D88((s32 *) &D_80128F28, &D_800DFF74);
                        sp144 = temp_t5_6;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t5_6, sp148, &D_800DFF78, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3E08 = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 3);
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            D_800D4498 = 8;
                            D_800D3D10 = D_800D3D00;
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                D_800D3D00 = 7;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                D_800D3D00 = 5;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                D_800D3D00 = 6;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                D_800D3D00 = 4;
                            }
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xEB) {
                        sp140 = sp1D0;
                        sp13C = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp140, &D_800DFF88, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t1_4 = sp140 + 0xF;
                        sp140 = temp_t1_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t1_4, &D_800DFF90, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t3_5 = sp140 + 0xF;
                        sp140 = temp_t3_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t3_5, &D_800DFFA8, 0xFF, 0xFF, 0, 0xFF);
                        temp_t0_4 = sp13C + func_80077D88((s32 *) &D_80128F28, &D_800DFFB0);
                        sp13C = temp_t0_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t0_4, sp140, &D_800DFFB8, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t1_5 = sp13C + func_80077D88((s32 *) &D_80128F28, &D_800DFFBC);
                        sp13C = temp_t1_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t1_5, sp140, &D_800DFFC0, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3E0C = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 3);
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            D_800D4498 = 8;
                            D_800D3D10 = D_800D3D00;
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                D_800D3D00 = 7;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                D_800D3D00 = 5;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                D_800D3D00 = 6;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                D_800D3D00 = 4;
                            }
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xEA) {
                        sp138 = sp1D0;
                        sp134 = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp138, &D_800DFFD0, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t6_10 = sp138 + 0xF;
                        sp138 = temp_t6_10;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t6_10, &D_800DFFD8, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t8_9 = sp138 + 0xF;
                        sp138 = temp_t8_9;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t8_9, &D_800DFFF4, 0xFF, 0xFF, 0, 0xFF);
                        temp_t3_6 = sp134 + func_80077D88((s32 *) &D_80128F28, &D_800DFFFC);
                        sp134 = temp_t3_6;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t3_6, sp138, &D_800E0004, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t6_11 = sp134 + func_80077D88((s32 *) &D_80128F28, &D_800E0008);
                        sp134 = temp_t6_11;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t6_11, sp138, &D_800E000C, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3E10 = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 3);
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            D_800D4498 = 8;
                            D_800D3D10 = D_800D3D00;
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                D_800D3D00 = 7;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                D_800D3D00 = 5;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                D_800D3D00 = 6;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                D_800D3D00 = 4;
                            }
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xE9) {
                        sp130 = sp1D0;
                        sp12C = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp130, &D_800E001C, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t4_4 = sp130 + 0xF;
                        sp130 = temp_t4_4;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t4_4, &D_800E0024, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t5_7 = sp130 + 0xF;
                        sp130 = temp_t5_7;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t5_7, &D_800E0034, 0xFF, 0xFF, 0, 0xFF);
                        temp_t8_10 = sp12C + func_80077D88((s32 *) &D_80128F28, &D_800E003C);
                        sp12C = temp_t8_10;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t8_10, sp130, &D_800E0044, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t4_5 = sp12C + func_80077D88((s32 *) &D_80128F28, &D_800E0048);
                        sp12C = temp_t4_5;
                        func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t4_5, sp130, &D_800E004C, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            D_800D3E14 = 0;
                            func_8008A5C8(D_801235B0, D_800D3988, 3);
                            M2C_FIELD(arg0, u8 *, 4) = 0U;
                            M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            D_800D4498 = 8;
                            D_800D3D10 = D_800D3D00;
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                D_800D3D00 = 7;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                D_800D3D00 = 5;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                D_800D3D00 = 6;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                D_800D3D00 = 4;
                            }
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                        }
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xED) {
                        sp128 = sp1D0 - 3;
                        sp124 = sp1D4;
                        func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, sp1D4, sp128, &D_800E005C, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t0_5 = sp128 + 0xF;
                        sp128 = temp_t0_5;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, sp1D4, temp_t0_5, &D_800E0080, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t8_11 = sp128 + 0xF;
                        sp128 = temp_t8_11;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, sp1D4, temp_t8_11, &D_800E00A4, 0xFF, 0xFF, 0xFF, 0xFF);
                        temp_t3_7 = sp128 + 0xF;
                        sp128 = temp_t3_7;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, sp1D4, temp_t3_7, &D_800E00BC, 0xFF, 0xFF, 0, 0xFF);
                        temp_t0_6 = sp124 + func_80077D88((s32 *) &D_80128FA0, &D_800E00C4);
                        sp124 = temp_t0_6;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, temp_t0_6, sp128, &D_800E00CC, 0x5A, 0x50, 0xB9, 0xFF);
                        temp_t8_12 = sp124 + func_80077D88((s32 *) &D_80128FA0, &D_800E00D0);
                        sp124 = temp_t8_12;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, temp_t8_12, sp128, &D_800E00D4, 0xFF, 0xFF, 0, 0xFF);
                        temp_t7_4 = sp128 + 0xF;
                        sp128 = temp_t7_4;
                        sp124 = sp1D4;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, sp1D4, temp_t7_4, &D_800E00E0, 0xFF, 0xFF, 0, 0xFF);
                        temp_t0_7 = sp124 + func_80077D88((s32 *) &D_80128FA0, &D_800E00E8);
                        sp124 = temp_t0_7;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, temp_t0_7, sp128, &D_800E00F0, 0x70, 0xC3, 0x74, 0xFF);
                        temp_t8_13 = sp124 + func_80077D88((s32 *) &D_80128FA0, &D_800E00F4);
                        sp124 = temp_t8_13;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, temp_t8_13, sp128, &D_800E00F8, 0xFF, 0xFF, 0, 0xFF);
                        temp_t3_8 = sp128 + 0xF;
                        sp128 = temp_t3_8;
                        sp124 = sp1D4;
                        func_80077960((s32) &D_800E20C0, &D_80128FA0, sp1D4, temp_t3_8, &D_800E010C, 0xFF, 0xFF, 0, 0xFF);
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                            sp120 = 0;
                            func_8003B5D0(&D_8010DE40);
                            sp120 = func_8003B684(&D_8010DE40, arg2);
                            sp120 = func_8003BB24(&D_8010DE40, 0, 0U);
                            if (!(sp120 & 0xF) || (temp_t1_6 = (sp120 >> 4) & 0xF, (temp_t1_6 == 8)) || (temp_t1_6 == 7)) {
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xECU;
                                return;
                            }
                            temp_t6_12 = (sp120 >> 4) & 0xF;
                            sp120 = temp_t6_12;
                            switch (temp_t6_12) {   /* switch 2 */
                            case 1:                 /* switch 2 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xF0U;
                                return;
                            case 2:                 /* switch 2 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xEAU;
                                return;
                            case 4:                 /* switch 2 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xE9U;
                                return;
                            case 10:                /* switch 2 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xEBU;
                                return;
                            case 11:                /* switch 2 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xE9U;
                                return;
                            default:                /* switch 2 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xEBU;
                                return;
                            }
                        } else {
                            if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x4000) {
                                D_800D3E18 = 0;
                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                M2C_FIELD(arg0, u8 *, 4) = 0U;
                                M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                D_800D4498 = 8;
                                D_800D3D10 = D_800D3D00;
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                    D_800D3D00 = 7;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                    D_800D3D00 = 5;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                    D_800D3D00 = 6;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                    D_800D3D00 = 4;
                                }
                                M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            }
                            goto block_172;
                        }
                    } else {
block_172:
                        if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xEC) {
                            sp11C = sp1D0;
                            sp118 = sp1D4;
                            func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp11C, &D_800E012C, 0xFF, 0xFF, 0xFF, 0xFF);
                            temp_t7_5 = sp11C + 0xF;
                            sp11C = temp_t7_5;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t7_5, &D_800E013C, 0xFF, 0xFF, 0xFF, 0xFF);
                            temp_t5_8 = sp11C + 0x19;
                            sp11C = temp_t5_8;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t5_8, &D_800E0154, 0xFF, 0xFF, 0, 0xFF);
                            temp_t8_14 = sp118 + func_80077D88((s32 *) &D_80128F28, &D_800E015C);
                            sp118 = temp_t8_14;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t8_14, sp11C, &D_800E0164, 0x5A, 0x50, 0xB9, 0xFF);
                            temp_t7_6 = sp118 + func_80077D88((s32 *) &D_80128F28, &D_800E0168);
                            sp118 = temp_t7_6;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t7_6, sp11C, &D_800E016C, 0xFF, 0xFF, 0, 0xFF);
                            sp11C += 0xF;
                            if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                                D_800D3E1C = 0;
                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                M2C_FIELD(arg0, u8 *, 4) = 0U;
                                M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                D_800D4498 = 8;
                                D_800D3D10 = D_800D3D00;
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                    D_800D3D00 = 7;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                    D_800D3D00 = 5;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                    D_800D3D00 = 6;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                    D_800D3D00 = 4;
                                }
                                M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            }
                        }
                        if (M2C_FIELD(arg0, u8 *, 0x5D) == 0xF0) {
                            sp114 = sp1D0;
                            sp110 = sp1D4;
                            func_80057460(D_800E20C0, D_80129028, 0, sp1D4 - 0xA, sp1D0 - 0xA, 0xFF, 0xFF, 0xFF, 0xFF);
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, sp114, &D_800E017C, 0xFF, 0xFF, 0xFF, 0xFF);
                            temp_t0_8 = sp114 + 0xF;
                            sp114 = temp_t0_8;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t0_8, &D_800E0190, 0xFF, 0xFF, 0xFF, 0xFF);
                            temp_t2_7 = sp114 + 0xF;
                            sp114 = temp_t2_7;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t2_7, &D_800E01AC, 0xFF, 0xFF, 0xFF, 0xFF);
                            temp_t7_7 = sp114 + 0x19;
                            sp114 = temp_t7_7;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, sp1D4, temp_t7_7, &D_800E01C0, 0xFF, 0xFF, 0, 0xFF);
                            temp_t0_9 = sp110 + func_80077D88((s32 *) &D_80128F28, &D_800E01C8);
                            sp110 = temp_t0_9;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t0_9, sp114, &D_800E01D0, 0x5A, 0x50, 0xB9, 0xFF);
                            temp_t2_8 = sp110 + func_80077D88((s32 *) &D_80128F28, &D_800E01D4);
                            sp110 = temp_t2_8;
                            func_80077960((s32) &D_800E20C0, &D_80128F28, temp_t2_8, sp114, &D_800E01D8, 0xFF, 0xFF, 0, 0xFF);
                            if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                                D_800D3E20 = 0;
                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                M2C_FIELD(arg0, u8 *, 4) = 0U;
                                M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                D_800D4498 = 8;
                                D_800D3D10 = D_800D3D00;
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                    D_800D3D00 = 7;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                    D_800D3D00 = 5;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                    D_800D3D00 = 6;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                    D_800D3D00 = 4;
                                }
                                M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                            }
                        }
                    }
                }
            }
        } else if (D_800D3DD4 == 0) {
            temp_t8_15 = M2C_FIELD(arg0, u8 *, 0x5C);
            if ((temp_t8_15 == 0xFF) || ((arg2 == 0) && (temp_t8_15 != 0))) {
                if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x8000) {
                    if ((D_800D5D48 == temp_s0) || (D_800D5850 == temp_s0)) {
                        M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                    }
                    M2C_FIELD(arg0, u8 *, 0x5C) = (u8) arg2;
                    func_8008A5C8(D_801235B0, D_800D3988, 4);
                    temp_t0_10 = M2C_FIELD(arg0, s32 **, 8);
                    temp_t5_9 = M2C_FIELD(temp_t0_10, u8 *, 0xB);
                    if ((temp_t5_9 & 0xF) == 0xE) {
                        M2C_FIELD(temp_t0_10, u8 *, 0xB) = (u8) (temp_t5_9 & ~((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10));
                    } else {
                        temp_t1_7 = M2C_FIELD(arg0, s32 **, 8);
                        M2C_FIELD(temp_t1_7, u8 *, 0xB) = (u8) (((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10) | (M2C_FIELD(temp_t1_7, u8 *, 0xB) & 0xF));
                    }
                }
                if ((*(D_8011EF54 + (arg2 * 0xB8)) & 0x4000) && (arg2 == 0)) {
                    if (D_800D3D94 != 0) {
                        func_8008A5C8(D_801235B0, D_800D3988, 3);
                        return;
                    }
                    if (((D_800D5D48 == temp_s0) || (D_800D5850 == temp_s0)) && (M2C_FIELD(arg0, u8 *, 0x61) != 0)) {
                        M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                        M2C_FIELD(arg0, u8 *, 0x5C) = (u8) arg2;
                        M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                        temp_t0_11 = M2C_FIELD(arg0, s32 **, 8);
                        temp_t6_13 = M2C_FIELD(temp_t0_11, u8 *, 0xB);
                        if ((temp_t6_13 & 0xF) == 0xE) {
                            M2C_FIELD(temp_t0_11, u8 *, 0xB) = (u8) (temp_t6_13 & ~((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10));
                            return;
                        }
                        temp_t1_8 = M2C_FIELD(arg0, s32 **, 8);
                        M2C_FIELD(temp_t1_8, u8 *, 0xB) = (u8) (((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10) | (M2C_FIELD(temp_t1_8, u8 *, 0xB) & 0xF));
                        return;
                    }
                    func_80091A8C(arg1);
                    func_8008A5C8(D_801235B0, D_800D3988, 5);
                    if (M2C_FIELD(arg0, u8 *, 0x60) != 0xF9) {
                        M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                        temp_t6_14 = M2C_FIELD(arg0, u8 *, 0x60);
                        if ((temp_t6_14 == 0xFF) || (temp_t6_14 == 0xFE) || (temp_t6_14 == 0xFB) || (temp_t6_14 == 0xFA)) {
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                        }
                        if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFC) {
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xFEU;
                            M2C_FIELD(arg0, u8 *, 0x60) = 0xFCU;
                        }
                        if (D_800D5D48 == temp_s0) {
                            D_800D5B30 = M2C_FIELD(arg0, s32 **, 8);
                            D_800D5B94 = M2C_FIELD(arg0, s32 **, 8);
                            D_800D5BF8 = M2C_FIELD(arg0, s32 **, 8);
                            func_800A2E2C();
                        }
                        goto block_225;
                    }
                } else {
block_225:
                    if ((arg2 == 0) && (M2C_FIELD(arg0, u8 *, 0x5C) != 0)) {
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x800) {
                            if (D_800D3D94 != 0) {
                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                return;
                            }
                            (&D_800D3D00)[arg2] = func_80091440(arg1, (&D_800D3D00)[arg2], &(&D_800D3D10)[arg2]);
                            goto block_231;
                        }
block_231:
                        if (*(D_8011EF54 + (arg2 * 0xB8)) & 0x400) {
                            if (D_800D3D94 != 0) {
                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                return;
                            }
                            if (D_800D5850 == temp_s0) {
                                (&D_800D3D00)[arg2] = func_80091744(arg1, (&D_800D3D00)[arg2], &(&D_800D3D10)[arg2]);
                                return;
                            }
                            temp_t7_8 = &(&D_800D3D00)[arg2];
                            if (*temp_t7_8 == 3) {
                                *temp_t7_8 = 7;
                                return;
                            }
                            (&D_800D3D00)[arg2] = func_80091744(arg1, (&D_800D3D00)[arg2], &(&D_800D3D10)[arg2]);
                        }
                    }
                }
            } else if ((M2C_FIELD(arg0, u8 *, 0x5C) == arg2) || (arg2 == 0)) {
                if (M2C_FIELD(arg0, u8 *, 0x5D) == 0) {
                    sp10C = M2C_FIELD(arg0, s32 **, 8);
                    if (M2C_FIELD(sp218, s32 *, 0x84) & 0x4000) {
                        temp_t4_6 = M2C_FIELD(arg0, u8 *, 0x5C);
                        if (temp_t4_6 == 0) {
                            temp_t5_10 = M2C_FIELD(arg0, s32 **, 8);
                            temp_t6_15 = M2C_FIELD(temp_t5_10, u8 *, 0xB);
                            M2C_FIELD(temp_t5_10, u8 *, 0xB) = (u8) (((((s32) temp_t6_15 >> 4) & 0xF & ~((1 << temp_t4_6) & 0xF)) * 0x10) | (temp_t6_15 & 0xF));
                            temp_t0_12 = M2C_FIELD(arg0, u8 *, 0x60);
                            if ((temp_t0_12 == 0xFF) || (temp_t0_12 == 0xFE) || (temp_t0_12 == 0xFB) || (temp_t0_12 == 0xFA)) {
                                M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xF6U;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                D_800D4498 = 8;
                                D_800D3D10 = D_800D3D00;
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFF) {
                                    D_800D3D00 = 7;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFE) {
                                    D_800D3D00 = 5;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFB) {
                                    D_800D3D00 = 6;
                                }
                                if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFA) {
                                    D_800D3D00 = 4;
                                }
                                M2C_FIELD(arg0, u8 *, 0x60) = 0xF8U;
                                return;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xFC) {
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                M2C_FIELD(arg0, u8 *, 0x60) = 0xFCU;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                return;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x60) == 0xF9) {
                                M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                return;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x61) == 0) {
                                if (D_800D3D94 != 0) {
                                    func_8008A5C8(D_801235B0, D_800D3988, 3);
                                    return;
                                }
                                func_80091A8C(arg1);
                                func_8008A5C8(D_801235B0, D_800D3988, 5);
                                if (D_800D5D48 == temp_s0) {
                                    D_800D5B30 = M2C_FIELD(arg0, s32 **, 8);
                                    D_800D5B94 = M2C_FIELD(arg0, s32 **, 8);
                                    D_800D5BF8 = M2C_FIELD(arg0, s32 **, 8);
                                    func_800A2E2C();
                                }
                                M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                                M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                                return;
                            }
                            M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                            return;
                        }
                    }
                    temp_t8_16 = M2C_FIELD(sp218, s32 *, 0x84);
                    if ((temp_t8_16 & 0x400) || (temp_t8_16 & 0x100)) {
                        temp_t0_13 = M2C_FIELD(arg0, s32 **, 8);
                        sp108 = temp_t0_13;
                        temp_t9_7 = M2C_FIELD(temp_t0_13, u8 *, 0xB);
                        temp_t2_9 = temp_t9_7 & 0xF;
                        if (temp_t2_9 != 0xE) {
                            M2C_FIELD(temp_t0_13, u8 *, 0xB) = (u8) (((((s32) temp_t9_7 >> 4) & 0xF & ~(1 << M2C_FIELD(arg0, u8 *, 0x5C))) * 0x10) | temp_t2_9);
                        }
loop_272:
                        temp_t4_7 = M2C_FIELD(M2C_FIELD(sp108, s32 **, 0x10), u8 *, 0xB) & 0xF;
                        if ((temp_t4_7 == 0xE) || (temp_t4_7 == 0xF) || (temp_t4_7 == 4) || (temp_t4_7 == 9)) {
                            M2C_FIELD(arg0, s32 **, 8) = (s32 *) M2C_FIELD(sp108, s32 **, 0x10);
                        } else {
                            temp_t7_9 = M2C_FIELD(sp108, s32 **, 0x10);
                            temp_t0_14 = M2C_FIELD(temp_t7_9, s32 **, 0xC);
                            if (temp_t0_14 != NULL) {
                                temp_t5_11 = M2C_FIELD(temp_t0_14, u8 *, 0xD4);
                                if ((temp_t5_11 & 0xF) == 0xC) {
                                    if ((((s32) temp_t5_11 >> 4) & 0xF) == M2C_FIELD(arg0, u8 *, 0x5C)) {
                                        M2C_FIELD(arg0, s32 **, 8) = temp_t7_9;
                                    } else {
                                        goto block_287;
                                    }
                                } else {
                                    temp_t2_10 = M2C_FIELD(sp108, s32 **, 0x10);
                                    if (!(((s32) M2C_FIELD(temp_t2_10, u8 *, 0xB) >> 4) & 0xF)) {
                                        M2C_FIELD(arg0, s32 **, 8) = temp_t2_10;
                                        temp_t9_8 = M2C_FIELD(arg0, s32 **, 8);
                                        temp_t3_9 = M2C_FIELD(temp_t9_8, u8 *, 0xB) & 0xF;
                                        if (temp_t3_9 != 0xE) {
                                            M2C_FIELD(temp_t9_8, u8 *, 0xB) = (u8) (((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10) | temp_t3_9);
                                        }
                                    } else {
                                        goto block_287;
                                    }
                                }
                            } else {
                                temp_t7_10 = M2C_FIELD(sp108, s32 **, 0x10);
                                if (!(((s32) M2C_FIELD(temp_t7_10, u8 *, 0xB) >> 4) & 0xF)) {
                                    M2C_FIELD(arg0, s32 **, 8) = temp_t7_10;
                                    if ((M2C_FIELD(sp108, u8 *, 0xB) & 0xF) != 0xE) {
                                        temp_t7_11 = M2C_FIELD(arg0, s32 **, 8);
                                        M2C_FIELD(temp_t7_11, u8 *, 0xB) = (u8) (((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10) | (M2C_FIELD(temp_t7_11, u8 *, 0xB) & 0xF));
                                    }
                                } else {
block_287:
                                    sp108 = M2C_FIELD(sp108, s32 **, 0x10);
                                    if (M2C_FIELD(arg0, s32 **, 8) != sp108) {
                                        goto loop_272;
                                    }
                                }
                            }
                        }
                        func_8008A5C8(D_801235B0, D_800D3988, 1);
                        return;
                    }
                    temp_t6_16 = M2C_FIELD(sp218, s32 *, 0x84);
                    if ((temp_t6_16 & 0x200) || (temp_t6_16 & 0x800)) {
                        temp_t2_11 = M2C_FIELD(arg0, s32 **, 8);
                        sp104 = temp_t2_11;
                        temp_t4_8 = M2C_FIELD(temp_t2_11, u8 *, 0xB);
                        temp_t8_17 = temp_t4_8 & 0xF;
                        if (temp_t8_17 != 0xE) {
                            M2C_FIELD(temp_t2_11, u8 *, 0xB) = (u8) (((((s32) temp_t4_8 >> 4) & 0xF & ~(1 << M2C_FIELD(arg0, u8 *, 0x5C))) * 0x10) | temp_t8_17);
                        }
loop_293:
                        temp_t9_9 = M2C_FIELD(M2C_FIELD(sp104, s32 **, 0x14), u8 *, 0xB) & 0xF;
                        if ((temp_t9_9 == 0xE) || (temp_t9_9 == 0xF) || (temp_t9_9 == 4) || (temp_t9_9 == 9)) {
                            M2C_FIELD(arg0, s32 **, 8) = (s32 *) M2C_FIELD(sp104, s32 **, 0x14);
                        } else {
                            temp_t7_12 = M2C_FIELD(sp104, s32 **, 0x14);
                            temp_t2_12 = M2C_FIELD(temp_t7_12, s32 **, 0xC);
                            if (temp_t2_12 != NULL) {
                                temp_t5_12 = M2C_FIELD(temp_t2_12, u8 *, 0xD4);
                                if ((temp_t5_12 & 0xF) == 0xC) {
                                    if ((((s32) temp_t5_12 >> 4) & 0xF) == M2C_FIELD(arg0, u8 *, 0x5C)) {
                                        M2C_FIELD(arg0, s32 **, 8) = temp_t7_12;
                                    } else {
                                        goto block_308;
                                    }
                                } else {
                                    temp_t8_18 = M2C_FIELD(sp104, s32 **, 0x14);
                                    if (!(((s32) M2C_FIELD(temp_t8_18, u8 *, 0xB) >> 4) & 0xF)) {
                                        M2C_FIELD(arg0, s32 **, 8) = temp_t8_18;
                                        temp_t4_9 = M2C_FIELD(arg0, s32 **, 8);
                                        temp_t3_10 = M2C_FIELD(temp_t4_9, u8 *, 0xB) & 0xF;
                                        if (temp_t3_10 != 0xE) {
                                            M2C_FIELD(temp_t4_9, u8 *, 0xB) = (u8) (((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10) | temp_t3_10);
                                        }
                                    } else {
                                        goto block_308;
                                    }
                                }
                            } else {
                                temp_t7_13 = M2C_FIELD(sp104, s32 **, 0x14);
                                if (!(((s32) M2C_FIELD(temp_t7_13, u8 *, 0xB) >> 4) & 0xF)) {
                                    M2C_FIELD(arg0, s32 **, 8) = temp_t7_13;
                                    if ((M2C_FIELD(sp104, u8 *, 0xB) & 0xF) != 0xE) {
                                        temp_t7_14 = M2C_FIELD(arg0, s32 **, 8);
                                        M2C_FIELD(temp_t7_14, u8 *, 0xB) = (u8) (((1 << M2C_FIELD(arg0, u8 *, 0x5C)) * 0x10) | (M2C_FIELD(temp_t7_14, u8 *, 0xB) & 0xF));
                                    }
                                } else {
block_308:
                                    sp104 = M2C_FIELD(sp104, s32 **, 0x14);
                                    if (M2C_FIELD(arg0, s32 **, 8) != sp104) {
                                        goto loop_293;
                                    }
                                }
                            }
                        }
                        func_8008A5C8(D_801235B0, D_800D3988, 1);
                        return;
                    }
                    if (M2C_FIELD(sp218, s32 *, 0x84) & 0x8000) {
                        if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), u8 *, 0xB) != 4) {
                            if ((D_800D5D48 == temp_s0) || (D_800D5850 == temp_s0)) {
                                M2C_FIELD(arg0, u8 *, 0x61) = 1U;
                            }
                            temp_t0_15 = M2C_FIELD(arg0, u8 *, 0x60);
                            switch (temp_t0_15) {   /* switch 3 */
                            case 0xF9:              /* switch 3 */
                                temp_t7_15 = M2C_FIELD(sp10C, u8 *, 9);
                                if (temp_t7_15 != 0xFF) {
                                    if (M2C_FIELD(D_8011FCF0, s32 *, 0x18F0) == 1) {
                                        M2C_FIELD(D_8011FCF0, u32 *, 0x18EC) = (u32) temp_t7_15;
                                        func_8007C5CC(D_8011FCF0);
                                    } else {
                                        M2C_FIELD(D_8011FCF0, u32 *, 0x18EC) = (u32) M2C_FIELD(sp10C, u8 *, 9);
                                        func_8007C5CC(D_8011FCF0);
                                    }
                                    D_800D3D88 = 1;
                                    return;
                                }
                                goto block_427;
                            case 0xFF:              /* switch 3 */
                                if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 *, 0xC) != 0) {
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xFBU;
                                    return;
                                }
                                break;
                            case 0xFB:              /* switch 3 */
                                if ((M2C_FIELD(sp10C, u8 *, 0xB) & 0xF) == 0xC) {
                                    spD7 = 0x1A;
                                    spCC = 0;
                                    bzero(&spD8 + 0xA, 4);
                                    bzero(&spD8 + 0xE, 0x10);
                                    spD8 = 0x80;
                                    spDC = 0x4E524945;
                                    spE0 = 0x3031;
                                    sprintf(&spD8 + 0xE, D_800E01E8, 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                    M2C_FIELD(&spD8, u8 *, 0xA) = spD7;
                                    spC4 = func_8007E03C(0x80);
                                    spD0 = func_8003B684(&D_8010DE40, (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                                    if ((spD0 >> 4) & 0xF) {
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                        func_8007E328(spC4);
                                        return;
                                    }
                                    D_800D3DD0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC), s32 *, 0xC4);
                                    temp_t3_11 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC);
                                    func_800798F0(temp_t3_11, D_8011FCF0, M2C_FIELD(temp_t3_11, s32 *, 0xC4));
                                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC), s32 *, 0xC4) = 0;
                                    spCC = 0;
loop_328:
                                    M2C_FIELD(&spD8, u8 *, 0xA) = (u8) (spD7 + spCC);
                                    spD0 = func_8003B8F4(&D_8010DE40, (s32) &spD8, M2C_FIELD(arg0, u8 *, 0x5C));
                                    if (!((spD0 >> 4) & 0xF)) {
                                        spC8 = spD0;
                                        spD0 = func_8003B6E8(&D_8010DE40, (u8) spD0, 0x20, 0, (s32) spC4, (u8) (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                                        if ((spD0 >> 4) & 0xF) {
                                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                            func_8007E328(spC4);
                                            return;
                                        }
                                        temp_t0_16 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC);
                                        if (func_8007AADC(spC4, M2C_FIELD(temp_t0_16, u8 *, 9), M2C_FIELD(temp_t0_16, u8 *, 0xA)) != 0) {
                                            spD0 = func_8003B980(&D_8010DE40, (s32) &spD8, M2C_FIELD(arg0, u8 *, 0x5C));
                                            if ((spD0 >> 4) & 0xF) {
                                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                func_8007E328(spC4);
                                                return;
                                            }
                                            spD0 = func_8003B868(&D_8010DE40, (s32) &spD8, M2C_FIELD(arg0, u8 *, 0x5C));
                                            if ((spD0 >> 4) & 0xF) {
                                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                func_8007E328(spC4);
                                                return;
                                            }
                                            spC8 = spD0;
                                            bzero(spC4, 0x80);
                                            func_8007B420(M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), u8 **, 0xC));
                                            func_8007AF88(M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 *, 0xC), spC4, 0);
                                            spD0 = func_8003B7A8(&D_8010DE40, (u8) spC8, 0x80, 0, (s32) spC4, (u8) (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                                            if ((spD0 >> 4) & 0xF) {
                                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                func_8007E328(spC4);
                                                return;
                                            }
                                            func_80045FDC();
                                            func_8007C5CC(D_8011FCF0);
                                            goto block_340;
                                        }
                                        goto block_339;
                                    }
block_339:
                                    temp_t3_12 = spCC + 1;
                                    spCC = temp_t3_12;
                                    if (temp_t3_12 >= 0x10) {
block_340:
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xF2U;
                                        func_8007E328(spC4);
                                        return;
                                    }
                                    goto loop_328;
                                }
                                goto block_427;
                            case 0xFE:              /* switch 3 */
                                temp_t7_16 = M2C_FIELD(sp10C, u8 *, 0xB) & 0xF;
                                if (temp_t7_16 != 0xC) {
                                    if (temp_t7_16 == 0xD) {
                                        spA3 = 0x1A;
                                        sp98 = 0;
                                        sp94 = 0;
                                        bzero(&spA4 + 0xA, 4);
                                        bzero(&spA4 + 0xE, 0x10);
                                        spA4 = 0x80;
                                        spA8 = 0x4E524945;
                                        spAC = 0x3031;
                                        sprintf(&spA4 + 0xE, D_800E01FC, 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                        M2C_FIELD(&spA4, u8 *, 0xA) = spA3;
                                        if ((func_8003B684(&D_8010DE40, (s32) M2C_FIELD(arg0, u8 *, 0x5C)) & 0xF) == 0xF) {
                                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                            return;
                                        }
                                        if (((func_8003BA0C(&D_8010DE40, M2C_FIELD(arg0, u8 *, 0x5C)) & 0xFF) >= 0x10) || (func_8003BBB0(&D_8010DE40, 0, M2C_FIELD(arg0, u8 *, 0x5C)) < 0x100)) {
                                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xEFU;
                                            return;
                                        }
                                        sp98 = 0;
                                        sp94 = 0;
loop_349:
                                        M2C_FIELD(&spA4, u8 *, 0xA) = (u8) (spA3 + sp98);
                                        sp9C = func_8003B8F4(&D_8010DE40, (s32) &spA4, M2C_FIELD(arg0, u8 *, 0x5C));
                                        if (((sp9C >> 4) & 0xF) && (((sp9C >> 4) & 0xF) == 5)) {
                                            sp9C = func_8003B868(&D_8010DE40, (s32) &spA4, M2C_FIELD(arg0, u8 *, 0x5C));
                                            temp_t9_10 = (sp9C >> 4) & 0xF;
                                            if (temp_t9_10 != 0) {
                                                if (temp_t9_10 == 7) {
                                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xEFU;
                                                    return;
                                                }
                                                if (((sp9C >> 4) & 0xF) == 8) {
                                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xEFU;
                                                    return;
                                                }
                                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                return;
                                            }
                                            if (!((sp9C >> 4) & 0xF)) {
                                                sp100 = 0;
loop_359:
                                                temp_t1_9 = M2C_FIELD(arg0, s32 **, 8);
                                                if (func_8007AADC(D_8011FCF0 + (sp100 * 0x78) + 4, M2C_FIELD(temp_t1_9, u8 *, 9), M2C_FIELD(temp_t1_9, u8 *, 0xA)) != 0) {
                                                    sp9C = func_8003B7A8(&D_8010DE40, (u8) sp9C, 0x80, 0, (s32) (D_8011FCF0 + (sp100 * 0x78) + 4), (u8) (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                                                    if ((sp9C >> 4) & 0xF) {
                                                        func_8003B980(&D_8010DE40, (s32) &spA4, M2C_FIELD(arg0, u8 *, 0x5C));
                                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                        return;
                                                    }
                                                    sp9C = func_8003B8F4(&D_8010DE40, (s32) &spA4, M2C_FIELD(arg0, u8 *, 0x5C));
                                                    if (!((sp9C >> 4) & 0xF)) {
                                                        sp94 = 1;
                                                        func_8007A62C(D_8011FCF0, sp100);
                                                        bzero(D_8011FCF0 + (sp100 * 0x78) + 4, 0x78);
                                                        func_8007C5CC(D_8011FCF0);
                                                        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC), s8 *, 0xD4) = 0xC;
                                                        M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s8 *, 0xB) = (s8) ((M2C_FIELD(arg0, u8 *, 0x5C) * 0x10) | 0xC);
                                                        goto block_366;
                                                    }
                                                    func_8003B980(&D_8010DE40, (s32) &spA4, M2C_FIELD(arg0, u8 *, 0x5C));
                                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                    return;
                                                }
                                                temp_t0_17 = sp100 + 1;
                                                sp100 = temp_t0_17;
                                                if (temp_t0_17 >= 0x20) {
                                                    goto block_366;
                                                }
                                                goto loop_359;
                                            }
                                            goto block_366;
                                        }
block_366:
                                        if (sp94 == 1) {
                                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xF4U;
                                            goto block_369;
                                        }
                                        temp_t4_10 = sp98 + 1;
                                        sp98 = temp_t4_10;
                                        if (temp_t4_10 >= 0x10) {
block_369:
                                            if (sp94 == 0) {
                                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                                M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                            }
                                            goto block_427;
                                        }
                                        goto loop_349;
                                    }
                                    goto block_427;
                                }
                                sp73 = 0x1A;
                                sp68 = 0;
                                sp64 = 0;
                                bzero(&sp74 + 0xA, 4);
                                bzero(&sp74 + 0xE, 0x10);
                                sp74 = 0x80;
                                sp78 = 0x4E524945;
                                sp7C = 0x3031;
                                sprintf(&sp74 + 0xE, D_800E0210, 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                M2C_FIELD(&sp74, u8 *, 0xA) = sp73;
                                if ((func_8003B684(&D_8010DE40, (s32) M2C_FIELD(arg0, u8 *, 0x5C)) & 0xF) == 0xF) {
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                    return;
                                }
                                if (func_8007A660(D_8011FCF0) >= 0x10U) {
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xF3U;
                                    return;
                                }
                                sp5C = func_8007E03C(0x80);
                                sp68 = 0;
                                sp64 = 0;
loop_376:
                                M2C_FIELD(&sp74, u8 *, 0xA) = (u8) (sp73 + sp68);
                                sp6C = func_8003B8F4(&D_8010DE40, (s32) &sp74, M2C_FIELD(arg0, u8 *, 0x5C));
                                if (!((sp6C >> 4) & 0xF)) {
                                    sp60 = sp6C;
                                    sp6C = func_8003B6E8(&D_8010DE40, (u8) sp6C, 0x20, 0, (s32) sp5C, (u8) (s32) M2C_FIELD(arg0, u8 *, 0x5C));
                                    if ((sp6C >> 4) & 0xF) {
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                        func_8007E328(sp5C);
                                        return;
                                    }
                                    temp_t5_13 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xC);
                                    if (func_8007AADC(sp5C, M2C_FIELD(temp_t5_13, u8 *, 9), M2C_FIELD(temp_t5_13, u8 *, 0xA)) != 0) {
                                        sp6C = func_8003B980(&D_8010DE40, (s32) &sp74, M2C_FIELD(arg0, u8 *, 0x5C));
                                        if ((sp6C >> 4) & 0xF) {
                                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                            func_8007E328(sp5C);
                                            return;
                                        }
                                        temp_t9_11 = M2C_FIELD(arg0, s32 **, 8);
                                        M2C_FIELD(temp_t9_11, u8 *, 0xB) = (u8) ((M2C_FIELD(temp_t9_11, u8 *, 0xB) & 0xF0) | 0xD);
                                        func_8007AF88(M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 *, 0xC), (u8 *) (D_8011FCF0 + 4), func_8007A5D4(D_8011FCF0) * 0x78);
                                        func_8007A648(D_8011FCF0, func_8007A5D4(D_8011FCF0));
                                        func_8007C5CC(D_8011FCF0);
                                        sp64 = 1;
                                        goto block_385;
                                    }
                                    if (((sp6C >> 4) & 0xF) == 5) {
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                        func_8007E328(sp5C);
                                        return;
                                    }
block_385:
                                    if (sp64 == 1) {
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xEEU;
                                        func_8007E328(sp5C);
                                        goto block_388;
                                    }
                                    goto block_387;
                                }
block_387:
                                temp_t2_13 = sp68 + 1;
                                sp68 = temp_t2_13;
                                if (temp_t2_13 >= 0x10) {
block_388:
                                    if (sp64 == 0) {
                                        M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0xFAU;
                                        func_8008A5C8(D_801235B0, D_800D3988, 3);
                                        func_8007E328(sp5C);
                                    }
                                    goto block_427;
                                }
                                goto loop_376;
                            case 0xFD:              /* switch 3 */
                                temp_t9_12 = M2C_FIELD(sp10C, u8 *, 0xB) & 0xF;
                                if (temp_t9_12 != 0xD) {
                                    if (temp_t9_12 != 0xE) {
                                        if (temp_t9_12 == 0xF) {
                                            if (D_800D3DD4 == 0) {
                                                M2C_FIELD(arg0, s8 *, 5) = 0;
                                                M2C_FIELD(arg0, u8 *, 4) = 0U;
                                                if ((D_800D5850 == temp_s0) && (func_8007A660(D_8011FCF0) >= 0x10U)) {
                                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xF3U;
                                                    return;
                                                }
                                                if ((D_800D5D48 == temp_s0) && (func_8007A660(D_8011FCF0) >= 0xEU)) {
                                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xF3U;
                                                    D_800D3DD4 = 1;
                                                    return;
                                                }
                                                M2C_FIELD(arg0, s32 **, 8) = func_8007A738(M2C_FIELD(arg0, s32 **, 8), M2C_FIELD(arg0, u8 *, 0x5C));
                                                M2C_FIELD(arg0, u8 *, 0x5D) = 1U;
                                                M2C_FIELD(arg0, u8 *, 4) = 0U;
                                                if (D_800D5850 == temp_s0) {
                                                    func_8008A5C8(D_801235B0, D_800D3988, 2);
                                                    M2C_FIELD(temp_s0, s16 *, 0x104) = 8;
                                                    M2C_FIELD(temp_s0, s16 *, 0x13C) = 8;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                                                    D_800D3D10 = D_800D3D00;
                                                    D_800D3D00 = 3;
                                                }
                                                if (D_800D5D48 == temp_s0) {
                                                    func_8008A5C8(D_801235B0, D_800D3988, 2);
                                                    M2C_FIELD(temp_s0, s16 *, 0x1AC) = 8;
                                                    M2C_FIELD(temp_s0, s16 *, 0x1E4) = 8;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x1C) = 0xA0;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x10) = 0xFF;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x14) = 0xFF;
                                                    M2C_FIELD((temp_s0 + (D_800D3D00 * 0x38)), s32 *, 0x18) = 0xFF;
                                                    D_800D3D10 = D_800D3D00;
                                                    D_800D3D00 = 3;
                                                }
                                                D_800D3D94 |= 1 << M2C_FIELD(arg0, u8 *, 0x5C);
                                                return;
                                            }
                                        } else {
                                            M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                            M2C_FIELD(sp10C, u8 *, 0xB) = (u8) (((1 << arg2) * 0x10) | (M2C_FIELD(sp10C, u8 *, 0xB) & 0xF));
                                            if ((D_800D3D94 == 0) && (M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
                                                if (D_800D5850 == temp_s0) {
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                                    func_8008A5C8(D_801235B0, D_800D3988, 2);
                                                    D_800D3D10 = D_800D3D00;
                                                    D_800D3D00 = 4;
                                                }
                                                if (D_800D5D48 == temp_s0) {
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                                    func_8008A5C8(D_801235B0, D_800D3988, 2);
                                                    D_800D3D10 = D_800D3D00;
                                                    D_800D3D00 = 7;
                                                }
                                            }
                                            M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                            goto block_427;
                                        }
                                    } else {
                                        M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                        M2C_FIELD(sp10C, u8 *, 0xB) = (u8) (((1 << arg2) * 0x10) | M2C_FIELD(sp10C, u8 *, 0xB));
                                        if ((D_800D3D94 == 0) && (M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
                                            if (D_800D5850 == temp_s0) {
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                                func_8008A5C8(D_801235B0, D_800D3988, 2);
                                                D_800D3D10 = D_800D3D00;
                                                D_800D3D00 = 4;
                                            }
                                            if (D_800D5D48 == temp_s0) {
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                                M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                                func_8008A5C8(D_801235B0, D_800D3988, 2);
                                                D_800D3D10 = D_800D3D00;
                                                D_800D3D00 = 7;
                                            }
                                        }
                                        M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                        goto block_427;
                                    }
                                } else {
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                    M2C_FIELD(arg0, u8 *, 4) = 0U;
                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                    M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                    M2C_FIELD(sp10C, u8 *, 0xB) = (u8) (((1 << arg2) * 0x10) | (M2C_FIELD(sp10C, u8 *, 0xB) & 0xF));
                                    if ((D_800D3D94 == 0) && (M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
                                        if (D_800D5850 == temp_s0) {
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                            func_8008A5C8(D_801235B0, D_800D3988, 2);
                                            D_800D3D10 = D_800D3D00;
                                            D_800D3D00 = 4;
                                        }
                                        if (D_800D5D48 == temp_s0) {
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                            func_8008A5C8(D_801235B0, D_800D3988, 2);
                                            D_800D3D10 = D_800D3D00;
                                            D_800D3D00 = 7;
                                        }
                                    }
                                    M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                    goto block_427;
                                }
                                break;
                            case 0xFC:              /* switch 3 */
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                goto block_427;
                            }
                        }
                    } else {
                        goto block_427;
                    }
                } else {
block_427:
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 1) {
                        sp48 = M2C_FIELD(arg0, s32 **, 8);
                        if (M2C_FIELD(sp218, s32 *, 0x84) & 0x100) {
                            func_8008A5C8(D_801235B0, D_800D3988, 1);
                            if (M2C_FIELD(arg0, u8 *, 4) == 8) {
                                M2C_FIELD(arg0, u8 *, 4) = 7U;
                            }
                            if (M2C_FIELD(arg0, s8 *, 5) == 0xE) {
                                M2C_FIELD(arg0, s8 *, 5) = 0;
                            } else if (M2C_FIELD(arg0, s8 *, 5) == 0x1D) {
                                M2C_FIELD(arg0, s8 *, 5) = 0xF;
                            } else if (M2C_FIELD(arg0, s8 *, 5) == 0x2C) {
                                M2C_FIELD(arg0, s8 *, 5) = 0x1E;
                            } else {
                                M2C_FIELD(arg0, s8 *, 5) += 1;
                            }
                            *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                        }
                        if (M2C_FIELD(sp218, s32 *, 0x84) & 0x200) {
                            func_8008A5C8(D_801235B0, D_800D3988, 1);
                            if (M2C_FIELD(arg0, u8 *, 4) == 8) {
                                M2C_FIELD(arg0, u8 *, 4) = 7U;
                            }
                            if (M2C_FIELD(arg0, s8 *, 5) == 0) {
                                M2C_FIELD(arg0, s8 *, 5) = 0xE;
                            } else if (M2C_FIELD(arg0, s8 *, 5) == 0xF) {
                                M2C_FIELD(arg0, s8 *, 5) = 0x1D;
                            } else if (M2C_FIELD(arg0, s8 *, 5) == 0x1E) {
                                M2C_FIELD(arg0, s8 *, 5) = 0x2C;
                            } else {
                                M2C_FIELD(arg0, s8 *, 5) -= 1;
                            }
                            *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                        }
                        if (M2C_FIELD(sp218, s32 *, 0x84) & 0x800) {
                            func_8008A5C8(D_801235B0, D_800D3988, 1);
                            if (M2C_FIELD(arg0, u8 *, 4) == 8) {
                                M2C_FIELD(arg0, u8 *, 4) = 7U;
                            }
                            temp_t4_11 = M2C_FIELD(arg0, s8 *, 5);
                            if ((temp_t4_11 - 0xF) < 0) {
                                M2C_FIELD(arg0, s8 *, 5) = (s8) (temp_t4_11 + 0x1E);
                            } else {
                                M2C_FIELD(arg0, s8 *, 5) -= 0xF;
                            }
                            *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                        }
                        if (M2C_FIELD(sp218, s32 *, 0x84) & 0x400) {
                            func_8008A5C8(D_801235B0, D_800D3988, 1);
                            if (M2C_FIELD(arg0, u8 *, 4) == 8) {
                                M2C_FIELD(arg0, u8 *, 4) = 7U;
                            }
                            temp_t4_12 = M2C_FIELD(arg0, s8 *, 5);
                            if ((temp_t4_12 + 0xF) >= 0x2D) {
                                M2C_FIELD(arg0, s8 *, 5) = (s8) (temp_t4_12 - 0x1E);
                            } else {
                                M2C_FIELD(arg0, s8 *, 5) += 0xF;
                            }
                            *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                        }
                        if (*(D_8011EF54 + (M2C_FIELD(arg0, u8 *, 0x5C) * 0xB8)) & 0x1000) {
                            M2C_FIELD(arg0, s8 *, 5) = 0x2C;
                            func_8008A5C8(D_801235B0, D_800D3988, 4);
                            temp_t4_13 = M2C_FIELD(arg0, u8 *, 4);
                            if ((s32) temp_t4_13 < 8) {
                                *(sp48 + temp_t4_13) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                            }
                        }
                        if (*(D_8011EF54 + (M2C_FIELD(arg0, u8 *, 0x5C) * 0xB8)) & 0x8000) {
                            if (M2C_FIELD(arg0, s8 *, 5) == 0x2B) {
                                if ((s32) M2C_FIELD(arg0, u8 *, 4) > 0) {
                                    func_8008A5C8(D_801235B0, D_800D3988, 3);
                                    *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = 0;
                                    M2C_FIELD(arg0, u8 *, 4) -= 1;
                                }
                                goto block_538;
                            }
                            if (M2C_FIELD(arg0, s8 *, 5) == 0x2C) {
                                sp47 = 0;
                                if (M2C_FIELD(arg0, u8 *, 4) == 0) {
                                    func_8008A5C8(D_801235B0, D_800D3988, 3);
                                    return;
                                }
                                M2C_FIELD(arg0, u8 *, 0x61) = 1U;
                                *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = 0;
                                func_8008A5C8(D_801235B0, D_800D3988, 2);
                                sp58 = 0;
                                do {
                                    *(s32 *)(M2C_FIELD(sp48, s32 *, 0xC) + sp58) = *(sp48 + sp58);
                                    temp_t9_13 = sp58 + 1;
                                    sp58 = temp_t9_13;
                                } while (temp_t9_13 < 8);
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                                if (D_800D5850 == temp_s0) {
                                    if ((M2C_FIELD(sp48, u8 *, 0) == 0x48) && (M2C_FIELD(sp48, u8 *, 1) == 0x41) && (M2C_FIELD(sp48, u8 *, 2) == 0x4C) && (M2C_FIELD(sp48, u8 *, 3) == 0x55) && (M2C_FIELD(sp48, u8 *, 4) == 0x43) && (M2C_FIELD(sp48, u8 *, 5) == 0x49)) {
                                        if (func_800A35EC(1, 3) == 2) {
                                            func_8008A5C8(D_801235B0, D_800D3988, 1);
                                            func_8008A5C8(D_801235B0, D_800D3988, 4);
                                            func_8008A5C8(D_801235B0, D_800D3988, 2);
                                            D_800D3CF0 = 4;
                                        }
                                        sp47 = 1;
                                    }
                                    if ((M2C_FIELD(sp48, u8 *, 0) == 0x32) && (M2C_FIELD(sp48, u8 *, 1) == 0x46) && ((M2C_FIELD(sp48, u8 *, 2) ^ 0x10) != 0) && (M2C_FIELD(sp48, u8 *, 3) == 0x53) && (M2C_FIELD(sp48, u8 *, 4) == 0x54) && (M2C_FIELD(sp48, u8 *, 5) == 0x34) && (M2C_FIELD(sp48, u8 *, 6) == 0x55)) {
                                        func_8008A5C8(D_801235B0, D_800D3988, 1);
                                        func_8008A5C8(D_801235B0, D_800D3988, 4);
                                        func_8008A5C8(D_801235B0, D_800D3988, 2);
                                        sp47 = 1;
                                        D_800CFF60 = D_800E03D0;
                                    }
                                    if (((M2C_FIELD(sp48, u8 *, 0) ^ 3) != 0) && (M2C_FIELD(sp48, u8 *, 1) == 0x31) && (M2C_FIELD(sp48, u8 *, 2) == 0x44) && ((M2C_FIELD(sp48, u8 *, 3) ^ 0x1E) != 0) && (M2C_FIELD(sp48, u8 *, 4) == 0x52) && (M2C_FIELD(sp48, u8 *, 5) == 0x53)) {
                                        func_8008A5C8(D_801235B0, D_800D3988, 1);
                                        func_8008A5C8(D_801235B0, D_800D3988, 4);
                                        func_8008A5C8(D_801235B0, D_800D3988, 2);
                                        D_800CF830 = 0;
                                        D_800CF834 = 0;
                                        D_800CF838 = 0;
                                        D_800CF83C = 0;
                                        M2C_FIELD(D_8011FCF0, s32 *, 0xF04) = 0;
                                        M2C_FIELD(D_8011FCF0, s32 *, 0xF08) = 0;
                                        func_8007C5CC(D_8011FCF0);
                                        func_80045E50();
                                        sp47 = 1;
                                        D_8011EEF8 = D_800CF838;
                                    }
                                    if ((M2C_FIELD(sp48, u8 *, 0) == 0x31) && (M2C_FIELD(sp48, u8 *, 1) == 0x4E) && (M2C_FIELD(sp48, u8 *, 2) == 0x31) && ((M2C_FIELD(sp48, u8 *, 3) ^ 4) != 0) && (M2C_FIELD(sp48, u8 *, 4) == 0x35) && ((M2C_FIELD(sp48, u8 *, 5) ^ 0xF) != 0) && (M2C_FIELD(sp48, u8 *, 6) == 0x34) && (M2C_FIELD(sp48, u8 *, 7) == 0x4D)) {
                                        func_8008A5C8(D_801235B0, D_800D3988, 1);
                                        func_8008A5C8(D_801235B0, D_800D3988, 4);
                                        func_8008A5C8(D_801235B0, D_800D3988, 2);
                                        D_800CF830 = 0;
                                        D_800CF834 = 0;
                                        D_800CF838 = 0;
                                        D_800CF83C = 0;
                                        func_8007C0EC(1);
                                        func_80045E50();
                                        D_8011EEF8 = D_800CF838;
                                        M2C_FIELD(arg0, s32 **, 8) = func_8007868C(M2C_FIELD(arg0, s32 **, 8));
                                        sp47 = 1;
                                    }
                                    D_800E1F50 = 0;
                                    if ((M2C_FIELD(sp48, u8 *, 0) == 0x41) && (M2C_FIELD(sp48, u8 *, 1) == 0x49) && (M2C_FIELD(sp48, u8 *, 2) == 0x32) && ((M2C_FIELD(sp48, u8 *, 3) ^ 0xC) != 0) && (M2C_FIELD(sp48, u8 *, 4) == 0x5A) && ((M2C_FIELD(sp48, u8 *, 5) ^ 0x14) != 0) && (M2C_FIELD(sp48, u8 *, 6) == 0x55) && (M2C_FIELD(sp48, u8 *, 7) == 0x3F)) {
                                        func_8008A5C8(D_801235B0, D_800D3988, 1);
                                        func_8008A5C8(D_801235B0, D_800D3988, 4);
                                        func_8008A5C8(D_801235B0, D_800D3988, 2);
                                        D_800E1F50 = 1;
                                        sp47 = 1;
                                    }
                                }
                                temp_t8_19 = D_800D3D94 & ~(1 << M2C_FIELD(arg0, u8 *, 0x5C));
                                D_800D3D94 = temp_t8_19;
                                if (!(temp_t8_19 & 0xFF)) {
                                    func_8008A5C8(D_801235B0, D_800D3988, 2);
                                    if (D_800D3D94 == 0) {
                                        if (D_800D5850 == temp_s0) {
                                            M2C_FIELD(temp_s0, s16 *, 0x104) = 0x405;
                                            M2C_FIELD(temp_s0, s16 *, 0x13C) = 0x405;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                            if ((sp47 == 0) && (M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
                                                D_800D3D10 = D_800D3D00;
                                                D_800D3D00 = 4;
                                            }
                                        }
                                        if (D_800D5D48 == temp_s0) {
                                            M2C_FIELD(temp_s0, s16 *, 0x1AC) = 0x405;
                                            M2C_FIELD(temp_s0, s16 *, 0x1E4) = 0x405;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x1C) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x10) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x14) = 0xA0;
                                            M2C_FIELD((temp_s0 + ((&D_800D3D00)[arg2] * 0x38)), s32 *, 0x18) = 0xA0;
                                            if ((sp47 == 0) && (M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
                                                D_800D3D10 = D_800D3D00;
                                                D_800D3D00 = 7;
                                            }
                                        }
                                    }
                                }
                                if (sp47 != 0) {
                                    M2C_FIELD(arg0, s32 **, 8) = func_8007AEB0(M2C_FIELD(arg0, s32 **, 8));
                                    M2C_FIELD(arg0, s32 **, 8) = "GUEST\0\0\0\0  " /* not null-terminated */;
                                    return;
                                }
                                func_8007A078(sp48, M2C_FIELD(arg0, u8 *, 0x5C));
                                M2C_FIELD(arg0, u8 *, 0x5C) = 0xFFU;
                                return;
                            }
                            if (M2C_FIELD(sp48, u8 *, 0) != 0x20) {
                                if ((s32) M2C_FIELD(arg0, u8 *, 4) < 8) {
                                    func_8008A5C8(D_801235B0, D_800D3988, 4);
                                    M2C_FIELD(arg0, u8 *, 4) += 1;
                                }
                                if (M2C_FIELD(arg0, u8 *, 4) == 8) {
                                    M2C_FIELD(arg0, u8 *, 4) = 8U;
                                    M2C_FIELD(arg0, s8 *, 5) = 0x2C;
                                    return;
                                }
                                goto block_538;
                            }
                            func_8008A5C8(D_801235B0, D_800D3988, 3);
block_538:
                            *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                            goto block_539;
                        }
block_539:
                        if (*(D_8011EF54 + (M2C_FIELD(arg0, u8 *, 0x5C) * 0xB8)) & 0x4000) {
                            if ((s32) M2C_FIELD(arg0, u8 *, 4) > 0) {
                                func_8008A5C8(D_801235B0, D_800D3988, 3);
                                *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = 0;
                                M2C_FIELD(arg0, u8 *, 4) -= 1;
                                *(sp48 + M2C_FIELD(arg0, u8 *, 4)) = *(D_800D3DA0 + M2C_FIELD(arg0, s8 *, 5));
                            } else {
                                M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                                D_800D3D94 &= ~(1 << M2C_FIELD(arg0, u8 *, 0x5C));
                                func_8008A5C8(D_801235B0, D_800D3988, 5);
                                if (D_800D3D94 == 0) {
                                    func_8008A5C8(D_801235B0, D_800D3988, 2);
                                    if (D_800D5850 == temp_s0) {
                                        M2C_FIELD(temp_s0, s16 *, 0x104) = 0x405;
                                        M2C_FIELD(temp_s0, s16 *, 0x13C) = 0x405;
                                    }
                                    if (D_800D5D48 == temp_s0) {
                                        M2C_FIELD(temp_s0, s16 *, 0x1AC) = 0x405;
                                        M2C_FIELD(temp_s0, s16 *, 0x1E4) = 0x405;
                                    }
                                }
                                M2C_FIELD(arg0, s32 **, 8) = func_8007AEB0(M2C_FIELD(arg0, s32 **, 8));
                                M2C_FIELD(arg0, s32 **, 8) = "GUEST\0\0\0\0  " /* not null-terminated */;
                                M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
                            }
                        }
                        sp58 = 0;
                        sp54 = M2C_FIELD(arg0, s32 *, 0xC) + 5;
                        sp50 = M2C_FIELD(arg0, s32 *, 0x10) + 8;
                        do {
                            if ((*(sp48 + sp58) != 0) && (sp58 != 8)) {
                                if (M2C_FIELD(arg0, u8 *, 4) == sp58) {
                                    var_v0 = func_80077AA8(D_800E20C0, &D_80128F28, sp54, sp50, (s32) *(sp48 + sp58), (s32) (255.0f * arg3), (s32) (255.0f * arg3), (s32) (255.0f * arg3), (s32) (255.0f * arg3));
                                } else {
                                    var_v0 = func_80077AA8(D_800E20C0, &D_80128F28, sp54, sp50, (s32) *(sp48 + sp58), 0xFF, 0xFF, 0xFF, 0xFF);
                                }
                                sp54 = var_v0;
                            }
                            temp_t8_20 = sp58 + 1;
                            sp58 = temp_t8_20;
                        } while (temp_t8_20 < 9);
                    }
                }
            }
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x62) += 1;
    }
}
