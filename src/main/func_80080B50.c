#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
void startLogoFadeIn(f32);
void startLogoFadeOut(f32);
s32 waitForAssetTransfers();
s32 drawTiledTextureImage(void **, s32, s32, s32, s32, s32, s32, s32, s32);
s32 updateLogoSequenceNoop();
s32 loadWonderImage(s32 *, s32, s32);
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateScrollerAssetBuffer(s32);
s32 freeHeapBlock(s32);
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
extern s32 aiPlacementTextBuffers;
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
    drawTiledTextureImage(&gDisplayListHead, D_80120210, D_80120214, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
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
      startLogoFadeOut(10.0f);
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
      if ((D_80120218 == 0) || (((*((s32 *) (((char *) (&aiPlacementTextBuffers)) + 0x24))) & 0x8000) && (D_80120218 < 0xF0)))
      {
        startLogoFadeIn(10.0f);
        D_800D32C8 = 3;
      }
      break;

    case 3:
      if (updateLogoFade() == 1)
      {
        waitForAssetTransfers();
        freeHeapBlock(D_80120214);
        freeHeapBlock(D_80120210);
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

  updateLogoSequenceNoop();
}

