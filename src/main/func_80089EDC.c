#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct S_sp8 { s32 m[16]; } S_sp8;
extern S_sp8 D_800D3B54;

struct __table_20_s32 { char pad[0x20]; s32 a[1]; };
struct __table_20_u32 { char pad[0x20]; u32 a[1]; };
struct __table_60_s32 { char pad[0x60]; s32 a[1]; };
u8 func_80089EDC(u8 *arg0, u8 arg1) {
  u8 sp4F;
  u8 sp4E;
  u32 sp48;
  s32 sp8[16];
  u8 temp_t5;

  *(S_sp8 *)sp8 = D_800D3B54;
  temp_t5 = 0;
  sp48 = 0;
  
  for (sp4F = 0; sp4F < ((u32) (*(u32 *)((s8 *)arg0 + 0x8C)) >> 1); sp4F += 1) {

      if ((((struct __table_20_s32 *)(arg0))->a[sp4F]) == 0) {
        return sp4F;
      }
      if (arg1 >= (((struct __table_20_u32 *)(arg0))->a[sp4F])) {
        sp8[sp4F] = ((struct __table_60_s32 *)(arg0))->a[sp4F];
        temp_t5 += 1;
      } else {
        sp8[sp4F] = 0;
      }
}
  if (temp_t5 == 0) {
    return 0xFF;
  }
  sp48 = -1;
  sp4E = 0;
  sp4F = 0;
  loop_0: {
    if ((sp8[sp4F] != 0) && (sp8[sp4F] < sp48)) {
      sp4E = sp4F;
      sp48 = sp8[sp4F];
    }
    sp4F = sp4F + 1;
  } if (sp4F < 8) { goto loop_0; }
  return sp4E;
}

