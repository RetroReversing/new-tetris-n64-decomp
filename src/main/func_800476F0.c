#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80079F74(s32, u8);
extern u8 D_800CFB60[];
extern u8 D_800E1F90;
extern s8 D_800E1F91;
extern s8 D_800E1F92;
extern s8 D_800E1F93;
extern s8 D_800E1F94;
extern u8 D_800E1F95;
extern u8 D_800E1F96;
extern u8 D_800E1F97;
extern u8 D_800E1F98;
extern s32 D_8011FCF0;
void func_800476F0(u8 arg0, u8 arg1)
{
  register u8 *p;
  register s32 i;
  register s32 ret;
  D_800E1F96 = arg0;
  D_800E1F90 = arg1;
  if (arg1 == 0)
  {
    D_800E1F94 = 0x73;
    D_800E1F95 = 0xC3;
    D_800E1F91 = D_800CFB60[arg0] - 4;
    D_800E1F97 = 4;
    D_800E1F98 = D_800CFB60[arg0];
  }
  else
    if (D_800E1F90 == 2)
  {
    D_800E1F95 = 0x32;
    D_800E1F97 = 0xF;
    ret = func_80079F74(D_8011FCF0, D_800E1F96);
    i = 0;
    if (i < 10)
    {
      do
      {
        p = (u8 *) (ret + (((unsigned int) i) * 0x18));
        if ((((*((s32 *) (p + 0xC))) != 0) && ((*((u8 *) (p + 0xA))) != 0)) && ((*((u8 *) (p + 0xA))) != 0))
        {
          i = (i + 1) & 0xFF;
        }
        else
        {
          break;
        }
      }
      while (i < 10);
    }
    D_800E1F98 = (i * 2) + 0x13;
    D_800E1F91 = D_800E1F98 - 0xF;
  }
  else
  {
    D_800E1F94 = 0x50;
    D_800E1F95 = 0x1E;
    D_800E1F91 = D_800CFB60[D_800E1F96] - 4;
    D_800E1F97 = 4;
    D_800E1F98 = D_800CFB60[D_800E1F96];
  }
  D_800E1F92 = 0;
  D_800E1F93 = 0;
}

