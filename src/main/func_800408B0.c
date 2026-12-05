#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s8 D_800C5CF0[];
s32 func_800408B0(u8 arg0, u8 arg1, u8 arg2) {
  register s8 *ptr;
  register s32 i;

  ptr = &D_800C5CF0[(arg2 << 5) + (arg1 << 3)];
  for (i = 0; i < 4; i = (i + 1) & 0xFF) {
    if (*(ptr + i + 4) + arg0 == 0) {
      return 1;
    }
  }
  return 0;
}
