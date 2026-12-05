#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80057460();
s32 func_8005BBFC();
s32 func_8005BE40();
s32 func_800A0228();
extern u8 *D_800CFB5C;
extern s32 D_800CFD50;
extern s32 D_800E1F80;
extern s32 D_800E1F84;
extern u16 D_800E20B0;
extern u8 *D_800E20C0;
extern char D_801290D0[];
extern s32 D_801291DC;
extern char D_8038AD00[];
void func_80047064(void)
{
  register u8 *temp_s0 = D_800CFB5C;
  void *sp40;
  void *sp3C;
  void *sp38;
  if (temp_s0 != NULL)
  {
    func_800A0228(D_801290D0);
    func_8005BBFC(&D_800E20C0);
    sp40 = D_800E20C0;
    D_800E20C0 += 8;
    *((s32 *) (((char *) sp40) + 0)) = 0xE7000000;
    *((s32 *) (((char *) sp40) + 4)) = 0;
    sp3C = D_800E20C0;
    D_800E20C0 += 8;
    *((s32 *) (((char *) sp3C) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 *) (((char *) sp3C) + 4)) = (s32) (D_801291DC + 0x80000000);
    func_80057460(&D_800E20C0, D_800E1F80, D_800E1F84, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
    sp38 = D_800E20C0;
    D_800E20C0 += 8;
    *((s32 *) (((char *) sp38) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 **) (((char *) sp38) + 4)) = (void *) ((D_800E20B0 * 0x3A980) + 0x80000000 + D_8038AD00);
    func_8005BE40(&D_800E20C0);
  }
}

