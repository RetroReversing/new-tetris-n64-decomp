#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800571D4(void *, s32, s32);
s32 func_80077408(s32, s32);
void func_80046840(u8 *arg0)
{
  register u8 var_s0;
  func_80077408(arg0 + 0xE8, 8);
  func_80077408(arg0 + 0x160, 9);
  func_800571D4(arg0 + 0xD4, 0x9A, 0x9B);
  if ((*((u8 *) (((char *) arg0) + 2))) != 0)
  {
    func_800571D4(arg0 + 0xC, 0x1C, 0x1D);
    func_800571D4(arg0 + 0x20, 0x1E, 0x1F);
  }
  func_800571D4(arg0 + 0x34, 0x84, 0x85);
  func_800571D4(arg0 + 0x48, 0x86, 0x87);
  func_800571D4(arg0 + 0x5C, 0x88, 0x89);
  func_800571D4(arg0 + 0x70, 0x8A, 0x8B);
  func_800571D4(arg0 + 0x84, 0x8C, 0x8D);
  func_800571D4(arg0 + 0x98, 0x8E, 0x8F);
  func_800571D4(arg0 + 0xAC, 0x90, 0x91);
  func_800571D4(arg0 + 0xC0, 0x92, 0x93);
  *((s16 *) (((char *) arg0) + 0xDC)) = 3;
  *((s16 *) (((char *) arg0) + 0xDE)) = 0x1C;
  if ((*((u8 *) (((char *) arg0) + 2))) != 0)
  {
    *((s16 *) (((char *) arg0) + 0x14)) = 0x37;
    *((s16 *) (((char *) arg0) + 0x16)) = 0x41;
    *((s16 *) (((char *) arg0) + 0x28)) = 0x12C;
    *((s16 *) (((char *) arg0) + 0x2A)) = 0x41;
  }
  for (var_s0 = 0; var_s0 < 8; var_s0++)
  {
 *((s16 *) (((char *) (arg0 + (var_s0 * 0x14))) + 0x3C)) = 0x23; *((s16 *) (((char *) (arg0 + (var_s0 * 20))) + 0x3E)) = 0x96;
  }

  *((s8 *) (((char *) arg0) + 0)) = 4;
}

