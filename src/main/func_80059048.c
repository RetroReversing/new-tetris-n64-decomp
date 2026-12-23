#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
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
extern s16 displayListBatchState;
extern u8 D_800D0168;
extern u8 D_800D016C;
extern u8 D_800D0170;
extern u8 D_800D0174;

void func_80059048(s32 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    
    s32 sp134;
    s32 sp130;
    s32 sp12C;
    s32 sp128;
    s32 sp124;
    s32 *sp120, *sp11C, *sp118, *sp114, *sp110, *sp10C;
    s32 *sp108, *sp104, *sp100, *spFC, *spF8, *spF4, *spF0;
    s32 *spEC, *spE8, *spE4, *spE0, *spDC, *spD8, *spD4, *spD0;
    s32 *spCC, *spC8, *spC4, *spC0, *spBC, *spB8, *spB4, *spB0;
    s32 *spAC, *spA8, *spA4, *spA0, *sp9C, *sp98, *sp94, *sp90;
    s32 *sp8C, *sp88, *sp84, *sp80, *sp7C, *sp78, *sp74, *sp70;
    s32 *sp6C, *sp68, *sp64, *sp60, *sp5C, *sp58, *sp54, *sp50;
    s32 *sp4C, *sp48, *sp44, *sp40, *sp3C, *sp38, *sp34, *sp30;
    s32 *sp2C, *sp28, *sp24, *sp20, *sp1C, *sp18, *sp14, *sp10;
    s32 *spC, *sp8;

    if ((arg1 != NULL) && (arg11 != 0) && (sp12C = (s32) M2C_FIELD(arg1, u16 *, 0), sp128 = (s32) M2C_FIELD(arg1, u16 *, 2), sp124 = (s32) M2C_FIELD(arg1, u16 *, 4), (sp12C > 0)) && (sp128 > 0) && (arg4 >= arg2) && (arg5 >= arg3)) {
        if (displayListBatchState != sp124) {
            switch (sp124) {
            case 0:
                D_800D0160 = 0x800;
                sp120 = *arg0;
                *arg0 += 2;
                M2C_FIELD(sp120, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp120, s32 *, 4) = 0;
                goto block_16;
            case 2:
                D_800D0160 = 0x800;
                sp11C = *arg0;
                *arg0 += 2;
                M2C_FIELD(sp11C, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp11C, s32 *, 4) = 0;
                goto block_16;
            case 1:
                D_800D0160 = 0x1000;
                sp118 = *arg0;
                *arg0 += 2;
                M2C_FIELD(sp118, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp118, s32 *, 4) = 0;
                goto block_16;
            case 3:
                D_800D0160 = 0x800;
                goto block_16;
            }
        } else {
block_16:
            sp134 = (s32) D_800D0160 / (s32) (((arg4 - arg2) + 4) & 0xFFFC);
            if (sp134 > 0) {
                if ((D_800D0168 != arg8) || (D_800D016C != arg9) || (D_800D0170 != arg10) || (D_800D0174 != arg11) || (displayListBatchState != sp124)) {
                    if ((arg11 == 0xFF) && (arg8 == 0xFF) && (arg9 == 0xFF) && (arg10 == 0xFF)) {
                        sp114 = *arg0;
                        *arg0 += 2;
                        M2C_FIELD(sp114, s32 *, 0) = 0xFCFFFFFF;
                        M2C_FIELD(sp114, s32 *, 4) = 0xFFFCF279;
                    } else {
                        if (((D_800D0168 == 0xFF) && (D_800D016C == 0xFF) && (D_800D0170 == 0xFF) && (D_800D0174 == 0xFF)) || (displayListBatchState != sp124)) {
                            sp110 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp110, s32 *, 0) = 0xFC119623;
                            M2C_FIELD(sp110, s32 *, 4) = 0xFF2FFFFF;
                        }
                        sp10C = *arg0;
                        *arg0 += 2;
                        M2C_FIELD(sp10C, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(sp10C, s32 *, 4) = (s32) (((arg8 & 0xFF) << 0x18) | ((arg9 & 0xFF) << 0x10) | ((arg10 & 0xFF) << 8) | (arg11 & 0xFF));
                    }
                    D_800D0168 = (u8) arg8;
                    D_800D016C = (u8) arg9;
                    D_800D0170 = (u8) arg10;
                    D_800D0174 = (u8) arg11;
                }
                displayListBatchState = (s16) sp124;
                sp130 = (arg5 - arg3) + 1;
                if (sp130 != 0) {
                    do {
                        if (sp130 > sp134) {
                            switch (sp124) {
                            case 0:
                                sp108 = *arg0;
                                *arg0 += 2;
                                *sp108 = ((sp12C - 1) & 0xFFF) | 0xFD100000;
                                M2C_FIELD(sp108, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                sp104 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp104, s32 *, 0) = ((((s32) (((arg4 - arg2) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(sp104, s32 *, 4) = 0x07080200;
                                sp100 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp100, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp100, s32 *, 4) = 0;
                                spFC = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spFC, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spFC, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | 0x07000000 | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                spF8 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spF8, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spF8, s32 *, 4) = 0;
                                spF4 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spF4, s32 *, 0) = ((((s32) (((arg4 - arg2) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(spF4, s32 *, 4) = 0x80200;
                                spF0 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spF0, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spF0, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                break;
                            case 1:
                                spEC = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spEC, s32 *, 0) = (((sp12C >> 1) - 1) & 0xFFF) | 0xFD880000;
                                M2C_FIELD(spEC, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                spE8 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spE8, s32 *, 0) = ((((s32) (((s32) ((arg4 - arg2) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                                M2C_FIELD(spE8, s32 *, 4) = 0x07080200;
                                spE4 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spE4, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spE4, s32 *, 4) = 0;
                                spE0 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spE0, s32 *, 0) = (((arg2 * 2) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spE0, s32 *, 4) = (s32) ((((arg4 * 2) & 0xFFF) << 0xC) | 0x07000000 | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                spDC = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spDC, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spDC, s32 *, 4) = 0;
                                spD8 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spD8, s32 *, 0) = ((((s32) (((s32) ((arg4 - arg2) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                                M2C_FIELD(spD8, s32 *, 4) = 0x80200;
                                spD4 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spD4, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spD4, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                break;
                            case 2:
                                spD0 = *arg0;
                                *arg0 += 2;
                                *spD0 = ((sp12C - 1) & 0xFFF) | 0xFD680000;
                                M2C_FIELD(spD0, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                spCC = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spCC, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(spCC, s32 *, 4) = 0x07080200;
                                spC8 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spC8, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spC8, s32 *, 4) = 0;
                                spC4 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spC4, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spC4, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | 0x07000000 | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                spC0 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spC0, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spC0, s32 *, 4) = 0;
                                spBC = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spBC, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(spBC, s32 *, 4) = 0x80200;
                                spB8 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spB8, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spB8, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                break;
                            case 3:
                                spB4 = *arg0;
                                *arg0 += 2;
                                *spB4 = ((sp12C - 1) & 0xFFF) | 0xFD480000;
                                M2C_FIELD(spB4, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                spB0 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spB0, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(spB0, s32 *, 4) = 0x07080200;
                                spAC = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spAC, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spAC, s32 *, 4) = 0;
                                spA8 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spA8, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(spA8, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | 0x07000000 | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                spA4 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spA4, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spA4, s32 *, 4) = 0;
                                spA0 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(spA0, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(spA0, s32 *, 4) = 0x80200;
                                sp9C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp9C, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp9C, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((((arg5 - sp130) + sp134) * 4) & 0xFFF));
                                break;
                            }
                            sp98 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp98, s32 *, 0) = 0xF2000000;
                            M2C_FIELD(sp98, s32 *, 4) = (s32) ((((((arg4 - arg2 + 1) << 2) - 1) & 0xFFF) << 0xC) | (((sp134 * 4) - 1) & 0xFFF));
                            sp94 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp94, s32 *, 0) = ((((((arg6 + arg4) - arg2) * 4) + 3) & 0xFFF) << 0xC) | 0xE4000000 | ((((arg7 + sp134) * 4) - 1) & 0xFFF);
                            M2C_FIELD(sp94, s32 *, 4) = (s32) ((((arg6 * 4) & 0xFFF) << 0xC) | (((arg7 * 4) + 3) & 0xFFF));
                            sp90 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp90, s32 *, 0) = 0xE1000000;
                            M2C_FIELD(sp90, s32 *, 4) = 0;
                            sp8C = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp8C, s32 *, 0) = 0xF1000000;
                            M2C_FIELD(sp8C, s32 *, 4) = 0x04000400;
                            sp130 -= sp134;
                            arg7 += sp134;
                            arg3 += sp134;
                        } else {
                            switch (sp124) {
                            case 0:
                                sp88 = *arg0;
                                *arg0 += 2;
                                *sp88 = ((sp12C - 1) & 0xFFF) | 0xFD100000;
                                M2C_FIELD(sp88, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                sp84 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp84, s32 *, 0) = ((((s32) (((arg4 - arg2) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(sp84, s32 *, 4) = 0x07080200;
                                sp80 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp80, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp80, s32 *, 4) = 0;
                                sp7C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp7C, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp7C, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | 0x07000000 | ((arg5 * 4) & 0xFFF));
                                sp78 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp78, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp78, s32 *, 4) = 0;
                                sp74 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp74, s32 *, 0) = ((((s32) (((arg4 - arg2) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(sp74, s32 *, 4) = 0x80200;
                                sp70 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp70, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp70, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((arg5 * 4) & 0xFFF));
                                break;
                            case 1:
                                sp6C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp6C, s32 *, 0) = (((sp12C >> 1) - 1) & 0xFFF) | 0xFD880000;
                                M2C_FIELD(sp6C, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                sp68 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp68, s32 *, 0) = ((((s32) (((s32) ((arg4 - arg2) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                                M2C_FIELD(sp68, s32 *, 4) = 0x07080200;
                                sp64 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp64, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp64, s32 *, 4) = 0;
                                sp60 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp60, s32 *, 0) = (((arg2 * 2) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp60, s32 *, 4) = (s32) ((((arg4 * 2) & 0xFFF) << 0xC) | 0x07000000 | ((arg5 * 4) & 0xFFF));
                                sp5C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp5C, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp5C, s32 *, 4) = 0;
                                sp58 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp58, s32 *, 0) = ((((s32) (((s32) ((arg4 - arg2) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                                M2C_FIELD(sp58, s32 *, 4) = 0x80200;
                                sp54 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp54, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp54, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((arg5 * 4) & 0xFFF));
                                break;
                            case 2:
                                sp50 = *arg0;
                                *arg0 += 2;
                                *sp50 = ((sp12C - 1) & 0xFFF) | 0xFD680000;
                                M2C_FIELD(sp50, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                sp4C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp4C, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(sp4C, s32 *, 4) = 0x07080200;
                                sp48 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp48, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp48, s32 *, 4) = 0;
                                sp44 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp44, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp44, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | 0x07000000 | ((arg5 * 4) & 0xFFF));
                                sp40 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp40, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp40, s32 *, 4) = 0;
                                sp3C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp3C, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(sp3C, s32 *, 4) = 0x80200;
                                sp38 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp38, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp38, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((arg5 * 4) & 0xFFF));
                                break;
                            case 3:
                                sp34 = *arg0;
                                *arg0 += 2;
                                *sp34 = ((sp12C - 1) & 0xFFF) | 0xFD480000;
                                M2C_FIELD(sp34, M2C_UNK **, 4) = (void *) (arg1 + 8);
                                sp30 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp30, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(sp30, s32 *, 4) = 0x07080200;
                                sp2C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp2C, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp2C, s32 *, 4) = 0;
                                sp28 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp28, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp28, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | 0x07000000 | ((arg5 * 4) & 0xFFF));
                                sp24 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp24, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp24, s32 *, 4) = 0;
                                sp20 = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp20, s32 *, 0) = ((((s32) ((arg4 - arg2) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(sp20, s32 *, 4) = 0x80200;
                                sp1C = *arg0;
                                *arg0 += 2;
                                M2C_FIELD(sp1C, s32 *, 0) = (((arg2 * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((arg5 - sp130 + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp1C, s32 *, 4) = (s32) ((((arg4 * 4) & 0xFFF) << 0xC) | ((arg5 * 4) & 0xFFF));
                                break;
                            }
                            sp18 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp18, s32 *, 0) = 0xF2000000;
                            M2C_FIELD(sp18, s32 *, 4) = (s32) ((((((arg4 - arg2) * 4) + 3) & 0xFFF) << 0xC) | (((sp130 * 4) - 1) & 0xFFF));
                            sp14 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp14, s32 *, 0) = ((((((arg6 + arg4) - arg2) * 4) + 3) & 0xFFF) << 0xC) | 0xE4000000 | ((((arg7 + sp130) * 4) - 1) & 0xFFF);
                            M2C_FIELD(sp14, s32 *, 4) = (s32) ((((arg6 * 4) & 0xFFF) << 0xC) | ((arg7 * 4) & 0xFFF));
                            sp10 = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(sp10, s32 *, 0) = 0xE1000000;
                            M2C_FIELD(sp10, s32 *, 4) = 0;
                            spC = *arg0;
                            *arg0 += 2;
                            M2C_FIELD(spC, s32 *, 0) = 0xF1000000;
                            M2C_FIELD(spC, s32 *, 4) = 0x04000400;
                            sp130 = 0;
                        }
                    } while (sp130 != 0);
                }
                sp8 = *arg0;
                *arg0 += 2;
                M2C_FIELD(sp8, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp8, s32 *, 4) = 0;
            }
        }
    }
}

