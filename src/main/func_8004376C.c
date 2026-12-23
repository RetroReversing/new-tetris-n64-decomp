#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gAiPlacementData;
extern s8 D_800E1F55;
extern s32 D_8011EB2C[];
extern u8 aiPlacementTextBuffers[];
extern s32 gCurrentAiPlacementTargetText;
/**
 * Checks that the selected wonder menu item's text buffer is the expected one. If it is, the function
 * copies that item's action value; otherwise it sets the action to -1.
 */
void func_8004376C(void)
{
  if (gAiPlacementData != NULL)
  {
    if (((s32) gCurrentAiPlacementTargetText) != ((s32) (((*gAiPlacementData * 0xB8) + aiPlacementTextBuffers))))
    {
      D_800E1F55 = -1;
      return;
    }
    D_800E1F55 = *((u8 *) (((s8 *) (*((s32 **) (((s8 *) D_8011EB2C[*gAiPlacementData]) + 0x674C)))) + 0x15));
  }
}

