#include "common.h"

void func_8007A6C4(u8 *arg0, u8 *arg1, unsigned char arg2)
{
  s32 i;

  for (i = 0; i < 8; i++) {
    arg1[i] = arg0[i];
  }
  arg1[8] = 0;
  arg1[9] = arg0[9];
  arg1[10] = arg0[10];
  *(u8 **)(arg1 + 0xC) = arg0;
  arg1[0xB] = arg2;
  *(u8 *)(*(u8 **)(arg1 + 0xC) + 0xD4) = arg2;
  *(s32 *)(arg1 + 0x10) = 0;
  *(s32 *)(arg1 + 0x14) = 0;
}
