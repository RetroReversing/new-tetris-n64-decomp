#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80061740(void);
void func_8006CD98(void);
void func_8006CE30(void);
void func_8006CEDC(void);
void func_80083160(void);
s32 func_800444A4();
s32 func_80045968();
s32 func_80046A34();
s32 func_800471F8();
s32 func_8004AD7C();
s32 func_80055744();
s32 func_8006CC80();
s32 func_8007F344();
s32 func_80080B50();
s32 func_80083470();
s32 func_800905E8(s32);
s32 func_80090E08();
extern s8 D_800CFD48;
extern u8 D_800CFEE8;
extern s32 D_800D0554;
void func_8006CF14(void)
{
  register s32 dummy_reg;
  switch (D_800CFEE8)
  {
    case 0:
      func_80061740();
      return;

    case 14:
      func_8004AD7C();
      return;

    case 1:
      func_80080B50();
      return;

    case 2:
      func_80083160();
      return;

    case 3:
      func_8007F344();
      return;

    case 4:
      func_80090E08();
      return;

    case 7:
      func_800444A4();
      func_80045968();
      return;

    case 8:
      func_80046A34();
      func_800471F8();
      return;

    case 11:
      func_8006CC80();
      return;

    case 9:
      func_8006CD98();
      return;

    case 12:
      func_8006CE30();
      return;

    case 16:
      func_80083470();
      return;

    case 13:
      func_8006CEDC();
      return;

    case 10:
      func_80055744();
      return;

    case 17:
      D_800D0554 = D_800D0554 - 1;
      if (D_800D0554 == 0)
    {
      D_800D0554 = 0x1E;
      D_800CFEE8 = 4;
      func_800905E8(0);
      D_800CFD48 = 1;
    }

    default:
      return;

  }

}

