#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u32 D_800CFD40;
extern u32 D_800CFD44;
extern u16 D_800E20B0;
extern s32 D_800E20B8;
extern s32 D_800E20C0;
extern s32 D_800E20C4;
extern s32 D_800E20C8;
extern s32 D_800E20D0;
extern s32 D_800E20D4;
void func_80048020(void)
{
  register s32 temp_t1;
  if (D_800E20C4 != 0)
  {
    temp_t1 = ((s32) (D_800E20C0 - (*((&D_800E20B8) + D_800E20B0)))) >> 3;
    if (((u32) D_800CFD40) < ((u32) temp_t1))
    {
      D_800CFD40 = (u32) temp_t1;
    }
  }
  if (D_800E20D4 != 0)
  {
    temp_t1 = ((s32) (D_800E20D0 - (*((&D_800E20C8) + D_800E20B0)))) >> 4;
    if (((u32) D_800CFD44) < ((u32) temp_t1))
    {
      D_800CFD44 = (u32) temp_t1;
    }
  }
}

