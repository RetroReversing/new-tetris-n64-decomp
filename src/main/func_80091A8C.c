#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8007868C(void *);
s32 func_800A2E2C();
extern char D_800D2D80[];
extern char D_800D2DB0[];
extern char D_800D2DC8[];
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern s32 D_800D3D00[];
extern s32 D_800D3D10[];
extern s32 *D_800D4CE4;
extern u8 D_800D4D39;
extern u8 D_800D4D3C;
extern char D_800D4E1C[];
extern s32 *D_800D501C;
extern u8 D_800D5071;
extern u8 D_800D5074;
extern char D_800D5180[];
extern s32 *D_800D57AC;
extern u8 D_800D5801;
extern u8 D_800D5804;
extern u8 D_800D5806;
extern char D_800D5850[];
extern s32 *D_800D5ACC;
extern u8 D_800D5B21;
extern u8 D_800D5B24;
extern s32 *D_800D5B30;
extern s32 *D_800D5B94;
extern s32 *D_800D5BF8;
extern char D_800D5D48[];

void func_80091A8C(void *arg0) {
    s32 *temp_t6;
    register u8 *temp_s0;

    temp_s0 = *(s32 **)((s8 *)arg0 + 0x124);
    if ((*(s32 *)((s8 *)temp_s0 + 0x2C) != 0) && (D_800D3CF8 == 0)) {
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D00 * 0x38)) + 0x1C) = 0xA0;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D00 * 0x38)) + 0x10) = 0xFF;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D00 * 0x38)) + 0x14) = 0xFF;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D00 * 0x38)) + 0x18) = 0xFF;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D10 * 0x38)) + 0x1C) = 0xA0;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D10 * 0x38)) + 0x10) = 0xFF;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D10 * 0x38)) + 0x14) = 0xFF;
        *(s32 *)((s8 *)(temp_s0 + (*D_800D3D10 * 0x38)) + 0x18) = 0xFF;
        D_800D3CF8 = *(s32 *)((s8 *)temp_s0 + 0x2C);
        D_800D3CFC = *(s32 *)((s8 *)temp_s0 + 0x30);
    }
    if (D_800D5850 == temp_s0) {
        func_8007868C(D_800D57AC);
        D_800D57AC = (s32 *)D_800D2D80;
        D_800D5801 = 0xFE;
        D_800D5804 = 0xFD;
        D_800D5806 = 0;
    }
    if (D_800D5D48 == temp_s0) {
        func_8007868C(D_800D5ACC);
        D_800D5ACC = (s32 *)D_800D2D80;
        D_800D5B21 = 0xFE;
        D_800D5B24 = 0xFD;
        D_800D5B30 = (s32 *)D_800D2D80;
        D_800D5B94 = (s32 *)D_800D2D80;
        D_800D5BF8 = (s32 *)D_800D2D80;
        func_800A2E2C();
    }
    if (D_800D5180 == temp_s0) {
        D_800D501C = func_8007868C(D_800D501C);
        D_800D501C = (s32 *)D_800D2DB0;
        D_800D5071 = 0xFE;
        D_800D5074 = 0xFC;
    }
    if (D_800D4E1C == temp_s0) {
        D_800D4CE4 = func_8007868C(D_800D4CE4);
        D_800D4CE4 = (s32 *)D_800D2DC8;
        D_800D4D39 = 0xF7;
        D_800D4D3C = 0xF9;
    }
}
