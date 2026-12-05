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

s32 func_80050AC4(s32); /* matched callee */
void func_8005BBFC(void **); /* matched callee */
void func_8005BE40(void **); /* matched callee */
void func_80074EC4(u8 *); /* matched callee */
void func_80075180(void); /* matched callee */
void func_800751C0(void); /* matched callee */
void func_80075218(void *, s32, s32); /* matched callee */
s32 func_800A3AF0(void); /* matched callee */
M2C_UNK func_80057460(void **, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80071480(u32, void *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80074F3C(u8 *);                        /* extern */
M2C_UNK func_800767C0(M2C_UNK *);                   /* extern */
M2C_UNK func_80077098(M2C_UNK *);                   /* extern */
M2C_UNK func_80077960(void **, void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32, s32, s32); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern s16 D_800CFED4;
extern u8 D_800CFEE8;
extern u8 D_800D02B0;
extern u8 D_800D02B4;
extern M2C_UNK D_800D02B8;
extern f32 D_800D02CC;
extern M2C_UNK D_800D02E8;
extern f32 D_800D02FC;
extern M2C_UNK D_800D0318;
extern M2C_UNK D_800D0348;
extern M2C_UNK D_800D0378;
extern M2C_UNK D_800D03A8;
extern f32 D_800D03BC;
extern M2C_UNK D_800D03D8;
extern M2C_UNK D_800D0408;
extern M2C_UNK D_800D0438;
extern M2C_UNK D_800D0468;
extern f32 D_800D04B4;
extern s32 D_800D04B8;
extern M2C_UNK D_800D1030;
extern M2C_UNK D_800D10CC;
extern M2C_UNK D_800D1168;
extern M2C_UNK D_800D1204;
extern M2C_UNK D_800D12A0;
extern M2C_UNK D_800D133C;
extern M2C_UNK D_800D13D8;
extern M2C_UNK D_800D1474;
extern M2C_UNK D_800D1510;
extern M2C_UNK D_800D15AC;
extern M2C_UNK D_800D1648;
extern M2C_UNK D_800D16E4;
extern M2C_UNK D_800D1780;
extern M2C_UNK D_800D181C;
extern M2C_UNK D_800D18B8;
extern M2C_UNK D_800D1954;
extern M2C_UNK D_800D19F0;
extern M2C_UNK D_800D1A8C;
extern M2C_UNK D_800D1B28;
extern M2C_UNK D_800D1BC4;
extern M2C_UNK D_800D1C60;
extern M2C_UNK D_800D1CFC;
extern M2C_UNK D_800D1D98;
extern M2C_UNK D_800D1E34;
extern M2C_UNK D_800D1ED0;
extern M2C_UNK D_800D1F6C;
extern M2C_UNK D_800D2008;
extern M2C_UNK D_800D20A4;
extern M2C_UNK D_800D2140;
extern M2C_UNK D_800D21DC;
extern M2C_UNK D_800D2278;
extern M2C_UNK D_800D2314;
extern M2C_UNK D_800D23B0;
extern M2C_UNK D_800D244C;
extern M2C_UNK D_800D24E8;
extern M2C_UNK D_800D2584;
extern M2C_UNK D_800D2620;
extern M2C_UNK D_800D26BC;
extern M2C_UNK D_800D2758;
extern M2C_UNK D_800D27F4;
extern M2C_UNK D_800D2890;
extern M2C_UNK D_800D292C;
extern M2C_UNK D_800D29C8;
extern M2C_UNK D_800D2A64;
extern M2C_UNK D_800D2C38;
extern u8 *D_800E20C0;
extern M2C_UNK D_80110A00;
extern s32 D_8011FAE0;
extern s32 D_8011FAE4;
extern s32 D_8011FAE8;
extern s32 D_8011FAEC;
extern s32 D_8011FAF0;
extern s32 D_8011FAF4;
extern s32 D_8011FAF8;
extern s32 D_8011FAFC;
extern s32 D_8011FB00;
extern s32 D_8011FB04;
extern s32 D_8011FB08;
extern s32 D_8011FB0C;
extern s32 D_8011FB10;
extern s32 D_8011FB14;
extern s32 D_8011FB18;
extern s32 D_8011FB1C;
extern s32 D_8011FB20;
extern s32 D_8011FB24;
extern s32 D_8011FB28;
extern s32 D_8011FB2C;
extern s32 D_8011FB30;
extern s32 D_8011FB34;
extern s32 D_8011FB38;
extern s32 D_8011FB3C;
extern u8 D_8011FB40;

void func_800636C0(void) {
    M2C_UNK *spA4;
    void *sp9C;
    M2C_UNK sp84;
    M2C_UNK sp70;
    void *sp6C;
    M2C_UNK sp58;
    void *sp54;
    M2C_UNK sp40;
    void *sp3C;
    u32 temp_t3;
    u32 temp_t4;
    u32 var_s0;
    u8 temp_t8;
    s32 temp_t9 ;

    spA4 = &D_80110A00;
    if (D_800CFEE8 == 9) {
        temp_t9 = D_800D02B0 - 1;
        D_800D02B0 = temp_t9;
        if (!(temp_t9 & 0xFF)) {
      u8 spA3;
            spA3 = func_80050AC4((s32) &D_80110A00);
            if (D_800D02B4 != spA3) {
                D_800D02B4 = spA3;
            }
            D_800D02B0 = 0xA;
        }
    }
    if (D_800CFED4 == 1) {
        temp_t8 = M2C_FIELD(spA4, u8 *, 0xE4F8);
        switch (temp_t8) {
        case 0:
            D_800D02CC += D_800D04B4;
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FAE0, D_8011FAFC, D_8011FAE4, D_8011FAE8, D_8011FAEC, D_8011FAF0, D_8011FAF4, D_8011FAF8);
            func_8005BE40(&D_800E20C0);
            func_80077098(&D_800D02B8);
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB00, D_8011FB1C, D_8011FB04, D_8011FB08, D_8011FB0C, D_8011FB10, D_8011FB14, D_8011FB18);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            sp9C = D_800E20C0;
            D_800E20C0 += 8;
            M2C_FIELD(sp9C, s32 *, 0) = 0xE7000000;
            M2C_FIELD(sp9C, s32 *, 4) = 0;
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x122, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D1030);
            func_800767C0(&D_800D10CC);
            func_800767C0(&D_800D1168);
            func_800767C0(&D_800D1204);
            func_800767C0(&D_800D12A0);
            func_800767C0(&D_800D133C);
            func_800767C0(&D_800D13D8);
            func_800767C0(&D_800D1474);
            func_8005BE40(&D_800E20C0);
            func_80074EC4(&D_8011FB40);
            func_80075180();
            func_80075218(&D_8011FB40, 0x4A, 0xD0);
            func_80074F3C(&D_8011FB40);
            func_80075218(&D_8011FB40, 0xCD, 0xD0);
            func_80074F3C(&D_8011FB40);
            func_800751C0();
            break;
        case 1:
            D_800D03BC += D_800D04B4;
            func_80077098(&D_800D03A8);
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xC9, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D2890);
            func_8005BE40(&D_800E20C0);
            func_80077098(&D_800D0468);
            break;
        case 2:
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D292C);
            func_800767C0(&D_800D29C8);
            func_800767C0(&D_800D2A64);
            func_8005BE40(&D_800E20C0);
            break;
        case 3:
            func_80077098(&D_800D0318);
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D2008);
            func_8005BE40(&D_800E20C0);
            func_80077098(&D_800D0408);
            break;
        case 4:
            func_80077098(&D_800D0378);
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D2C38);
            func_8005BE40(&D_800E20C0);
            break;
        case 5:
            D_800D02FC -= D_800D04B4;
            func_80077098(&D_800D02E8);
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D181C);
            func_800767C0(&D_800D1510);
            func_800767C0(&D_800D15AC);
            func_800767C0(&D_800D1648);
            func_800767C0(&D_800D16E4);
            func_800767C0(&D_800D1780);
            func_8005BE40(&D_800E20C0);
            func_80077098(&D_800D03D8);
            break;
        case 6:
            func_80077098(&D_800D0348);
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D20A4);
            func_800767C0(&D_800D2140);
            func_800767C0(&D_800D21DC);
            func_800767C0(&D_800D2278);
            func_800767C0(&D_800D2314);
            func_800767C0(&D_800D23B0);
            func_800767C0(&D_800D244C);
            func_800767C0(&D_800D24E8);
            func_800767C0(&D_800D2584);
            func_800767C0(&D_800D2620);
            func_800767C0(&D_800D26BC);
            func_800767C0(&D_800D2758);
            func_800767C0(&D_800D27F4);
            func_8005BE40(&D_800E20C0);
            func_80077098(&D_800D0438);
            break;
        case 7:
            func_8005BBFC(&D_800E20C0);
            func_80057460(&D_800E20C0, D_8011FB20, D_8011FB3C, D_8011FB24, D_8011FB28, D_8011FB2C, D_8011FB30, D_8011FB34, D_8011FB38);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x125, 0xCA, spA4 + 0xE13C, 0xFF, 0xFF, 0xFF, 0xFF);
            func_800767C0(&D_800D18B8);
            func_800767C0(&D_800D1954);
            func_800767C0(&D_800D19F0);
            func_800767C0(&D_800D1A8C);
            func_800767C0(&D_800D1B28);
            func_800767C0(&D_800D1BC4);
            func_800767C0(&D_800D1C60);
            func_800767C0(&D_800D1CFC);
            func_800767C0(&D_800D1D98);
            func_800767C0(&D_800D1E34);
            func_800767C0(&D_800D1ED0);
            func_800767C0(&D_800D1F6C);
            func_8005BE40(&D_800E20C0);
            break;
        }
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 1) {
            temp_t4 = M2C_FIELD(spA4, u32 *, 0xE4E8);
            temp_t3 = M2C_FIELD(spA4, u32 *, 0xE4F0);
            if (temp_t4 < temp_t3) {
                var_s0 = temp_t3 - temp_t4;
            } else {
                
            }
            func_8005BBFC((var_s0 = 0, &D_800E20C0));
            func_80071480(var_s0, (s8 *) spA4 + 8, 0x157, 0xE6, 0xFF, 0xFF, 0xFF, 0xFF);
            func_8005BE40(&D_800E20C0);
        }
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 2) {
            func_8005BBFC(&D_800E20C0);
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, 0x157, 0xE6, 0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(&sp84, "%d", M2C_FIELD(spA4, s32 *, 0xE4F4));
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x118, 0x104, &sp84, 0xFF, 0xFF, 0xFF, 0xFF);
            func_8005BE40(&D_800E20C0);
        }
    }
    if (D_800CFED4 == 2) {
        func_8005BBFC(&D_800E20C0);
        func_80057460(&D_800E20C0, D_8011FAE0, D_8011FAFC, D_8011FAE4, D_8011FAE8, D_8011FAEC, D_8011FAF0, D_8011FAF4, D_8011FAF8);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xA9, 0xC8, spA4 + 0xE13C, 0xFF, 0, 0, 0xFF);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xA9, 0xE7, spA4 + 0xE214, 0, 0xFF, 0, 0xFF);
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 1) {
            func_80057460(&D_800E20C0, D_8011FB00, D_8011FB1C, D_8011FB04, D_8011FB08, D_8011FB0C, D_8011FB10, D_8011FB14, D_8011FB18);
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4F0) - M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, D_8011FB04 + 0x32, D_8011FB08 + 0xF, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 2) {
            sprintf(&sp70, "%d", M2C_FIELD(spA4, s32 *, 0xE4F4));
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xBE, 0x117, &sp70, 0xFF, 0xFF, 0xFF, 0xFF);
            func_80057460(&D_800E20C0, D_8011FB00, D_8011FB1C, D_8011FB04, D_8011FB08, D_8011FB0C, D_8011FB10, D_8011FB14, D_8011FB18);
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, D_8011FB04 + 0x32, D_8011FB08 + 0xF, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        func_8005BE40(&D_800E20C0);
        sp6C = D_800E20C0;
        D_800E20C0 += 8;
        M2C_FIELD(sp6C, s32 *, 0) = 0xE7000000;
        M2C_FIELD(sp6C, s32 *, 4) = 0;
    }
    if (D_800CFED4 == 3) {
        func_8005BBFC(&D_800E20C0);
        func_80057460(&D_800E20C0, D_8011FAE0, D_8011FAFC, D_8011FAE4, D_8011FAE8, D_8011FAEC, D_8011FAF0, D_8011FAF4, D_8011FAF8);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x27, 0xEA, spA4 + 0xE13C, 0xFF, 0, 0, 0xFF);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x7B, 0xEA, spA4 + 0xE214, 0, 0xFF, 0, 0xFF);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xCF, 0xEA, spA4 + 0xE2EC, 0, 0, 0xFF, 0xFF);
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 1) {
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4F0) - M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, 0xD8, 0x10A, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 2) {
            sprintf(&sp58, "%d", M2C_FIELD(spA4, s32 *, 0xE4F4));
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xBC, 0x109, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, 0xD9, 0x116, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        func_8005BE40(&D_800E20C0);
        sp54 = D_800E20C0;
        D_800E20C0 += 8;
        M2C_FIELD(sp54, s32 *, 0) = 0xE7000000;
        M2C_FIELD(sp54, s32 *, 4) = 0;
    }
    if (D_800CFED4 == 4) {
        func_8005BBFC(&D_800E20C0);
        func_80057460(&D_800E20C0, D_8011FAE0, D_8011FAFC, D_8011FAE4, D_8011FAE8, D_8011FAEC, D_8011FAF0, D_8011FAF4, D_8011FAF8);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x27, 0xEA, spA4 + 0xE13C, 0xFF, 0, 0, 0xFF);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x7B, 0xEA, spA4 + 0xE214, 0, 0xFF, 0, 0xFF);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xCF, 0xEA, spA4 + 0xE2EC, 0, 0, 0xFF, 0xFF);
        func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x124, 0xEA, spA4 + 0xE3C4, 0xFF, 0xFF, 0, 0xFF);
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 1) {
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4F0) - M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, 0xD8, 0x10A, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if (M2C_FIELD(spA4, u8 *, 0xE4EC) == 2) {
            sprintf(&sp40, "%d", M2C_FIELD(spA4, s32 *, 0xE4F4));
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0xBC, 0x109, &sp40, 0xFF, 0xFF, 0xFF, 0xFF);
            func_80071480(M2C_FIELD(spA4, u32 *, 0xE4E8), (s8 *) spA4 + 8, 0xD9, 0x116, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        func_8005BE40(&D_800E20C0);
        sp3C = D_800E20C0;
        D_800E20C0 += 8;
        M2C_FIELD(sp3C, s32 *, 0) = 0xE7000000;
        M2C_FIELD(sp3C, s32 *, 4) = 0;
    }
    if (D_800CFEE8 == 0xC) {
        if (D_800D04B8 < 0x14) {
            func_8005BBFC(&D_800E20C0);
            func_80077960(&D_800E20C0, (s8 *) spA4 + 8, 0x109, 0x6E, "PRESS START", 0xFF, 0xFF, 0xFF, 0xFF);
            func_8005BE40(&D_800E20C0);
        }
        D_800D04B8 = (s32) (func_800A3AF0() + D_800D04B8) % 30;
    }
}
