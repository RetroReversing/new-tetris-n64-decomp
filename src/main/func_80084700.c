#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 *alHeapDBAlloc(s32, s32, s32 *, s32, s32);
s32 alHeapInit(s32 *, s32 *, s32);
s32 func_8004A34C();
s32 func_800746C0(s32 *, void *, s32);
s32 *func_80074888(s32 *, s32);
s32 *func_8007E03C(s32 *);
s32 func_8007E328(s32 *);
s32 *func_8007E4A4();
s32 func_80085030(s32 *);
s32 func_80085408(s32 *);
s32 func_80085430(s32 *, s32, s32 *);
s32 func_80085D50(s32 *, s32 *, s32 *, s32, s32, s32);
s32 *func_80086138(s32 *, void *, s32, s32);
s32 func_80088C84(s32 *, s32, s32);
s32 func_800B3BFC();
s32 osWritebackDCacheAll();
extern s32 D_5B9AB0;
extern s32 *D_800D3990;
extern s32 D_800D3B28;
extern char D_800DF130[];
extern char D_800DF13C[];
extern char D_800DF150[];
extern char D_800DF164[];
extern char D_800DF1A0[];
extern char D_800DF1AC[];
extern char D_800DF1DC[];
extern char D_800DF1E8[];
extern s32 D_80120A70;
typedef struct S_80121FF0 { s16 unk0; s16 unk2; u8 unk4; } S_80121FF0;
S_80121FF0 D_80121FF0;
extern s32 *D_80122000;
extern s32 D_80122010;
extern s32 D_801235B0;
extern s32 D_80123A18;
extern s32 D_80124678;
extern s32 D_80125858;
extern s32 D_801264B8;
typedef struct S_80126778
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
} S_80126778;
extern S_80126778 D_80126778;
extern u8 *D_80126788;
extern void *D_8012678C;
extern void *D_80126790;
extern s32 D_80126794;
extern s32 *D_80126798;
extern s32 D_80128AD4;
extern u16 D_80128DD8;
extern s32 D_80128DDC;
extern s32 D_8034AD00;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; S_80126778 *unk14; s32 unk18; s8 unk1C; s32 unk20; } Cfg5C;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Cfg50;
void func_80084700(void)
{
  Cfg5C sp5C;
  Cfg50 sp50;
  s32 temp_t4;
  s32 sp48;
  D_80128DD8 = 0x4000;
  func_800B3BFC(&D_800DF130, D_80126778, &D_8034AD00, 0x40000);
  alHeapInit(&D_80126778, &D_8034AD00, 0x40000);
  func_800B3BFC(&D_800DF13C, &D_8034AD00);
  D_80126798 = &D_8034AD00;
  sp5C.unk0 = 0;
  sp5C.unk4 = 0x30;
  sp5C.unk8 = 0x60;
  sp5C.unk10 = 0;
  sp5C.unk1C = 1;
  sp5C.unk18 = 0;
  sp5C.unk14 = &D_80126778;
  sp50.unk0 = 0x8CA0;
  sp50.unk4 = 1;
  sp50.unk8 = 0x1400;
  func_80085430((s32 *) &sp5C, 0xC, (s32 *) &sp50);
  func_800B3BFC(&D_800DF150, ((s32) (&D_8034AD00)) - ((s32) D_80126798));
  D_80126788 = alHeapDBAlloc(0, 0, &D_80126778, 1, 0x10);
  D_8012678C = D_80126788;
  D_80122000 = D_80126788;
  func_80085D50(&D_80120A70, &D_80123A18, &D_80124678, 0x10, D_80128DD8, 1);
  func_80085D50(&D_80122010, &D_80125858, &D_801264B8, 0x10, 0x7FFF, 0);
  D_80122000 = func_8007E03C((s32 *) 0xBCF20);
  D_80126790 = func_8007E03C(func_80074888(&D_5B9AB0, 0));
  func_800B3BFC(&D_800DF164, &D_800DF1A0, func_80074888(&D_5B9AB0, 0), func_80074888(&D_5B9AB0, 0), D_80126790, func_8007E4A4());
  func_800746C0(&D_5B9AB0, D_80126790, 0);
  D_80126788 = func_80086138(&D_80120A70, D_80126790, D_80126794, 1); D_80121FF0.unk0 = 0; D_80121FF0.unk2 = 0; D_80121FF0.unk4 = 0; D_80128DDC = 5;
  func_8004A34C();
  if (D_80121FF0.unk4 == 0)
  {
    do
    {
      func_80085408(&D_80120A70);
    }
    while (D_80121FF0.unk4 == 0);
  }
  func_800B3BFC(&D_800DF1AC, &D_800DF1DC, D_80126790, func_8007E4A4());
  func_8007E328(D_80126790);
  D_80126788 = D_800D3990;
  sp48 = D_800D3990;
  func_80088C84(&D_801235B0, 0, 0x10);
  D_80128AD4 = 0;
  func_80085030(&D_800D3B28);
  func_800B3BFC(&D_800DF1E8, (s32) D_80126788 - sp48, (s32) D_80126788 - sp48, sp48);
  osWritebackDCacheAll();
}
