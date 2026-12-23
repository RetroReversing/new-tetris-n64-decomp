#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawTiledTextureImage();
s32 beginDisplayListBatch();
s32 finishDisplayListBatch();
s32 updatePlayerSceneRendering();
extern u8 *gWonderViewerState;
extern s32 D_800CFD50;
extern s32 gWonderViewerImageMode3;
extern s32 gWonderViewerImageMode4;
extern u16 gEndScrollerPlayerIndex;
extern u8 *gDisplayListHead;
extern char gWonderViewerMenuText[];
extern s32 gWonderViewerRenderBuffer;
extern char D_8038AD00[];
/**
 * Draws the end scroller overlay when its scene data is available. It updates scene rendering, emits
 * display list commands for the overlay texture and image, then closes the display list batch.
 */
void func_80047064(void)
{
  register u8 *scrollerData = gWonderViewerState;
  void *pipeSyncCommand;
  void *textureCommand;
  void *imageCommand;
  if (scrollerData != NULL)
  {
    updatePlayerSceneRendering(gWonderViewerMenuText);
    beginDisplayListBatch(&gDisplayListHead);
    pipeSyncCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) pipeSyncCommand) + 0)) = 0xE7000000;
    *((s32 *) (((char *) pipeSyncCommand) + 4)) = 0;
    textureCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) textureCommand) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 *) (((char *) textureCommand) + 4)) = (s32) (gWonderViewerRenderBuffer + 0x80000000);
    drawTiledTextureImage(&gDisplayListHead, gWonderViewerImageMode3, gWonderViewerImageMode4, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
    imageCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) imageCommand) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 **) (((char *) imageCommand) + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + D_8038AD00);
    finishDisplayListBatch(&gDisplayListHead);
  }
}

