#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 D_800D0160;
extern s16 displayListBatchState;
extern u8 D_800D0168;
extern u8 D_800D016C;
extern u8 D_800D0170;
extern u8 D_800D0174;

void func_8005AA9C(s32 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14) {
    s32 w0, w1, sw, h, v;
    s32 *g0;
    s32 *g1;
    s32 *g2;
    s32 *g3;
    s32 *g4;
    s32 *g5;
    s32 *g6;
    s32 *g7;
    s32 *g8;
    s32 *g9;
    s32 *g10;
    s32 *g11;
    s32 *g12;
    s32 *g13;
    s32 *g14;
    s32 *g15;
    s32 *g16;
    s32 *g17;
    s32 *g18;
    s32 *g19;
    s32 *g20;
    s32 *g21;
    s32 *g22;
    s32 *g23;
    s32 *g24;
    s32 *g25;
    s32 *g26;
    s32 *g27;
    s32 *g28;
    s32 *g29;
    s32 *g30;
    s32 *g31;
    s32 *g32;
    s32 *g33;
    s32 *g34;
    s32 *g35;
    s32 *g36;
    s32 *g37;
    s32 *g38;
    s32 *g39;
    s32 *g40;
    s32 *g41;
    s32 *g42;
    s32 *g43;
    s32 *g44;
    s32 *g45;
    s32 *g46;
    s32 *g47;
    s32 *g48;
    s32 *g49;
    s32 *g50;
    s32 *g51;

    if (arg1 != NULL && arg12 != 0) {
        w0 = *(u16 *)(arg1 + 0);
        w1 = *(u16 *)(arg1 + 2);
        sw = *(u16 *)(arg1 + 4);
        h = ((((arg5 - arg3) + 1) << 0xC) + 0xFFF) / arg13 - 5;
        v = ((((arg6 - arg4) + 2) << 0xC) + 0xFFF) / arg14 - 9;
        if (w0 <= 0 || w1 <= 0 || arg5 < arg3 || arg6 < arg4) return;
        {
            if (displayListBatchState != sw) {
                switch (sw) {
                case 0:
                    D_800D0160 = 0x800;
                    g0 = *arg0; *arg0 += 2;
                    g0[0] = 0xE3001001; g0[1] = 0;
                    break;
                case 2:
                    D_800D0160 = 0x800;
                    g1 = *arg0; *arg0 += 2;
                    g1[0] = 0xE3001001; g1[1] = 0;
                    break;
                case 1:
                    D_800D0160 = 0x1000;
                    g2 = *arg0; *arg0 += 2;
                    g2[0] = 0xE3001001; g2[1] = 0;
                    break;
                case 3:
                    D_800D0160 = 0x800;
                    g3 = *arg0; *arg0 += 2;
                    g3[0] = 0xE3001001; g3[1] = 0x8000;
                    g4 = *arg0; *arg0 += 2;
                    g4[0] = 0xFD100000; g4[1] = arg2;
                    g5 = *arg0; *arg0 += 2;
                    g5[0] = 0xE8000000; g5[1] = 0;
                    g6 = *arg0; *arg0 += 2;
                    g6[0] = 0xF5000100; g6[1] = 0x07000000;
                    g7 = *arg0; *arg0 += 2;
                    g7[0] = 0xE6000000; g7[1] = 0;
                    g8 = *arg0; *arg0 += 2;
                    g8[0] = 0xF0000000; g8[1] = 0x073FC000;
                    g9 = *arg0; *arg0 += 2;
                    g9[0] = 0xE7000000; g9[1] = 0;
                    break;
                default:
                    return;
                }
            } else {
                g10 = *arg0; *arg0 += 2;
                g10[0] = 0xFD100000; g10[1] = arg2;
                g11 = *arg0; *arg0 += 2;
                g11[0] = 0xE8000000; g11[1] = 0;
                g12 = *arg0; *arg0 += 2;
                g12[0] = 0xF5000100; g12[1] = 0x07000000;
                g13 = *arg0; *arg0 += 2;
                g13[0] = 0xE6000000; g13[1] = 0;
                g14 = *arg0; *arg0 += 2;
                g14[0] = 0xF0000000; g14[1] = 0x073FC000;
                g15 = *arg0; *arg0 += 2;
                g15[0] = 0xE7000000; g15[1] = 0;
            }
            if (D_800D0168 != arg9 || D_800D016C != arg10 || D_800D0170 != arg11 || D_800D0174 != arg12 || displayListBatchState != sw) {
                if (arg12 == 0xFF && arg9 == 0xFF && arg10 == 0xFF && arg11 == 0xFF) {
                    g16 = *arg0; *arg0 += 2;
                    g16[0] = 0xFCFFFFFF; g16[1] = 0xFFFCF279;
                } else {
                    if ((D_800D0168 == 0xFF && D_800D016C == 0xFF && D_800D0170 == 0xFF && D_800D0174 == 0xFF) || displayListBatchState != sw) {
                        g17 = *arg0; *arg0 += 2;
                        g17[0] = 0xFC119623; g17[1] = 0xFF2FFFFF;
                    }
                    g18 = *arg0; *arg0 += 2;
                    g18[0] = 0xFA000000;
                    g18[1] = (arg9 & 0xFF) << 0x18 | (arg10 & 0xFF) << 0x10 | (arg11 & 0xFF) << 8 | (arg12 & 0xFF);
                }
                D_800D0168 = arg9;
                D_800D016C = arg10;
                D_800D0170 = arg11;
                D_800D0174 = arg12;
            }
            displayListBatchState = sw;
            switch (sw) {
            case 0:
                g19 = *arg0; *arg0 += 2;
                g19[0] = ((w0 - 1) & 0xFFF) | 0xFD100000; g19[1] = (s32)(arg1 + 8);
                g20 = *arg0; *arg0 += 2;
                g20[0] = ((((arg5 - arg3) * 2 + 0xB) >> 3) & 0x1FF) << 9 | 0xF5100000; g20[1] = 0x07080200;
                g21 = *arg0; *arg0 += 2;
                g21[0] = 0xE6000000; g21[1] = 0;
                g22 = *arg0; *arg0 += 2;
                g22[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                g22[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) << 2) & 0xFFF);
                g23 = *arg0; *arg0 += 2;
                g23[0] = 0xE7000000; g23[1] = 0;
                g24 = *arg0; *arg0 += 2;
                g24[0] = ((((arg5 - arg3) * 2 + 0xB) >> 3) & 0x1FF) << 9 | 0xF5100000; g24[1] = 0x80200;
                g25 = *arg0; *arg0 += 2;
                g25[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                g25[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | (((arg6 + 1) << 2) & 0xFFF);
                break;
            case 1:
                g26 = *arg0; *arg0 += 2;
                g26[0] = (((w0 >> 1) - 1) & 0xFFF) | 0xFD880000; g26[1] = (s32)(arg1 + 8);
                g27 = *arg0; *arg0 += 2;
                g27[0] = ((((arg5 - arg3) + 2) >> 1) + 7 >> 3 & 0x1FF) << 9 | 0xF5880000; g27[1] = 0x07080200;
                g28 = *arg0; *arg0 += 2;
                g28[0] = 0xE6000000; g28[1] = 0;
                g29 = *arg0; *arg0 += 2;
                g29[0] = ((arg3 * 2) & 0xFFF) << 0xC | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                g29[1] = ((((arg5 + 1) << 1) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) << 2) & 0xFFF);
                g30 = *arg0; *arg0 += 2;
                g30[0] = 0xE7000000; g30[1] = 0;
                g31 = *arg0; *arg0 += 2;
                g31[0] = ((((arg5 - arg3) + 2) >> 1) + 7 >> 3 & 0x1FF) << 9 | 0xF5800000; g31[1] = 0x80200;
                g32 = *arg0; *arg0 += 2;
                g32[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                g32[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | (((arg6 + 1) << 2) & 0xFFF);
                break;
            case 2:
                g33 = *arg0; *arg0 += 2;
                g33[0] = ((w0 - 1) & 0xFFF) | 0xFD680000; g33[1] = (s32)(arg1 + 8);
                g34 = *arg0; *arg0 += 2;
                g34[0] = (((arg5 - arg3) + 9) >> 3 & 0x1FF) << 9 | 0xF5680000; g34[1] = 0x07080200;
                g35 = *arg0; *arg0 += 2;
                g35[0] = 0xE6000000; g35[1] = 0;
                g36 = *arg0; *arg0 += 2;
                g36[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                g36[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) << 2) & 0xFFF);
                g37 = *arg0; *arg0 += 2;
                g37[0] = 0xE7000000; g37[1] = 0;
                g38 = *arg0; *arg0 += 2;
                g38[0] = (((arg5 - arg3) + 9) >> 3 & 0x1FF) << 9 | 0xF5680000; g38[1] = 0x80200;
                g39 = *arg0; *arg0 += 2;
                g39[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                g39[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | (((arg6 + 1) << 2) & 0xFFF);
                break;
            case 3:
                g40 = *arg0; *arg0 += 2;
                g40[0] = ((w0 - 1) & 0xFFF) | 0xFD480000; g40[1] = (s32)(arg1 + 8);
                g41 = *arg0; *arg0 += 2;
                g41[0] = (((arg5 - arg3) + 9) >> 3 & 0x1FF) << 9 | 0xF5480000; g41[1] = 0x07080200;
                g42 = *arg0; *arg0 += 2;
                g42[0] = 0xE6000000; g42[1] = 0;
                g43 = *arg0; *arg0 += 2;
                g43[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF4000000 | ((arg4 * 4) & 0xFFF);
                g43[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | 0x07000000 | (((arg6 + 1) << 2) & 0xFFF);
                g44 = *arg0; *arg0 += 2;
                g44[0] = 0xE7000000; g44[1] = 0;
                g45 = *arg0; *arg0 += 2;
                g45[0] = (((arg5 - arg3) + 9) >> 3 & 0x1FF) << 9 | 0xF5480000; g45[1] = 0x80200;
                g46 = *arg0; *arg0 += 2;
                g46[0] = ((arg3 * 4) & 0xFFF) << 0xC | 0xF2000000 | ((arg4 * 4) & 0xFFF);
                g46[1] = ((((arg5 + 1) << 2) & 0xFFF) << 0xC) | (((arg6 + 1) << 2) & 0xFFF);
                break;
            }
            g47 = *arg0; *arg0 += 2;
            g47[0] = 0xF2000000;
            g47[1] = ((((((arg5 - arg3) + 1) << 2) + 3) & 0xFFF) << 0xC) | (((((arg6 - arg4) + 1) << 2) + 3) & 0xFFF);
            g48 = *arg0; *arg0 += 2;
            g48[0] = (((arg7 + h) & 0xFFF) << 0xC) | 0xE4000000 | ((arg8 + v) & 0xFFF);
            g48[1] = ((arg7 & 0xFFF) << 0xC) | (arg8 & 0xFFF);
            g49 = *arg0; *arg0 += 2;
            g49[0] = 0xE1000000; g49[1] = 0;
            g50 = *arg0; *arg0 += 2;
            g50[0] = 0xF1000000; g50[1] = ((arg13 & 0xFFFF) << 0x10) | (arg14 & 0xFFFF);
            g51 = *arg0; *arg0 += 2;
            g51[0] = 0xE7000000; g51[1] = 0;
        }
    }
}
