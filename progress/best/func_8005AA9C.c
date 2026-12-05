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

extern s32 D_800D0160;
extern s16 D_800D0164;
extern u8 D_800D0168;
extern u8 D_800D016C;
extern u8 D_800D0170;
extern u8 D_800D0174;

void func_8005AA9C(s32 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14) {
    s32 spE4;
    s32 spE0;
    s32 spDC;
    s32 spD8;
    s32 spD4;
    s32 *spD0;
    s32 *spCC;
    s32 *spC8;
    s32 *spC4;
    s32 *spC0;
    s32 *spBC;
    s32 *spB8;
    s32 *spB4;
    s32 *spB0;
    s32 *spAC;
    s32 *spA8;
    s32 *spA4;
    s32 *spA0;
    s32 *sp9C;
    s32 *sp98;
    s32 *sp94;
    s32 *sp90;
    s32 *sp8C;
    s32 *sp88;
    s32 *sp84;
    s32 *sp80;
    s32 *sp7C;
    s32 *sp78;
    s32 *sp74;
    s32 *sp70;
    s32 *sp6C;
    s32 *sp68;
    s32 *sp64;
    s32 *sp60;
    s32 *sp5C;
    s32 *sp58;
    s32 *sp54;
    s32 *sp50;
    s32 *sp4C;
    s32 *sp48;
    s32 *sp44;
    s32 *sp40;
    s32 *sp3C;
    s32 *sp38;
    s32 *sp34;
    s32 *sp30;
    s32 *sp2C;
    s32 *sp28;
    s32 *sp24;
    s32 *sp20;
    s32 *sp1C;
    s32 *sp18;
    s32 *sp14;
    s32 *sp10;
    s32 *spC;
    s32 *sp8;
    s32 *sp4;
    s32 *temp_t1;
    s32 *temp_t3;
    s32 *temp_t4;

    if ((arg1 != NULL) && (arg12 != 0) && (spE4 = (s32) M2C_FIELD(arg1, u16 *, 0), spE0 = (s32) M2C_FIELD(arg1, u16 *, 2), spDC = (s32) M2C_FIELD(arg1, u16 *, 4), spD8 = ((s32) ((((arg5 - arg3) + 1) << 0xC) + 0xFFF) / arg13) - 5, spD4 = ((s32) ((((arg6 - arg4) + 2) << 0xC) + 0xFFF) / arg14) - 9, (spE4 > 0)) && (spE0 > 0) && (arg5 >= arg3) && (arg6 >= arg4)) {
        if (D_800D0164 != spDC) {
            switch (spDC) {                         /* switch 1; irregular */
                D_800D0160 = 0x800;
                spD0 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spD0, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spD0, s32 *, 4) = 0;
                goto block_17;
                D_800D0160 = 0x800;
                spCC = *arg0;
                *arg0 += 8;
                M2C_FIELD(spCC, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spCC, s32 *, 4) = 0;
                goto block_17;
                D_800D0160 = 0x1000;
                spC8 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spC8, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spC8, s32 *, 4) = 0;
                goto block_17;
                D_800D0160 = 0x800;
                spC4 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spC4, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spC4, s32 *, 4) = 0x8000;
                spC0 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spC0, s32 *, 0) = 0xFD100000;
                M2C_FIELD(spC0, s32 *, 4) = arg2;
                spBC = *arg0;
                *arg0 += 8;
                M2C_FIELD(spBC, s32 *, 0) = 0xE8000000;
                M2C_FIELD(spBC, s32 *, 4) = 0;
                spB8 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spB8, s32 *, 0) = 0xF5000100;
                M2C_FIELD(spB8, s32 *, 4) = 0x07000000;
                spB4 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spB4, s32 *, 0) = 0xE6000000;
                M2C_FIELD(spB4, s32 *, 4) = 0;
                spB0 = *arg0;
                *arg0 += 8;
                M2C_FIELD(spB0, s32 *, 0) = 0xF0000000;
                M2C_FIELD(spB0, s32 *, 4) = 0x073FC000;
                spAC = *arg0;
                *arg0 += 8;
                M2C_FIELD(spAC, s32 *, 0) = 0xE7000000;
                M2C_FIELD(spAC, s32 *, 4) = 0;
                goto block_17;
            }
        } else {
            spA8 = *arg0;
            *arg0 += 8;
            M2C_FIELD(spA8, s32 *, 0) = 0xFD100000;
            M2C_FIELD(spA8, s32 *, 4) = arg2;
            spA4 = *arg0;
            *arg0 += 8;
            M2C_FIELD(spA4, s32 *, 0) = 0xE8000000;
            M2C_FIELD(spA4, s32 *, 4) = 0;
            spA0 = *arg0;
            *arg0 += 8;
            M2C_FIELD(spA0, s32 *, 0) = 0xF5000100;
            M2C_FIELD(spA0, s32 *, 4) = 0x07000000;
            sp9C = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp9C, s32 *, 0) = 0xE6000000;
            M2C_FIELD(sp9C, s32 *, 4) = 0;
            sp98 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp98, s32 *, 0) = 0xF0000000;
            M2C_FIELD(sp98, s32 *, 4) = 0x073FC000;
            sp94 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp94, s32 *, 0) = 0xE7000000;
            M2C_FIELD(sp94, s32 *, 4) = 0;
