#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 sprintf(s32, char *);
extern s32 D_800D2FC4[];
extern s32 D_800D2FD8[];
extern s32 D_800D2FEC[];
extern s32 D_800D3000[];
extern s32 D_800D3014[];
extern s32 D_800D3028[];
extern char D_800DDE60[];
extern char D_800DDE68[];
extern char D_800DDE70[];
extern char D_800DDE78[];
extern char D_800DDE80[];
extern char D_800DDE88[];
extern char D_800DDE90[];
extern char D_800DDE98[];
extern char D_800DDEA4[];
extern char D_800DDEB0[];
extern char D_800DDEB8[];
extern char D_800DDEC0[];
extern char D_800DDEC8[];
extern char D_800DDED0[];
extern char D_800DDED8[];

void func_8007BDD8(s32 arg0) {
    s32 sp1C;

    sprintf(arg0 + 0xF0C, D_800DDE60);
    sprintf(arg0 + 0xF24, D_800DDE68);
    sprintf(arg0 + 0xF3C, D_800DDE70);
    sprintf(arg0 + 0xF54, D_800DDE78);
    sprintf(arg0 + 0xF6C, D_800DDE80);
    sprintf(arg0 + 0xF84, D_800DDE88);
    sprintf(arg0 + 0xF9C, D_800DDE90);
    sprintf(arg0 + 0xFB4, D_800DDE98);
    sprintf(arg0 + 0xFCC, D_800DDEA4);
    sprintf(arg0 + 0xFE4, D_800DDEB0);
    sprintf(arg0 + 0xFFC, D_800DDEB8);
    sprintf(arg0 + 0x1014, D_800DDEC0);
    sprintf(arg0 + 0x102C, D_800DDEC8);
    sprintf(arg0 + 0x1044, D_800DDED0);
    sprintf(arg0 + 0x105C, D_800DDED8);
    for (sp1C = 0; sp1C < 5; sp1C++) {
        *(s8 *)(arg0 + sp1C * 0x18 + 0xF16) = 0;
        *(s8 *)(arg0 + sp1C * 0x18 + 0xF17) = 0;
        *(s8 *)(arg0 + sp1C * 0x18 + 0xF8E) = 0;
        *(s8 *)(arg0 + sp1C * 0x18 + 0xF8F) = 0;
        *(s8 *)(arg0 + sp1C * 0x18 + 0x1006) = 0;
        *(s8 *)(arg0 + sp1C * 0x18 + 0x1007) = 0;
        *(s32 *)(arg0 + sp1C * 0x18 + 0xF18) = D_800D2FC4[sp1C];
        *(s32 *)(arg0 + sp1C * 0x18 + 0xF90) = D_800D2FD8[sp1C];
        *(s32 *)(arg0 + sp1C * 0x18 + 0x1008) = D_800D2FEC[sp1C];
        *(s32 *)(arg0 + sp1C * 0x18 + 0xF1C) = D_800D3000[sp1C];
        *(s32 *)(arg0 + sp1C * 0x18 + 0xF94) = D_800D3014[sp1C];
        *(s32 *)(arg0 + sp1C * 0x18 + 0x100C) = D_800D3028[sp1C];
    }
}

