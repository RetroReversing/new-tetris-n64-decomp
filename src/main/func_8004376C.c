#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gAiPlacementData;
extern s8 D_800E1F55;
extern s32 D_8011EB2C[];
extern u8 wonderPauseMenuTextBuffer[];
extern s32 D_8011F210;
/**
 * Checks that the selected wonder menu item's text buffer is the expected one. If it is, the function
 * copies that item's action value; otherwise it sets the action to -1.
 */
void func_8004376C(void)
{
  if (gAiPlacementData != NULL)
  {
    if (((s32) D_8011F210) != ((s32) (((*gAiPlacementData * 0xB8) + wonderPauseMenuTextBuffer))))
    {
      D_800E1F55 = -1;
      return;
    }
    D_800E1F55 = *((u8 *) (((s8 *) (*((s32 **) (((s8 *) D_8011EB2C[*gAiPlacementData]) + 0x674C)))) + 0x15));
  }
}