block_17:
            if ((D_800D0168 != arg9) || (D_800D016C != arg10) || (D_800D0170 != arg11) || (D_800D0174 != arg12) || (D_800D0164 != spDC)) {
                if ((arg12 == 0xFF) && (arg9 == 0xFF) && (arg10 == 0xFF) && (arg11 == 0xFF)) {
                    sp90 = *arg0;
                    *arg0 += 8;
                    M2C_FIELD(sp90, s32 *, 0) = 0xFCFFFFFF;
                    M2C_FIELD(sp90, s32 *, 4) = 0xFFFCF279;
                } else {
                    if (((D_800D0168 == 0xFF) && (D_800D016C == 0xFF) && (D_800D0170 == 0xFF) && (D_800D0174 == 0xFF)) || (D_800D0164 != spDC)) {
                        sp8C = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp8C, s32 *, 0) = 0xFC119623;
                        M2C_FIELD(sp8C, s32 *, 4) = 0xFF2FFFFF;
                    }
                    sp88 = *arg0;
                    *arg0 += 8;
                    M2C_FIELD(sp88, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(sp88, s32 *, 4) = (s32) (((arg9 & 0xFF) << 0x18) | ((arg10 & 0xFF) << 0x10) | ((arg11 & 0xFF) << 8) | (arg12 & 0xFF));
                }
                D_800D0168 = (u8) arg9;
                D_800D016C = (u8) arg10;
                D_800D0170 = (u8) arg11;
                D_800D0174 = (u8) arg12;
            }
            D_800D0164 = (s16) spDC;
            switch (spDC) {                         /* switch 2; irregular */
                temp_t3 = *arg0;
                sp84 = temp_t3;
                *arg0 += 8;
                *sp84 = ((spE4 - 1) & 0xFFF) | 0xFD100000;
                M2C_FIELD(temp_t3, M2C_UNK **, 4) = (void *) (arg1 + 8);
                sp80 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp80, s32 *, 0) = ((((s32) (((arg5 - arg3) * 2) + 0xB) >> 3) & 0x1FF) << 9) | 0xF5100000;
                M2C_FIELD(sp80, s32 *, 4) = 0x07080200;
                sp7C = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp7C, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp7C, s32 *, 4) = 0;
                sp78 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp78, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp78, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) * 4) & 0xFFF));
                sp74 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp74, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp74, s32 *, 4) = 0;
                sp70 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp70, s32 *, 0) = ((((s32) (((arg5 - arg3) * 2) + 0xB) >> 3) & 0x1FF) << 9) | 0xF5100000;
                M2C_FIELD(sp70, s32 *, 4) = 0x80200;
                sp6C = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp6C, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp6C, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | (((arg6 + 1) * 4) & 0xFFF));
                break;
                sp68 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp68, s32 *, 0) = (((spE4 >> 1) - 1) & 0xFFF) | 0xFD880000;
                M2C_FIELD(sp68, M2C_UNK **, 4) = (void *) (arg1 + 8);
                sp64 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp64, s32 *, 0) = ((((s32) (((s32) ((arg5 - arg3) + 2) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                M2C_FIELD(sp64, s32 *, 4) = 0x07080200;
                sp60 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp60, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp60, s32 *, 4) = 0;
                sp5C = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp5C, s32 *, 0) = (((arg3 * 2) & 0xFFF) << 0xC) | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp5C, s32 *, 4) = (s32) (((((arg5 + 1) * 2) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) * 4) & 0xFFF));
                sp58 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp58, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp58, s32 *, 4) = 0;
                sp54 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp54, s32 *, 0) = ((((s32) (((s32) ((arg5 - arg3) + 2) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                M2C_FIELD(sp54, s32 *, 4) = 0x80200;
                sp50 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp50, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp50, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | (((arg6 + 1) * 4) & 0xFFF));
                break;
                temp_t1 = *arg0;
                sp4C = temp_t1;
                *arg0 += 8;
                *sp4C = ((spE4 - 1) & 0xFFF) | 0xFD680000;
                M2C_FIELD(temp_t1, M2C_UNK **, 4) = (void *) (arg1 + 8);
                sp48 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp48, s32 *, 0) = ((((s32) ((arg5 - arg3) + 9) >> 3) & 0x1FF) << 9) | 0xF5680000;
                M2C_FIELD(sp48, s32 *, 4) = 0x07080200;
                sp44 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp44, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp44, s32 *, 4) = 0;
                sp40 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp40, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp40, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) * 4) & 0xFFF));
                sp3C = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp3C, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp3C, s32 *, 4) = 0;
                sp38 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp38, s32 *, 0) = ((((s32) ((arg5 - arg3) + 9) >> 3) & 0x1FF) << 9) | 0xF5680000;
                M2C_FIELD(sp38, s32 *, 4) = 0x80200;
                sp34 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp34, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp34, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | (((arg6 + 1) * 4) & 0xFFF));
                break;
                temp_t4 = *arg0;
                sp30 = temp_t4;
                *arg0 += 8;
                *sp30 = ((spE4 - 1) & 0xFFF) | 0xFD480000;
                M2C_FIELD(temp_t4, M2C_UNK **, 4) = (void *) (arg1 + 8);
                sp2C = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp2C, s32 *, 0) = ((((s32) ((arg5 - arg3) + 9) >> 3) & 0x1FF) << 9) | 0xF5480000;
                M2C_FIELD(sp2C, s32 *, 4) = 0x07080200;
                sp28 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp28, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp28, s32 *, 4) = 0;
                sp24 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp24, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp24, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) * 4) & 0xFFF));
                sp20 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp20, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp20, s32 *, 4) = 0;
                sp1C = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp1C, s32 *, 0) = ((((s32) ((arg5 - arg3) + 9) >> 3) & 0x1FF) << 9) | 0xF5480000;
                M2C_FIELD(sp1C, s32 *, 4) = 0x80200;
                sp18 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp18, s32 *, 0) = (((arg3 * 4) & 0xFFF) << 0xC) | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                M2C_FIELD(sp18, s32 *, 4) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | (((arg6 + 1) * 4) & 0xFFF));
                break;
            }
            sp14 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp14, s32 *, 0) = 0xF2000000;
            M2C_FIELD(sp14, s32 *, 4) = (s32) (((((((arg5 - arg3) + 1) * 4) + 3) & 0xFFF) << 0xC) | (((((arg6 - arg4) + 1) * 4) + 3) & 0xFFF));
            sp10 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp10, s32 *, 0) = (((arg7 + spD8) & 0xFFF) << 0xC) | 0xE4000000 | ((arg8 + spD4) & 0xFFF);
            M2C_FIELD(sp10, s32 *, 4) = (s32) (((arg7 & 0xFFF) << 0xC) | (arg8 & 0xFFF));
            spC = *arg0;
            *arg0 += 8;
            M2C_FIELD(spC, s32 *, 0) = 0xE1000000;
            M2C_FIELD(spC, s32 *, 4) = 0;
            sp8 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp8, s32 *, 0) = 0xF1000000;
            M2C_FIELD(sp8, s32 *, 4) = (s32) (((arg13 & 0xFFFF) << 0x10) | (arg14 & 0xFFFF));
            sp4 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(sp4, s32 *, 4) = 0;
        }
    }
}
