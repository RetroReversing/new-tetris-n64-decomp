#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void waitForAssetTransfers(void);
void loadScrollerImagePaletteMap(void *, s32);
void *allocateScrollerAssetBuffer(s32);
void reportGameError(u8 *, void *);
extern void *gHallOfFameMenuState;
extern u8 D_800E1F6E;
extern u8 D_800E1F6F;
/**
 * Allocates and initializes the Hall of Fame animation state, loads its two image maps, and selects
 * the player-specific or default animation.
 */
void func_80045BDC(s8 playerIndex)
{
  register u8 *animationState;
  waitForAssetTransfers();
  gHallOfFameMenuState = allocateScrollerAssetBuffer(0xFC);
  animationState = gHallOfFameMenuState;
  if (animationState == NULL)
  {
    reportGameError("Not enough memory", "for WonderAnim");
  }
  *(s32 *)(animationState + 8) = 0;
  loadScrollerImagePaletteMap(animationState + 0xC, 8);
  loadScrollerImagePaletteMap(animationState + 0x84, 9);
  if (playerIndex == -1)
  {
    *(s8 *)(animationState + 0) = 0xE;
    *(s8 *)(animationState + 1) = 0;
  }
  else
  {
    *(s8 *)(animationState + 0) = 1;
    *(s8 *)(animationState + 1) = playerIndex;
  }
  D_800E1F6E = 0xFF;
  D_800E1F6F = 0;
}
