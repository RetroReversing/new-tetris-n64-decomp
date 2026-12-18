#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800D2D80[];
extern u32 D_800D2D98;
extern u8 D_800D2D8B;
extern u8 D_800D2DA3;
extern s16 D_800CFED4;
extern s16 D_800D2E1C;
extern s8 D_800D3CF0;
extern u8 D_800D5688;
extern u8 D_800D57A0;
extern s32 D_800E20C0;
extern u8 D_80110A00[];
extern s8 D_8011EAED;
extern u8 D_8011EB45[];
extern u8 D_8011EB46[];
extern u8 D_8011EEEC;

s32 func_80042800(s32, u8, s32);
s32 func_80048934(s32, s32);
s32 func_800785E0(void *);
s32 func_8007A078(void *, s32);

void func_800A2884(void *arg0) {
    s32 i;

    if (*((u32 **)((u8 *)arg0 + 8)) == &D_800D2D98) {
        return;
    }
    if (((*(u8 **)((u8 *)arg0 + 8))[0xB] & 0x10) != 0x10) {
        return;
    }
    {
        for (i = 0; i < 4; i++) {
            D_8011EB45[i * 0xD8] = 0xFF;
            D_8011EB46[i * 0xD8] = 0;
        }
        D_800D2E1C = 0;
        if (*(u8 **)((u8 *)arg0 + 8) == D_800D2D80) {
            (*(u8 **)((u8 *)arg0 + 8))[0xB] = 0xE;
        }
        func_8007A078(*((u8 **)((u8 *)arg0 + 8)), 0);
        if (D_800D57A0 != 0) {
            func_8007A078(&D_800D2D80, 1);
            func_80042800(2, D_800D5688, D_800D57A0 - 1);
            D_800CFED4 = 2;
            D_8011EAED = 2;
            D_80110A00[0xE2E4] = 1;
        } else {
            D_800CFED4 = 1;
            D_8011EAED = 0;
        }
        func_800785E0(&D_800D2D80);
        D_800D3CF0 = 1;
        D_800E20C0 = func_80048934(D_800E20C0, 0);
        D_800E20C0 = func_80048934(D_800E20C0, 1);
        ((u8 *)arg0)[0x5D] = 0xFE;
        *((u32 **)((u8 *)arg0 + 8)) = (u32 *)&D_800D2D80;
        D_800D2DA3 = 0xF;
        D_800D2D8B = 0xE;
        D_8011EEEC = D_800D5688;
        ((u8 *)arg0)[0x61] = 0;
    }
}

