#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_80069FB8();
s32 func_80072FC4();
extern void *D_8011FB90;
extern s8 *D_8011FBA0;
void func_80053934(void *arg0)
{
  func_80069FB8();
  switch (*((u8 *) (((s8 *) D_8011FB90) + 1)))
  {
    case 1:
      if ((*((u8 *) (((s8 *) arg0) + 0xC))) != 0)
    {
      *((s8 *) (((s8 *) arg0) + 0)) = 8;
    }
    else
    {
      if (1)
      {
      }
      *((s8 *) (((s8 *) arg0) + 0)) = 6;
      *((s8 *) (((s8 *) arg0) + 2)) = 0;
      func_80072FC4();
    }
      break;

    case 2:
      *((s8 *) (((s8 *) arg0) + 0)) = 3;
      *D_8011FBA0 = 3;
      return;



  }

  return;
}


