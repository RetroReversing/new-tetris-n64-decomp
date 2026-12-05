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

extern s32 D_800D0160;
extern s16 D_800D0164;
extern u8 D_800D0168;
extern u8 D_800D016C;
extern u8 D_800D0170;
extern u8 D_800D0174;

void func_8005BEE0(s32 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14) {
    s32 sp16C;
    s32 sp168;
    s32 sp164;
    s32 sp160;
    s32 sp15C;
    s32 sp158;
    s32 sp154;
    s32 *sp150;
    s32 *sp14C;
    s32 *sp148;
    s32 *sp144;
    s32 *sp140;
    s32 *sp13C;
    s32 *sp138;
    s32 *sp134;
    s32 *sp130;
    s32 *sp12C;
    s32 *sp128;
    s32 *sp124;
    s32 *sp120;
    s32 *sp11C;
    s32 *sp118;
    s32 *sp114;
    s32 *sp110;
    s32 *sp10C;
    s32 *sp108;
    s32 *sp104;
    s32 *sp100;
    s32 *spFC;
    s32 *spF8;
    s32 *spF4;
    s32 *spF0;
    s32 *spEC;
    s32 *spE8;
    s32 *spE4;
    s32 *spE0;
    s32 *spDC;
    s32 *spD8;
    s32 *spD4;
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
    s32 *temp_t1_2;
    s32 *temp_t2;
    s32 *temp_t2_2;
    s32 *temp_t2_3;
    s32 *temp_t2_4;
    s32 *temp_t2_5;
    s32 *temp_t2_6;
    s32 *temp_t2_7;
    s32 *temp_t2_8;
    s32 *temp_t2_9;
    s32 *temp_t3;
    s32 *temp_t4;
    s32 *temp_t4_2;
    s32 *temp_t5;
    s32 *temp_t5_2;
    s32 *temp_t5_3;
    s32 *temp_t5_4;
    s32 *temp_t5_5;
    s32 *temp_t6;
    s32 *temp_t6_2;
    s32 *temp_t6_3;
    s32 *temp_t7;
    s32 *temp_t7_2;
    s32 *temp_t7_3;
    s32 *temp_t7_4;
    s32 *temp_t7_5;
    s32 *temp_t8;
    s32 *temp_t8_2;
    s32 *temp_t9;
    s32 *temp_t9_2;
    s32 *temp_t9_3;
    s32 temp_lo;

    if ((arg1 != NULL) && (arg12 != 0) && (sp164 = (s32) M2C_FIELD(arg1, u16 *, 0), sp160 = (s32) M2C_FIELD(arg1, u16 *, 2), sp15C = (s32) M2C_FIELD(arg1, u16 *, 4), sp158 = ((s32) ((((arg5 - arg3) + 1) << 0xC) + 0xFFF) / arg13) - 5, sp154 = ((s32) ((((arg6 - arg4) + 2) << 0xC) + 0xFFF) / arg14) - 9, (sp164 > 0)) && (sp160 > 0)) {
        if (D_800D0164 != sp15C) {
            if (sp15C != 0) {
                if (sp15C != 1) {
                    if (sp15C != 2) {
                        if (sp15C != 3) {
                            return;
                        }
                        D_800D0160 = 0x800;
                        sp144 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp144, s32 *, 0) = 0xE3001001;
                        M2C_FIELD(sp144, s32 *, 4) = 0x8000;
                        sp140 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp140, s32 *, 0) = 0xFD100000;
                        M2C_FIELD(sp140, s32 *, 4) = arg2;
                        sp13C = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp13C, s32 *, 0) = 0xE8000000;
                        M2C_FIELD(sp13C, s32 *, 4) = 0;
                        sp138 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp138, s32 *, 0) = 0xF5000100;
                        M2C_FIELD(sp138, s32 *, 4) = 0x07000000;
                        sp134 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp134, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(sp134, s32 *, 4) = 0;
                        sp130 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp130, s32 *, 0) = 0xF0000000;
                        M2C_FIELD(sp130, s32 *, 4) = 0x073FC000;
                        sp12C = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp12C, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(sp12C, s32 *, 4) = 0;
                        goto block_15;
                    }
                    D_800D0160 = 0x800;
                    sp14C = *arg0;
                    *arg0 += 8;
                    M2C_FIELD(sp14C, s32 *, 0) = 0xE3001001;
                    M2C_FIELD(sp14C, s32 *, 4) = 0;
                    goto block_15;
                }
                D_800D0160 = 0x1000;
                sp148 = *arg0;
                *arg0 += 8;
                M2C_FIELD(sp148, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp148, s32 *, 4) = 0;
                goto block_15;
            }
            D_800D0160 = 0x800;
            sp150 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp150, s32 *, 0) = 0xE3001001;
            M2C_FIELD(sp150, s32 *, 4) = 0;
            goto block_15;
        }
        sp128 = *arg0;
        *arg0 += 8;
        M2C_FIELD(sp128, s32 *, 0) = 0xFD100000;
        M2C_FIELD(sp128, s32 *, 4) = arg2;
        sp124 = *arg0;
        *arg0 += 8;
        M2C_FIELD(sp124, s32 *, 0) = 0xE8000000;
        M2C_FIELD(sp124, s32 *, 4) = 0;
        sp120 = *arg0;
        *arg0 += 8;
        M2C_FIELD(sp120, s32 *, 0) = 0xF5000100;
        M2C_FIELD(sp120, s32 *, 4) = 0x07000000;
        sp11C = *arg0;
        *arg0 += 8;
        M2C_FIELD(sp11C, s32 *, 0) = 0xE6000000;
        M2C_FIELD(sp11C, s32 *, 4) = 0;
        sp118 = *arg0;
        *arg0 += 8;
        M2C_FIELD(sp118, s32 *, 0) = 0xF0000000;
        M2C_FIELD(sp118, s32 *, 4) = 0x073FC000;
        sp114 = *arg0;
        *arg0 += 8;
        M2C_FIELD(sp114, s32 *, 0) = 0xE7000000;
        M2C_FIELD(sp114, s32 *, 4) = 0;
