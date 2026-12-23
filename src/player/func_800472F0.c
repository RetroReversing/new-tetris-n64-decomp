#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void waitForAssetTransfers(void);
s32 loadWonderImage(s32 *, void *, s32);
s32 getWonderImageLoadSize(s32, s32);
void *allocateScrollerAssetBuffer(s32);
void reportGameError(u8 *, void *);
void initializeWonderViewerFramebuffer(void *, s32, s32, s32, s32);
s32 initializeWonderViewerMenuText(s32 *);
void clearWonderViewerBuffer(void *, s32, s32);
extern char gWonderImageAsset[];
extern u8 *gWonderViewerState;
extern s32 gWonderViewerImageMode3, gWonderViewerImageMode4;
extern s16 gWonderViewerMenuText;
extern u8 *gWonderViewerRenderBuffer;

/**
 * Initializes the Wonder viewer state and render buffer, loads the two image assets, and prepares the
 * viewer's menu text.
 */
void func_800472F0(s8 viewer, u8 text, u8 arg2)
{
  register u8 *temp_s0;
  register s32 temp_s1;
  waitForAssetTransfers();
  gWonderViewerState = allocateScrollerAssetBuffer(0x1D8);
  temp_s0 = gWonderViewerState;
  if (temp_s0 == NULL)
  {
    reportGameError("Not enough memory", "for WonderViewer");
  }
  temp_s0[1] = arg2;
  *(s8 *)(temp_s0 + 3) = viewer;
  *(s32 *)(temp_s0 + 8) = 0;
  gWonderViewerRenderBuffer = allocateScrollerAssetBuffer(0x3A988);
  clearWonderViewerBuffer(gWonderViewerRenderBuffer + 4, 0x1D4C0, 0);
  initializeWonderViewerFramebuffer(&gWonderViewerMenuText, -1, 0x190, 0x12C, gWonderViewerRenderBuffer);
  temp_s1 = getWonderImageLoadSize(gWonderImageAsset, 3);
  gWonderViewerImageMode3 = allocateScrollerAssetBuffer(temp_s1);
  loadWonderImage(gWonderImageAsset, gWonderViewerImageMode3, 3);
  temp_s1 = getWonderImageLoadSize(gWonderImageAsset, 4);
  gWonderViewerImageMode4 = allocateScrollerAssetBuffer(temp_s1);
  loadWonderImage(gWonderImageAsset, gWonderViewerImageMode4, 4);
  initializeWonderViewerMenuText(&gWonderViewerMenuText);
  *temp_s0 = 1;
  temp_s0[2] = text;
}

