#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D0110[];
typedef struct { s16 v; } Field_s16;
void func_80054F5C(void)
{
  register s32 *next_ptr;
  register void *temp_a1;
  register u32 var_a2;
  volatile int pad;
  var_a2 = 0;
  if (0U < 7U)
  {
    for (; var_a2 < 7U; var_a2++)
    {
      temp_a1 = *((s32 **) (((s8 *) D_800D0110[var_a2]) + 0x18));
      *((s16 *) (((s8 *) temp_a1) + 0)) = (s16) (((Field_s16 *) (((s8 *) temp_a1) + 0))->v) * 0x10;
      *((s16 *) (((s8 *) temp_a1) + 2)) = (s16) (((Field_s16 *) (((s8 *) temp_a1) + 2))->v) * 0x10;
      *((s16 *) (((s8 *) temp_a1) + 4)) = (s16) (((Field_s16 *) (((s8 *) temp_a1) + 4))->v) * 0x10;
      *((s16 *) (((s8 *) temp_a1) + 6)) = (s16) (((Field_s16 *) (((s8 *) temp_a1) + 6))->v) * 0x10;
      *((s16 *) (((s8 *) temp_a1) + 8)) = (s16) (((Field_s16 *) (((s8 *) temp_a1) + 8))->v) * 0x10;
      *((s16 *) (((s8 *) temp_a1) + 0xA)) = (s16) (((Field_s16 *) (((s8 *) temp_a1) + 0xA))->v) * 0x10;
      next_ptr = (s32 *) D_800D0110[var_a2];
      (void) next_ptr;
    }
  }
}

