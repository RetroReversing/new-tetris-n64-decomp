#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FBA0;
extern u8 *D_8011FBD0;
s32 func_8006AB84(u32);
void func_8006ABF4(void);
s32 func_8006ABA4(void);
void func_8006AC2C(s32 arg0, s32 arg1)
{
  register u8 *ptr;
  register u8 *entry;
  register u8 *rec;
  register s32 i;
  register u8 val;
  func_8006ABF4();
  ptr = (u8 *) ((((u32) D_8011FBD0) + ((arg0 * 0xA) * 4)) + 4);
  for (i = 0; i < 0xA; i++)
  {
    entry = *((u8 **) ptr);
    val = entry[3];
    if (func_8006AB84(val) != 0)
    {
      rec = (u8 *) (((u32) D_8011FBA0) + (val * 18));
      rec += 4;
      if (rec[0] == arg1)
      {
        rec[3] = 1;
      }
    }
    ptr += 4;
  }

  func_8006ABA4();
}

