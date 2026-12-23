#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 numberOfActivePlayers;
extern u8 D_8011EF21;
extern u8 *gPieceTransformMatrix;
/**
 * Sets the Wonder panel's horizontal and vertical coordinates based on the active layout and player
 * index.
 */
void func_8005FAE0(void)
{
  register u8 *panel = gPieceTransformMatrix;
  switch (numberOfActivePlayers)
  {
    case 1:
      do { *((s16 *) (panel + 0xB0)) = 0x14C; *((s16 *) (panel + 0xB2)) = 0x90; } while (0);
      return;

    case 2:
      switch (D_8011EF21)
    {
 case 0: *((s16 *) (panel + 0xB0)) = 0xE4; *((s16 *) (panel + 0xB2)) = 0xAC; return; do { case 1: *((s16 *) (panel + 0xB0)) = 0x3DC; *((s16 *) (panel + 0xB2)) = 0xAC; return; } while (0); } break; case 3: switch (D_8011EF21) { case 0: *((s16 *) (panel + 0xB0)) = 0x88; *((s16 *) (panel + 0xB2)) = 0x110; return; case 1: *((s16 *) (panel + 0xB0)) = 0x1D8; *((s16 *) (panel + 0xB2)) = 0x110; return; case 2: *((s16 *) (panel + 0xB0)) = 0x328; *((s16 *) (panel + 0xB2)) = 0x110; return; } break; case 4: switch (D_8011EF21) { case 0: *((s16 *) (panel - (-0xB0))) = 0x88; *((s16 *) (panel + 0xB2)) = 0x110; return; case 1: *((s16 *) (panel + 0xB0)) = 0x1D8; *((s16 *) (panel + 0xB2)) = 0x110; return; case 2: *((s16 *) (panel + 0xB0)) = 0x328; *((s16 *) (panel + 0xB2)) = 0x110; return;

      case 3:
        do { *((s16 *) (panel + 0xB0)) = 0x478; *((s16 *) (panel + 0xB2)) = 0x110; } while (0);
        return;

    }

      break;

  }

}

