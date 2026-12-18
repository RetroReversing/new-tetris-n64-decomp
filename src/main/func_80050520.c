#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_80110A00[];
extern u8 *D_8011EF10;
extern u8 D_8011EF21;
extern u8 *D_8011F220;
extern u8 *D_8011F230;
extern u8 *D_8011F260;
extern u8 *D_8011FB70;
extern u8 *D_8011FB80;
extern u8 *D_8011FB90;
extern u8 *D_8011FBA0;
extern u8 *D_8011FBC0;
extern u8 *D_8011FBD0;
extern u8 *D_8011FBE0;
extern u8 *D_8011FBF0;
extern s32 *D_8011FC00;
extern u8 *D_8011FC10;
extern u8 *D_8011FC70;
extern s32 D_8011FC80;
extern u8 *D_8011FCB0;

void func_80050520(u8 arg0) {
    register u8 *base;
    D_8011EF21 = arg0;
    base = D_80110A00;
    D_8011F230 = ((u8 **)(base + 0xE12C))[arg0];
    D_8011FCB0 = base + 0x80;
    D_8011FC70 = base + 0xE0E8;
    D_8011FC80 = *(s32 *)(D_8011F230 + 0x674C);
    D_8011F220 = D_8011F230 + 8;
    D_8011FC10 = D_8011F230 + 0x7D0;
    D_8011FB90 = D_8011F230 + 0x54;
    D_8011FBA0 = D_8011F230 + 0x44C;
    D_8011FBC0 = D_8011F230 + 0x768;
    D_8011F260 = D_8011F230 + 0x6750;
    D_8011EF10 = D_8011F230 + 0x6808;
    D_8011FBF0 = D_8011F230 + 0x3BC0;
    D_8011FC00 = D_8011F230 + 0x3BCC;
    D_8011FBE0 = D_8011F230 + 0x3BD4;
    D_8011FBD0 = D_8011F230 + 0x3BD8;
    D_8011FB70 = D_8011F230 + 0x830;
    D_8011FB80 = D_8011F230 + 0x12A0;
}

