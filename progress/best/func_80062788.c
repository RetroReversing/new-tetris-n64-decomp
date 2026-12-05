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

void func_80076EC0();
s32 bzero();
s32 func_8004A34C();
s32 func_80061A3C();
s32 func_8007523C();
s32 func_800764A0();
s32 func_800764B8();
extern s16 D_800CFED4;
extern s32 *D_800D02B8;
extern s32 *D_800D02E8;
extern s32 *D_800D0318;
extern s32 *D_800D0348;
extern s32 *D_800D0378;
extern s32 *D_800D03A8;
extern s32 *D_800D03D8;
extern s32 *D_800D0408;
extern s32 *D_800D0438;
extern s32 *D_800D0468;
extern char D_800D0930[];
extern char D_800D0C30[];
extern char D_800D0E30[];
extern char D_800D1030[];
extern char D_800D10CC[];
extern char D_800D1168[];
extern char D_800D1204[];
extern char D_800D12A0[];
extern char D_800D133C[];
extern char D_800D13D8[];
extern char D_800D1474[];
extern char D_800D1510[];
extern char D_800D15AC[];
extern char D_800D1648[];
extern char D_800D16E4[];
extern char D_800D1780[];
extern char D_800D181C[];
extern char D_800D18B8[];
extern char D_800D1954[];
extern char D_800D19F0[];
extern char D_800D1A8C[];
extern char D_800D1B28[];
extern char D_800D1BC4[];
extern char D_800D1C60[];
extern char D_800D1CFC[];
extern char D_800D1D98[];
extern char D_800D1E34[];
extern char D_800D1ED0[];
extern char D_800D1F6C[];
extern char D_800D2008[];
extern char D_800D20A4[];
extern char D_800D2140[];
extern char D_800D21DC[];
extern char D_800D2278[];
extern char D_800D2314[];
extern char D_800D23B0[];
extern char D_800D244C[];
extern char D_800D24E8[];
extern char D_800D2584[];
extern char D_800D2620[];
extern char D_800D26BC[];
extern char D_800D2758[];
extern char D_800D27F4[];
extern char D_800D2890[];
extern char D_800D292C[];
extern char D_800D29C8[];
extern char D_800D2A64[];
extern char D_800D2C38[];
extern char D_8011FAE0[];
extern char D_8011FB40[];
extern s8 D_8011FB5C;