block_15:
        temp_lo = (s32) D_800D0160 / (s32) ((sp164 + 3) & 0xFFFC);
        sp16C = temp_lo;
        if (temp_lo > 0) {
            if ((D_800D0168 != arg9) || (D_800D016C != arg10) || (D_800D0170 != arg11) || (D_800D0174 != arg12) || (D_800D0164 != sp15C)) {
                if ((arg12 == 0xFF) && (arg9 == 0xFF) && (arg10 == 0xFF) && (arg11 == 0xFF)) {
                    sp110 = *arg0;
                    *arg0 += 8;
                    M2C_FIELD(sp110, s32 *, 0) = 0xFCFFFFFF;
                    M2C_FIELD(sp110, s32 *, 4) = 0xFFFCF279;
                } else {
                    if (((D_800D0168 == 0xFF) && (D_800D016C == 0xFF) && (D_800D0170 == 0xFF) && (D_800D0174 == 0xFF)) || (D_800D0164 != sp15C)) {
                        sp10C = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp10C, s32 *, 0) = 0xFC119623;
                        M2C_FIELD(sp10C, s32 *, 4) = 0xFF2FFFFF;
                    }
                    sp108 = *arg0;
                    *arg0 += 8;
                    M2C_FIELD(sp108, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(sp108, s32 *, 4) = (s32) (((arg9 & 0xFF) << 0x18) | ((arg10 & 0xFF) << 0x10) | ((arg11 & 0xFF) << 8) | (arg12 & 0xFF));
                }
                D_800D0168 = (u8) arg9;
                D_800D016C = (u8) arg10;
                D_800D0170 = (u8) arg11;
                D_800D0174 = (u8) arg12;
            }
            D_800D0164 = (s16) sp15C;
            sp168 = sp160;
            if (sp160 != 0) {
                do {
                    if (sp16C < sp168) {
                        if (sp15C != 0) {
                            if (sp15C != 1) {
                                if (sp15C != 2) {
                                    if (sp15C != 3) {

                                    } else {
                                        temp_t9 = *arg0;
                                        spB0 = temp_t9;
                                        *arg0 += 8;
                                        *spB0 = ((sp164 - 1) & 0xFFF) | 0xFD480000;
                                        M2C_FIELD(temp_t9, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                        temp_t2 = *arg0;
                                        spAC = temp_t2;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t2, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                        M2C_FIELD(spAC, s32 *, 4) = 0x07080200;
                                        spA8 = *arg0;
                                        *arg0 += 8;
                                        M2C_FIELD(spA8, s32 *, 0) = 0xE6000000;
                                        M2C_FIELD(spA8, s32 *, 4) = 0;
                                        temp_t2_2 = *arg0;
                                        spA4 = temp_t2_2;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t2_2, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                                        M2C_FIELD(spA4, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                                        spA0 = *arg0;
                                        *arg0 += 8;
                                        M2C_FIELD(spA0, s32 *, 0) = 0xE7000000;
                                        M2C_FIELD(spA0, s32 *, 4) = 0;
                                        temp_t9_2 = *arg0;
                                        sp9C = temp_t9_2;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t9_2, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                        M2C_FIELD(sp9C, s32 *, 4) = 0x80200;
                                        temp_t2_3 = *arg0;
                                        sp98 = temp_t2_3;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t2_3, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                                        M2C_FIELD(sp98, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                                    }
                                } else {
                                    temp_t6 = *arg0;
                                    spCC = temp_t6;
                                    *arg0 += 8;
                                    *spCC = ((sp164 - 1) & 0xFFF) | 0xFD680000;
                                    M2C_FIELD(temp_t6, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                    temp_t2_4 = *arg0;
                                    spC8 = temp_t2_4;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t2_4, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                    M2C_FIELD(spC8, s32 *, 4) = 0x07080200;
                                    spC4 = *arg0;
                                    *arg0 += 8;
                                    M2C_FIELD(spC4, s32 *, 0) = 0xE6000000;
                                    M2C_FIELD(spC4, s32 *, 4) = 0;
                                    temp_t2_5 = *arg0;
                                    spC0 = temp_t2_5;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t2_5, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                                    M2C_FIELD(spC0, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                                    spBC = *arg0;
                                    *arg0 += 8;
                                    M2C_FIELD(spBC, s32 *, 0) = 0xE7000000;
                                    M2C_FIELD(spBC, s32 *, 4) = 0;
                                    temp_t6_2 = *arg0;
                                    spB8 = temp_t6_2;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t6_2, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                    M2C_FIELD(spB8, s32 *, 4) = 0x80200;
                                    temp_t2_6 = *arg0;
                                    spB4 = temp_t2_6;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t2_6, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                                    M2C_FIELD(spB4, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                                }
                            } else {
                                spE8 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(spE8, s32 *, 0) = (((sp164 >> 1) - 1) & 0xFFF) | 0xFD880000;
                                M2C_FIELD(spE8, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                spE4 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(spE4, s32 *, 0) = ((((s32) ((sp164 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                                M2C_FIELD(spE4, s32 *, 4) = 0x07080200;
                                spE0 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(spE0, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spE0, s32 *, 4) = 0;
                                temp_t1 = *arg0;
                                spDC = temp_t1;
                                *arg0 += 8;
                                M2C_FIELD(temp_t1, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                                M2C_FIELD(spDC, s32 *, 4) = (s32) (((((sp164 - 1) * 2) & 0xFFF) << 0xC) | 0x07000000 | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                                spD8 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(spD8, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spD8, s32 *, 4) = 0;
                                spD4 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(spD4, s32 *, 0) = ((((s32) ((sp164 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                                M2C_FIELD(spD4, s32 *, 4) = 0x80200;
                                temp_t2_7 = *arg0;
                                spD0 = temp_t2_7;
                                *arg0 += 8;
                                M2C_FIELD(temp_t2_7, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                                M2C_FIELD(spD0, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                            }
                        } else {
                            temp_t5 = *arg0;
                            sp104 = temp_t5;
                            *arg0 += 8;
                            *sp104 = ((sp164 - 1) & 0xFFF) | 0xFD100000;
                            M2C_FIELD(temp_t5, M2C_UNK **, 4) = (void *) (arg1 + 8);
                            sp100 = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(sp100, s32 *, 0) = ((((s32) ((sp164 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                            M2C_FIELD(sp100, s32 *, 4) = 0x07080200;
                            spFC = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(spFC, s32 *, 0) = 0xE6000000;
                            M2C_FIELD(spFC, s32 *, 4) = 0;
                            temp_t8 = *arg0;
                            spF8 = temp_t8;
                            *arg0 += 8;
                            M2C_FIELD(temp_t8, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                            M2C_FIELD(spF8, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                            spF4 = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(spF4, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(spF4, s32 *, 4) = 0;
                            spF0 = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(spF0, s32 *, 0) = ((((s32) ((sp164 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                            M2C_FIELD(spF0, s32 *, 4) = 0x80200;
                            temp_t6_3 = *arg0;
                            spEC = temp_t6_3;
                            *arg0 += 8;
                            M2C_FIELD(temp_t6_3, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                            M2C_FIELD(spEC, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((((sp160 - sp168) + sp16C) - 1) * 4) & 0xFFF));
                        }
                        sp94 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp94, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(sp94, s32 *, 4) = (s32) (((((sp164 * 4) - 1) & 0xFFF) << 0xC) | (((sp16C * 4) - 1) & 0xFFF));
                        temp_t5_2 = *arg0;
                        sp90 = temp_t5_2;
                        *arg0 += 8;
                        *sp90 = (((((arg7 + sp164) * 4) - 1) & 0xFFF) << 0xC) | 0xE4000000 | ((((((arg8 + sp160) - sp168) + sp16C) * 4) - 1) & 0xFFF);
                        M2C_FIELD(temp_t5_2, M2C_UNK **, 4) = (void *) ((((arg7 * 4) & 0xFFF) << 0xC) | ((((arg8 + sp160) - sp168) * 4) & 0xFFF));
                        sp8C = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp8C, s32 *, 0) = 0xE1000000;
                        M2C_FIELD(sp8C, s32 *, 4) = 0;
                        sp88 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp88, s32 *, 0) = 0xF1000000;
                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((arg13 & 0xFFFF) << 0x10) | (arg14 & 0xFFFF));
                        sp168 -= sp16C;
                    } else {
                        if (sp15C != 0) {
                            if (sp15C != 1) {
                                if (sp15C != 2) {
                                    if (sp15C != 3) {

                                    } else {
                                        temp_t5_3 = *arg0;
                                        sp30 = temp_t5_3;
                                        *arg0 += 8;
                                        *sp30 = ((sp164 - 1) & 0xFFF) | 0xFD480000;
                                        M2C_FIELD(temp_t5_3, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                        temp_t7 = *arg0;
                                        sp2C = temp_t7;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t7, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                        M2C_FIELD(sp2C, s32 *, 4) = 0x07080200;
                                        sp28 = *arg0;
                                        *arg0 += 8;
                                        M2C_FIELD(sp28, s32 *, 0) = 0xE6000000;
                                        M2C_FIELD(sp28, s32 *, 4) = 0;
                                        temp_t7_2 = *arg0;
                                        sp24 = temp_t7_2;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t7_2, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                                        M2C_FIELD(sp24, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((sp160 - 1) * 4) & 0xFFF));
                                        sp20 = *arg0;
                                        *arg0 += 8;
                                        M2C_FIELD(sp20, s32 *, 0) = 0xE7000000;
                                        M2C_FIELD(sp20, s32 *, 4) = 0;
                                        temp_t4 = *arg0;
                                        sp1C = temp_t4;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t4, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                        M2C_FIELD(sp1C, s32 *, 4) = 0x80200;
                                        temp_t8_2 = *arg0;
                                        sp18 = temp_t8_2;
                                        *arg0 += 8;
                                        M2C_FIELD(temp_t8_2, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                                        M2C_FIELD(sp18, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((sp160 - 1) * 4) & 0xFFF));
                                    }
                                } else {
                                    temp_t5_4 = *arg0;
                                    sp4C = temp_t5_4;
                                    *arg0 += 8;
                                    *sp4C = ((sp164 - 1) & 0xFFF) | 0xFD680000;
                                    M2C_FIELD(temp_t5_4, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                    temp_t7_3 = *arg0;
                                    sp48 = temp_t7_3;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t7_3, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                    M2C_FIELD(sp48, s32 *, 4) = 0x07080200;
                                    sp44 = *arg0;
                                    *arg0 += 8;
                                    M2C_FIELD(sp44, s32 *, 0) = 0xE6000000;
                                    M2C_FIELD(sp44, s32 *, 4) = 0;
                                    temp_t7_4 = *arg0;
                                    sp40 = temp_t7_4;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t7_4, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                                    M2C_FIELD(sp40, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((sp160 - 1) * 4) & 0xFFF));
                                    sp3C = *arg0;
                                    *arg0 += 8;
                                    M2C_FIELD(sp3C, s32 *, 0) = 0xE7000000;
                                    M2C_FIELD(sp3C, s32 *, 4) = 0;
                                    temp_t4_2 = *arg0;
                                    sp38 = temp_t4_2;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t4_2, s32 *, 0) = ((((s32) (sp164 + 7) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                    M2C_FIELD(sp38, s32 *, 4) = 0x80200;
                                    temp_t2_8 = *arg0;
                                    sp34 = temp_t2_8;
                                    *arg0 += 8;
                                    M2C_FIELD(temp_t2_8, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                                    M2C_FIELD(sp34, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((sp160 - 1) * 4) & 0xFFF));
                                }
                            } else {
                                sp68 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(sp68, s32 *, 0) = (((sp164 >> 1) - 1) & 0xFFF) | 0xFD880000;
                                M2C_FIELD(sp68, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                sp64 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(sp64, s32 *, 0) = ((((s32) ((sp164 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                                M2C_FIELD(sp64, s32 *, 4) = 0x07080200;
                                sp60 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(sp60, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp60, s32 *, 4) = 0;
                                temp_t5_5 = *arg0;
                                sp5C = temp_t5_5;
                                *arg0 += 8;
                                M2C_FIELD(temp_t5_5, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                                M2C_FIELD(sp5C, s32 *, 4) = (s32) (((((sp164 - 1) * 2) & 0xFFF) << 0xC) | 0x07000000 | (((sp160 - 1) * 4) & 0xFFF));
                                sp58 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(sp58, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp58, s32 *, 4) = 0;
                                sp54 = *arg0;
                                *arg0 += 8;
                                M2C_FIELD(sp54, s32 *, 0) = ((((s32) ((sp164 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                                M2C_FIELD(sp54, s32 *, 4) = 0x80200;
                                temp_t3 = *arg0;
                                sp50 = temp_t3;
                                *arg0 += 8;
                                M2C_FIELD(temp_t3, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                                M2C_FIELD(sp50, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((sp160 - 1) * 4) & 0xFFF));
                            }
                        } else {
                            temp_t1_2 = *arg0;
                            sp84 = temp_t1_2;
                            *arg0 += 8;
                            *sp84 = ((sp164 - 1) & 0xFFF) | 0xFD100000;
                            M2C_FIELD(temp_t1_2, M2C_UNK **, 4) = (void *) (arg1 + 8);
                            sp80 = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(sp80, s32 *, 0) = ((((s32) ((sp164 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                            M2C_FIELD(sp80, s32 *, 4) = 0x07080200;
                            sp7C = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(sp7C, s32 *, 0) = 0xE6000000;
                            M2C_FIELD(sp7C, s32 *, 4) = 0;
                            temp_t7_5 = *arg0;
                            sp78 = temp_t7_5;
                            *arg0 += 8;
                            M2C_FIELD(temp_t7_5, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF4000000;
                            M2C_FIELD(sp78, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | 0x07000000 | (((sp160 - 1) * 4) & 0xFFF));
                            sp74 = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(sp74, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(sp74, s32 *, 4) = 0;
                            sp70 = *arg0;
                            *arg0 += 8;
                            M2C_FIELD(sp70, s32 *, 0) = ((((s32) ((sp164 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                            M2C_FIELD(sp70, s32 *, 4) = 0x80200;
                            temp_t9_3 = *arg0;
                            sp6C = temp_t9_3;
                            *arg0 += 8;
                            M2C_FIELD(temp_t9_3, s32 *, 0) = (((sp160 - sp168) * 4) & 0xFFF) | 0xF2000000;
                            M2C_FIELD(sp6C, s32 *, 4) = (s32) (((((sp164 - 1) * 4) & 0xFFF) << 0xC) | (((sp160 - 1) * 4) & 0xFFF));
                        }
                        sp14 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp14, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(sp14, s32 *, 4) = (s32) (((((sp164 * 4) - 1) & 0xFFF) << 0xC) | (((sp168 * 4) - 1) & 0xFFF));
                        temp_t2_9 = *arg0;
                        sp10 = temp_t2_9;
                        *arg0 += 8;
                        M2C_FIELD(temp_t2_9, s32 *, 0) = (((((arg7 + sp164) * 4) - 1) & 0xFFF) << 0xC) | 0xE4000000 | ((((arg8 + sp160) * 4) - 1) & 0xFFF);
                        M2C_FIELD(sp10, s32 *, 4) = (s32) ((((arg7 * 4) & 0xFFF) << 0xC) | ((((arg8 + sp160) - sp168) * 4) & 0xFFF));
                        spC = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(spC, s32 *, 0) = 0xE1000000;
                        M2C_FIELD(spC, s32 *, 4) = 0;
                        sp8 = *arg0;
                        *arg0 += 8;
                        M2C_FIELD(sp8, s32 *, 0) = 0xF1000000;
                        M2C_FIELD(sp8, s32 *, 4) = (s32) (((arg13 & 0xFFFF) << 0x10) | (arg14 & 0xFFFF));
                        sp168 = 0;
                    }
                } while (sp168 != 0);
            }
            sp4 = *arg0;
            *arg0 += 8;
            M2C_FIELD(sp4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(sp4, s32 *, 4) = 0;
        }
    }
}
