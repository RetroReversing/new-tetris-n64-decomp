#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void reportAssertionFailure(s32 arg0, s32 arg1, s32 arg2);
void initializePlayerIndicator(u8 *arg0, u8 arg1);
void updatePlayerIndicatorRows(u8 *arg0, u8 arg1, u8 arg2);
void initializePlayerIndicatorVertices(void *arg0);
s32 allocateScrollerAssetBuffer(s32 arg0);
extern u8 numberOfActivePlayers;
extern char D_800DDAA0[];
extern char D_800DDAB8[];
extern char D_800DDAC4[];
extern char D_800DDADC[];

/**
 * Allocates and initializes one indicator record per player, handles special three and four player
 * setup, and reports unsupported player counts.
 */
void func_80073940(u8 *arg0)
{
  register u8 temp_s0;
  register s32 var_s1;

  temp_s0 = numberOfActivePlayers;
  if ((s32)temp_s0 < 3) {
    *(u8 *)(arg0 + 4) = numberOfActivePlayers;
  } else {
    *(u8 *)(arg0 + 4) = 4;
  }
  *(s32 *)arg0 = allocateScrollerAssetBuffer(*(u8 *)(arg0 + 4) * 0xC);
  var_s1 = 0;
  while (var_s1 < (s32)*(u8 *)(arg0 + 4))
  {
    initializePlayerIndicator((u8 *)(*(s32 *)arg0 + var_s1 * 0xC), (u8)var_s1);
    var_s1++;
  }
  switch (*(u8 *)(arg0 + 4)) {
  case 1:
  case 2:
    break;
  case 3:
    reportAssertionFailure((s32)D_800DDAA0, (s32)D_800DDAB8, 0x18F);
    break;
  case 4:
    initializePlayerIndicatorVertices(arg0);
    break;
  default:
    reportAssertionFailure((s32)D_800DDAC4, (s32)D_800DDADC, 0x197);
    break;
  }
  if (temp_s0 == 3) {
    updatePlayerIndicatorRows(arg0, 3, 0);
  }
}

