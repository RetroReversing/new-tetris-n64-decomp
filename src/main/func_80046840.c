#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeWonderImageScroller(void *, s32, s32);
s32 loadScrollerImagePaletteMap(s32, s32);
/**
 * Initializes the player status panel's image maps, tile entries and layout fields. It also sets
 * alternate layout coordinates when the panel's mode flag is enabled.
 */
void func_80046840(u8 *panel)
{
  register u8 row;
  loadScrollerImagePaletteMap(panel + 0xE8, 8);
  loadScrollerImagePaletteMap(panel + 0x160, 9);
  initializeWonderImageScroller(panel + 0xD4, 0x9A, 0x9B);
  if ((*((u8 *) (((char *) panel) + 2))) != 0)
  {
    initializeWonderImageScroller(panel + 0xC, 0x1C, 0x1D);
    initializeWonderImageScroller(panel + 0x20, 0x1E, 0x1F);
  }
  initializeWonderImageScroller(panel + 0x34, 0x84, 0x85);
  initializeWonderImageScroller(panel + 0x48, 0x86, 0x87);
  initializeWonderImageScroller(panel + 0x5C, 0x88, 0x89);
  initializeWonderImageScroller(panel + 0x70, 0x8A, 0x8B);
  initializeWonderImageScroller(panel + 0x84, 0x8C, 0x8D);
  initializeWonderImageScroller(panel + 0x98, 0x8E, 0x8F);
  initializeWonderImageScroller(panel + 0xAC, 0x90, 0x91);
  initializeWonderImageScroller(panel + 0xC0, 0x92, 0x93);
  *((s16 *) (((char *) panel) + 0xDC)) = 3;
  *((s16 *) (((char *) panel) + 0xDE)) = 0x1C;
  if ((*((u8 *) (((char *) panel) + 2))) != 0)
  {
    *((s16 *) (((char *) panel) + 0x14)) = 0x37;
    *((s16 *) (((char *) panel) + 0x16)) = 0x41;
    *((s16 *) (((char *) panel) + 0x28)) = 0x12C;
    *((s16 *) (((char *) panel) + 0x2A)) = 0x41;
  }
  for (row = 0; row < 8; row++)
  {
 *((s16 *) (((char *) (panel + (row * 0x14))) + 0x3C)) = 0x23; *((s16 *) (((char *) (panel + (row * 20))) + 0x3E)) = 0x96;
  }

  *((s8 *) (((char *) panel) + 0)) = 4;
}

