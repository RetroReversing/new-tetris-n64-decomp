#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8007C8B0(void);
void func_8007D458(void *);
void func_800A4364(void *, f32);
void func_800A43B0(void *, f32, f32);
void *func_800AC9C0();
void *func_800ACEA0(s32, s32 *);
s32 func_800ADE5C(s32, s32);
extern s32 D_800D3040;
extern s32 D_800D3044;
typedef struct { s32 *a; s32 *b; } PtrPair;
PtrPair D_800D3054;
extern u8 D_800D3060[];
extern f32 D_800DDFA0;
extern f32 D_800DDFA4;
extern s32 D_8011FD10;
extern void *D_8011FE9C;
extern void *D_8011FEA8;
extern s32 D_8011FEAC;
void func_8007CF40(u8 arg0)
{
  u8 *sp34;
  u8 *sp30;
  u8 *sp2C;
  u8 *sp28;
  u8 *sp24;
  u8 *sp20;
  u8 *sp1C;
  u8 *sp18;
  D_800D3040 = (s32) arg0;
  D_8011FE9C = func_800AC9C0();
  func_800A4364(D_8011FE9C, 110.0f);
  func_800A43B0(D_8011FE9C, 0.01f, 64.0f);
 do { D_8011FEA8 = func_800ACEA0(0x15E, &D_800D3044); *((f32 *) (((char *) D_8011FEA8) + 0x10C)) = 2.0f; *((f32 *) (((char *) D_8011FEA8) + 0x110)) = 0.25f; *((f32 *) (((char *) D_8011FEA8) + 0x104)) = D_800DDFA0; *((f32 *) (((char *) D_8011FEA8) + 0x108)) = D_800DDFA4; *((f32 *) (((char *) D_8011FEA8) + 0xD8)) = 0.0f; *((f32 *) (((char *) D_8011FEA8) + 0xDC)) = 0.5f; *((f32 *) (((char *) D_8011FEA8) + 0xE0)) = 1.0f; *((f32 *) (((char *) D_8011FEA8) + 0xE8)) = 2.0f; *((f32 *) (((char *) D_8011FEA8) + 0xEC)) = 0.5f; *((f32 *) (((char *) D_8011FEA8) + 0xF0)) = 1.0f; *((s32 *) (((char *) D_8011FEA8) + 0xD4)) = 0x15E; *((f32 *) (((char *) D_8011FEA8) + 0x114)) = 1.0f; D_800D3054.b = &D_8011FD10; sp34 = (u8 *) (D_800D3054.a = (s32 *) D_800D3060); sp30 = sp34; sp34 += 8; *((s32 *) (((char *) sp30) + 0)) = 0xFD900000; *((s32 *) (((char *) sp30) + 4)) = (((s32) (&D_8011FD10)) - ((s32) (&D_800D3044))) + 0x0AFFFFF8; sp2C = sp34; sp34 += 8; *((s32 *) (((char *) sp2C) + 0)) = 0xF5900000; *((s32 *) (((char *) sp2C) + 4)) = 0x07010040; sp28 = sp34; sp34 += 8; *((s32 *) (((char *) sp28) + 0)) = 0xE6000000; *((s32 *) (((char *) sp28) + 4)) = 0; sp24 = sp34; sp34 += 8; } while (0);
  *((s32 *) (((char *) sp24) + 0)) = 0xF3000000;
  *((s32 *) (((char *) sp24) + 4)) = 0x0707F400;
  sp20 = sp34;
  sp34 += 8;
  *((s32 *) (((char *) sp20) + 0)) = 0xE7000000;
  *((s32 *) (((char *) sp20) + 4)) = 0;
  sp1C = sp34;
  sp34 += 8;
  *((s32 *) (((char *) sp1C) + 0)) = 0xF5880400;
  *((s32 *) (((char *) sp1C) + 4)) = 0x10040;
  sp18 = sp34;
  sp34 += 8;
  *((s32 *) (((char *) sp18) + 0)) = 0xF2000000;
  *((s32 *) (((char *) sp18) + 4)) = 0x3C03C;
  func_8007C8B0();
  func_8007D458(D_8011FEA8);
  D_8011FEAC = func_800ADE5C(0x190, 0x12C);
}

