#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_8011EF20;
extern u8 D_8011EF21;
extern u8 *D_8011F260;
void func_8005FAE0(void)
{
  register u8 *ptr = D_8011F260;
  switch (D_8011EF20)
  {
    case 1:
      do { *((s16 *) (ptr + 0xB0)) = 0x14C; *((s16 *) (ptr + 0xB2)) = 0x90; } while (0);
      return;

    case 2:
      switch (D_8011EF21)
    {
 case 0: *((s16 *) (ptr + 0xB0)) = 0xE4; *((s16 *) (ptr + 0xB2)) = 0xAC; return; do { case 1: *((s16 *) (ptr + 0xB0)) = 0x3DC; *((s16 *) (ptr + 0xB2)) = 0xAC; return; } while (0); } break; case 3: switch (D_8011EF21) { case 0: *((s16 *) (ptr + 0xB0)) = 0x88; *((s16 *) (ptr + 0xB2)) = 0x110; return; case 1: *((s16 *) (ptr + 0xB0)) = 0x1D8; *((s16 *) (ptr + 0xB2)) = 0x110; return; case 2: *((s16 *) (ptr + 0xB0)) = 0x328; *((s16 *) (ptr + 0xB2)) = 0x110; return; } break; case 4: switch (D_8011EF21) { case 0: *((s16 *) (ptr - (-0xB0))) = 0x88; *((s16 *) (ptr + 0xB2)) = 0x110; return; case 1: *((s16 *) (ptr + 0xB0)) = 0x1D8; *((s16 *) (ptr + 0xB2)) = 0x110; return; case 2: *((s16 *) (ptr + 0xB0)) = 0x328; *((s16 *) (ptr + 0xB2)) = 0x110; return;

      case 3:
        do { *((s16 *) (ptr + 0xB0)) = 0x478; *((s16 *) (ptr + 0xB2)) = 0x110; } while (0);
        return;

    }

      break;

  }

}

