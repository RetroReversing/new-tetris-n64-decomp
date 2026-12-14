#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8003DFA0(void);
void func_8003E1E0(s8 *);
void func_8003F760(s8 *, u8, s8, u8, u8);
void func_80041DD0(void);
void *func_8007E03C(s32);
void func_80083560(u8 *, u8 *);
s32 func_800A35EC(s32, s32);

extern u8 D_800C5DF0[];
extern u8 D_800C5DF1[];
extern u8 D_800C5DF2[];
extern u8 D_800C5E00[];
extern u8 *D_800C5E04;
extern u8 D_800E1F50;
extern s8 D_800E1F51;
extern s8 D_800E1F52;
extern s8 D_800E1F55;
extern u8 D_800DB460[];
extern u8 D_800DB470[];

void func_80042800(u8 arg0, u8 arg1, u8 arg2) {
    register s32 i;
    u8 a30[4];
    u8 a2C[4];
    register s32 j;

    D_800C5E04 = func_8007E03C(0x47);
    if (D_800C5E04 != NULL) {
        for (i = 0; i < 4; i = (i + 1) & 0xFF) {
            if (arg0 & (1 << i)) {
                a30[i] = 1;
            } else {
                a30[i] = 0;
            }
            a2C[i] = 0;
        }
        j = 0;
        if ((a30[j] == 0) || (a2C[j] != 0)) {
            for (;;) {
                j = (j + 1) & 0xFF;
                if (a30[j] == 0) {
                    continue;
                }
                if (a2C[j] != 0) {
                    continue;
                }
                break;
            }
        }
        D_800C5E04[0] = j;
        if (arg2 == 6) {
            arg2 = func_800A35EC(0, 4);
        }
        if ((s32) arg2 >= 5) {
            func_80083560(D_800DB460, D_800DB470);
        }
        if (D_800E1F50 != 0) {
            D_800C5E04[1] = D_800C5E00[0];
        } else {
            D_800C5E04[1] = D_800C5DF0[arg2 * 3];
        }
        if (arg1 == 2) {
            D_800C5E04[1] = D_800C5E04[1] & ~8;
        }
        if (D_800E1F50 != 0) {
            D_800C5E04[2] = D_800C5E00[1];
            D_800C5E04[3] = D_800C5E00[2];
        } else {
            D_800C5E04[2] = D_800C5DF1[arg2 * 3];
            D_800C5E04[3] = D_800C5DF2[arg2 * 3];
        }
        if (arg0 == 1) {
            D_800C5E04[1] = D_800C5E04[1] | 0x18;
            D_800C5E04[3] = 5;
        }
        D_800C5E04[4] = 0;
        func_8003F760(D_800C5E04 + 5, 0, -1, 4, 6);
        if (D_800C5E04[1] & 8) {
            func_8003E1E0(D_800C5E04 + 0x2E);
        }
        func_80041DD0();
        func_8003DFA0();
        D_800E1F52 = 0;
        D_800E1F51 = 0;
        D_800E1F55 = -1;
    }
}