typedef struct { s32 w[8]; } __repair_words8;
void func_80062788(u32 arg0) {
    s16 sp26;
    s16 sp24;
    s16 sp22;
    s8 sp21;
    s8 sp20;
    register void *temp_t2;
    register void *temp_t3;
    register void *temp_t4;
    register void *temp_t6;
    register void *temp_t7;
    register void *temp_t8;

    func_8004A34C();
    if (D_800CFED4 == 1) {
        temp_t2 = (arg0 * 0x60) + D_800D0930;
        M2C_FIELD(D_8011FAE0, __repair_words8 *, 0x0) = *(__repair_words8 *) ((s8 *) temp_t2 + 0x0);
        temp_t3 = (arg0 * 0x60) + 0x20 + D_800D0930;
        M2C_FIELD(D_8011FAE0, s32 *, 0x20) = (s32) M2C_FIELD(temp_t3, s32 *, 0);
        M2C_FIELD(D_8011FAE0, s32 *, 0x24) = (s32) M2C_FIELD(temp_t3, s32 *, 4);
        M2C_FIELD(D_8011FAE0, s32 *, 0x28) = (s32) M2C_FIELD(temp_t3, s32 *, 8);
        M2C_FIELD(D_8011FAE0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_t3, s32 *, 0xC);
        M2C_FIELD(D_8011FAE0, s32 *, 0x30) = (s32) M2C_FIELD(temp_t3, s32 *, 0x10);
        M2C_FIELD(D_8011FAE0, s32 *, 0x34) = (s32) M2C_FIELD(temp_t3, s32 *, 0x14);
        M2C_FIELD(D_8011FAE0, s32 *, 0x38) = (s32) M2C_FIELD(temp_t3, s32 *, 0x18);
        M2C_FIELD(D_8011FAE0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_t3, s32 *, 0x1C);
        temp_t7 = (arg0 * 0x60) + 0x40 + D_800D0930;
        M2C_FIELD(D_8011FAE0, s32 *, 0x40) = (s32) M2C_FIELD(temp_t7, s32 *, 0);
        M2C_FIELD(D_8011FAE0, s32 *, 0x44) = (s32) M2C_FIELD(temp_t7, s32 *, 4);
        M2C_FIELD(D_8011FAE0, s32 *, 0x48) = (s32) M2C_FIELD(temp_t7, s32 *, 8);
        M2C_FIELD(D_8011FAE0, s32 *, 0x4C) = (s32) M2C_FIELD(temp_t7, s32 *, 0xC);
        M2C_FIELD(D_8011FAE0, s32 *, 0x50) = (s32) M2C_FIELD(temp_t7, s32 *, 0x10);
        M2C_FIELD(D_8011FAE0, s32 *, 0x54) = (s32) M2C_FIELD(temp_t7, s32 *, 0x14);
        M2C_FIELD(D_8011FAE0, s32 *, 0x58) = (s32) M2C_FIELD(temp_t7, s32 *, 0x18);
        M2C_FIELD(D_8011FAE0, s32 *, 0x5C) = (s32) M2C_FIELD(temp_t7, s32 *, 0x1C);
        func_8004A34C();
        switch (arg0) {                             /* switch 1 */
        case 0:                                     /* switch 1 */
            func_800764B8(D_800D1030);
            func_800764A0(D_800D10CC, D_800D1030);
            func_800764A0(D_800D1168, D_800D1030);
            func_800764A0(D_800D1204, D_800D1030);
            func_800764A0(D_800D12A0, D_800D1030);
            func_800764A0(D_800D133C, D_800D1030);
            func_800764A0(D_800D13D8, D_800D1030);
            func_800764A0(D_800D1474, D_800D1030);
            func_80076EC0(&D_800D02B8, 1U);
            bzero(&sp20, 8);
            sp20 = 0x11;
            sp21 = 0x40;
            sp24 = 0xD0;
            sp22 = 0x4A;
            sp26 = 0x80;
            func_8007523C(D_8011FB40, &sp20);
            break;
        case 1:                                     /* switch 1 */
            func_800764B8(D_800D2890);
            func_80076EC0(&D_800D03A8, 1U);
            func_80076EC0(&D_800D0468, 1U);
            break;
        case 2:                                     /* switch 1 */
            func_800764B8(D_800D292C);
            func_800764B8(D_800D29C8);
            func_800764B8(D_800D2A64);
            break;
        case 3:                                     /* switch 1 */
            func_800764B8(D_800D2008);
            func_80076EC0(&D_800D0318, 1U);
            func_80076EC0(&D_800D0408, 1U);
            break;
        case 4:                                     /* switch 1 */
            func_800764B8(D_800D2C38);
            func_80076EC0(&D_800D0378, 1U);
            break;
        case 5:                                     /* switch 1 */
            func_800764B8(D_800D1510);
            func_800764A0(D_800D15AC, D_800D1510);
            func_800764A0(D_800D1648, D_800D1510);
            func_800764A0(D_800D16E4, D_800D1510);
            func_800764A0(D_800D1780, D_800D1510);
            func_800764B8(D_800D181C);
            func_80076EC0(&D_800D02E8, 1U);
            func_80076EC0(&D_800D03D8, 1U);
            break;
        case 6:                                     /* switch 1 */
            func_800764B8(D_800D20A4);
            func_800764A0(D_800D2140, D_800D20A4);
            func_800764A0(D_800D21DC, D_800D20A4);
            func_800764A0(D_800D2278, D_800D20A4);
            func_800764A0(D_800D2314, D_800D20A4);
            func_800764A0(D_800D23B0, D_800D20A4);
            func_800764A0(D_800D244C, D_800D20A4);
            func_800764A0(D_800D24E8, D_800D20A4);
            func_800764A0(D_800D2584, D_800D20A4);
            func_800764A0(D_800D2620, D_800D20A4);
            func_800764A0(D_800D26BC, D_800D20A4);
            func_800764A0(D_800D2758, D_800D20A4);
            func_800764A0(D_800D27F4, D_800D20A4);
            func_80076EC0(&D_800D0348, 1U);
            func_80076EC0(&D_800D0438, 1U);
            break;
        case 7:                                     /* switch 1 */
            func_800764B8(D_800D18B8);
            func_800764A0(D_800D1954, D_800D18B8);
            func_800764A0(D_800D19F0, D_800D18B8);
            func_800764B8(D_800D1A8C);
            func_800764A0(D_800D1B28, D_800D1A8C);
            func_800764A0(D_800D1BC4, D_800D1A8C);
            func_800764A0(D_800D1C60, D_800D1A8C);
            func_800764A0(D_800D1CFC, D_800D1A8C);
            func_800764A0(D_800D1D98, D_800D1A8C);
            func_800764A0(D_800D1E34, D_800D1A8C);
            func_800764A0(D_800D1ED0, D_800D1A8C);
            func_800764B8(D_800D1F6C);
            break;
        }
        func_80061A3C(D_8011FAE0, (arg0 * 0x60) + D_800D0930);
        func_80061A3C(D_8011FAE0 + 0x20, (arg0 * 0x60) + 0x20 + D_800D0930);
        func_80061A3C(D_8011FAE0 + 0x40, (arg0 * 0x60) + 0x40 + D_800D0930);
    }
    if (D_800CFED4 == 2) {
        switch (arg0) {                             /* switch 2 */
        case 0:                                     /* switch 2 */
        case 1:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
        case 5:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
        case 7:                                     /* switch 2 */
            break;
        }
        temp_t4 = ((arg0 * 2) << 5) + D_800D0C30;
        M2C_FIELD(D_8011FAE0, s32 *, 0) = (s32) M2C_FIELD(temp_t4, s32 *, 0);
        M2C_FIELD(D_8011FAE0, s32 *, 4) = (s32) M2C_FIELD(temp_t4, s32 *, 4);
        M2C_FIELD(D_8011FAE0, s32 *, 8) = (s32) M2C_FIELD(temp_t4, s32 *, 8);
        M2C_FIELD(D_8011FAE0, s32 *, 0xC) = (s32) M2C_FIELD(temp_t4, s32 *, 0xC);
        M2C_FIELD(D_8011FAE0, s32 *, 0x10) = (s32) M2C_FIELD(temp_t4, s32 *, 0x10);
        M2C_FIELD(D_8011FAE0, s32 *, 0x14) = (s32) M2C_FIELD(temp_t4, s32 *, 0x14);
        M2C_FIELD(D_8011FAE0, s32 *, 0x18) = (s32) M2C_FIELD(temp_t4, s32 *, 0x18);
        M2C_FIELD(D_8011FAE0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_t4, s32 *, 0x1C);
        func_80061A3C(D_8011FAE0, ((arg0 * 2) << 5) + D_800D0C30);
        temp_t6 = ((arg0 * 2) << 5) + 0x20 + D_800D0C30;
        M2C_FIELD(D_8011FAE0, s32 *, 0x20) = (s32) M2C_FIELD(temp_t6, s32 *, 0);
        M2C_FIELD(D_8011FAE0, s32 *, 0x24) = (s32) M2C_FIELD(temp_t6, s32 *, 4);
        M2C_FIELD(D_8011FAE0, s32 *, 0x28) = (s32) M2C_FIELD(temp_t6, s32 *, 8);
        M2C_FIELD(D_8011FAE0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_t6, s32 *, 0xC);
        M2C_FIELD(D_8011FAE0, s32 *, 0x30) = (s32) M2C_FIELD(temp_t6, s32 *, 0x10);
        M2C_FIELD(D_8011FAE0, s32 *, 0x34) = (s32) M2C_FIELD(temp_t6, s32 *, 0x14);
        M2C_FIELD(D_8011FAE0, s32 *, 0x38) = (s32) M2C_FIELD(temp_t6, s32 *, 0x18);
        M2C_FIELD(D_8011FAE0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_t6, s32 *, 0x1C);
        func_80061A3C(D_8011FAE0 + 0x20, ((arg0 * 2) << 5) + 0x20 + D_800D0C30);
    }
    if (D_800CFED4 >= 3) {
        switch (arg0) {                             /* switch 3 */
        case 0:                                     /* switch 3 */
        case 1:                                     /* switch 3 */
        case 2:                                     /* switch 3 */
        case 3:                                     /* switch 3 */
        case 4:                                     /* switch 3 */
        case 5:                                     /* switch 3 */
        case 6:                                     /* switch 3 */
        case 7:                                     /* switch 3 */
            break;
        }
        temp_t8 = ((arg0 * 2) << 5) + D_800D0E30;
        M2C_FIELD(D_8011FAE0, s32 *, 0) = (s32) M2C_FIELD(temp_t8, s32 *, 0);
        M2C_FIELD(D_8011FAE0, s32 *, 4) = (s32) M2C_FIELD(temp_t8, s32 *, 4);
        M2C_FIELD(D_8011FAE0, s32 *, 8) = (s32) M2C_FIELD(temp_t8, s32 *, 8);
        M2C_FIELD(D_8011FAE0, s32 *, 0xC) = (s32) M2C_FIELD(temp_t8, s32 *, 0xC);
        M2C_FIELD(D_8011FAE0, s32 *, 0x10) = (s32) M2C_FIELD(temp_t8, s32 *, 0x10);
        M2C_FIELD(D_8011FAE0, s32 *, 0x14) = (s32) M2C_FIELD(temp_t8, s32 *, 0x14);
        M2C_FIELD(D_8011FAE0, s32 *, 0x18) = (s32) M2C_FIELD(temp_t8, s32 *, 0x18);
        M2C_FIELD(D_8011FAE0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_t8, s32 *, 0x1C);
        func_80061A3C(D_8011FAE0, ((arg0 * 2) << 5) + D_800D0E30);
    }
    D_8011FB5C = (s8) arg0;
}
