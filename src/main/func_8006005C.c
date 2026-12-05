#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;

void func_80068B7C(s16 *);
void func_80070A34(void);
void func_80070C40(u16);
void func_80070C70(s16, s16);
void func_80070CB8(s16, s16);
void func_8007104C(u8 *, s16, s16);
extern u8 D_800D01E0[];
extern u8 *D_8011EF10;
extern u8 D_8011EF21;
extern u8 *D_8011F260;

void func_8006005C(u8 arg0) {
    u16 unused;
    s16 sp4C;
    s16 sp4A;
    u8 sp49;
    u8 sp48;
    u8 sp38[0x10];
    s16 sp2C[6];
    u8 sp2B;

    func_80070C40(0xA00);
    func_80070C70(0x500, 0xA00);
    func_80070CB8(*(s16 *)(D_8011F260 + 0xB0), *(s16 *)(D_8011F260 + 0xB2));
    func_80070A34();
    sp2B = D_8011EF21;
    *(U4 *)&sp2C[0] = *(U4 *)&D_800D01E0[arg0 * 0x10 + sp2B * 8];
    *(U4 *)&sp2C[4] = *(U4 *)((u8 *)&D_800D01E0[arg0 * 0x10 + sp2B * 8] + 4);
    sp2C[2] = (sp2C[0] + sp2C[4]) >> 1;
    sp2C[3] = (sp2C[1] + sp2C[5]) >> 1;
    func_8007104C(sp38, sp2C[0] * 4, sp2C[1] * 4);
    func_8007104C(sp38 + 4, sp2C[2] * 4, sp2C[3] * 4);
    func_8007104C(sp38 + 8, sp2C[4] * 4, sp2C[5] * 4);
    func_8007104C(sp38 + 0xC, sp2C[4] * 4, sp2C[5] * 4);
    sp48 = 0xFF;
    sp49 = 0xFF;
    sp4A = 0xC0;
    sp4C = 0xC0;
    func_80068B7C(sp38);
    switch (D_8011EF21) {
    case 0:
        *(s16 *)(D_8011EF10 + 0x14) = 0xA9;
        *(s16 *)(D_8011EF10 + 0x16) = 0xBA;
        break;
    case 1:
        *(s16 *)(D_8011EF10 + 0x14) = 0xA9;
        *(s16 *)(D_8011EF10 + 0x16) = 0xD9;
        break;
    }
}

