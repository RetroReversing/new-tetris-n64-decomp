#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
void func_8007E9F8(f32);
void func_8007ECC8(f32);
s32 waitForAssetTransfers();
s32 func_80057460(void **, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_800722E0();
s32 loadWonderImage(s32 *, s32, s32);
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateScrollerAssetBuffer(s32);
s32 releaseHeapBlock(s32);
s32 updateLogoFade();
s32 updateLogoFadeOut();
extern s32 gWonderImageAsset;
extern s8 gWonderViewerConfig;
extern s8 wonderSceneReady;
extern s32 D_800D32C0;
extern s32 D_800D32C4;
extern u32 D_800D32C8;
extern s32 D_800D32CC;
extern void *gDisplayListHead;
extern s32 wonderPauseMenuTextBuffer;
extern s32 D_80120210;
extern s32 D_80120214;
extern s32 D_80120218;
/**
 * Advances the logo animation through its load, display, and fade states. It queues the logo textures,
 * updates the timing and state, then processes the display list.
 */
void func_80080B50(void)
{
  s32 unusedTemp;
  if (((D_800D32C8 == 1) || (D_800D32C8 == 2)) || (D_800D32C8 == 3))
  {
    beginDisplayListBatch(&gDisplayListHead);
    func_80057460(&gDisplayListHead, D_80120210, D_80120214, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
    finishDisplayListBatch(&gDisplayListHead);
  }
  switch (D_800D32C8)
  {
    case 0:
      waitForAssetTransfers();
      D_80120210 = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, *((&D_800D32C0) + D_800D32CC)));
      loadWonderImage(&gWonderImageAsset, D_80120210, *((&D_800D32C0) + D_800D32CC));
      if (*((&D_800D32C4) + D_800D32CC) != 0)
      {
        D_80120214 = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, *((&D_800D32C4) + D_800D32CC)));
        loadWonderImage(&gWonderImageAsset, D_80120214, *((&D_800D32C4) + D_800D32CC));
      }
      func_8007ECC8(10.0f);
      D_800D32C8 = 1;
      break;

    case 1:
      if (updateLogoFadeOut() == 1)
      {
        D_800D32C8 = 2;
        D_80120218 = 0x12C;
      }
      break;

    case 2:
      D_80120218 = D_80120218 - 1;
      if ((D_80120218 == 0) || (((*((s32 *) (((char *) (&wonderPauseMenuTextBuffer)) + 0x24))) & 0x8000) && (D_80120218 < 0xF0)))
      {
        func_8007E9F8(10.0f);
        D_800D32C8 = 3;
      }
      break;

    case 3:
      if (updateLogoFade() == 1)
      {
        waitForAssetTransfers();
        releaseHeapBlock(D_80120214);
        releaseHeapBlock(D_80120210);
        D_800D32CC = D_800D32CC + 1;
        if (D_800D32CC == 1)
        {
          D_800D32C8 = 4;
          updateLogoFade();
        }
        else
        {
          D_800D32C8 = 0;
        }
      }
      break;

    case 4:
      gWonderViewerConfig = 1;
      wonderSceneReady = 3;
      break;

  }

  func_800722E0();
}

