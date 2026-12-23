#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 waitForAssetTransfers();
s32 decompressAssetBuffer(s32 *, s32 *, s32, s32);
s32 readAssetDataSynchronously(s32, s32 *, s32);
s32 osWritebackDCacheAll();
extern s8 wonderAssetLoadComplete;
extern s32 wonderAssetLoadBusy;
extern volatile s32 wonderAssetLoadWaitFrames;
/**
 * Loads a Wonder scene image by reading its asset table and copying the selected image data. It
 * handles the compressed image format when the header signature indicates compression, then waits for
 * transfers to finish and marks the load complete.
 */
void func_800746C0(s32 assetBase, s32 *imageData, unsigned int imageIndex)
{
  s32 imageSize;
  u8 assetHeader[0xC];
  u8 imageOffsets[0x10];
  u8 imageSignature[0x8];
  s32 sp24;
  s32 imageMagic;
  s32 decodedSize;
  s32 decodeBuffer;
  wonderAssetLoadComplete = 0;
  wonderAssetLoadWaitFrames = 0;
  if (wonderAssetLoadBusy != 0)
  {
    loop_1:
    if (wonderAssetLoadWaitFrames != 0x1E)
    {
      wonderAssetLoadWaitFrames += 1;
      if (wonderAssetLoadBusy != 0)
      {
        goto loop_1;
      }
    }

  }
  wonderAssetLoadBusy = 1;
  osWritebackDCacheAll();
  readAssetDataSynchronously(assetBase, assetHeader, 2);
  readAssetDataSynchronously((assetBase + (imageIndex << 2)) + 2, imageOffsets, 4);
  readAssetDataSynchronously((assetBase + ((imageIndex + 1) << 2)) + 2, imageOffsets + 8, 4);
  readAssetDataSynchronously(((*((s32 *) (((char *) imageOffsets) + 0))) + assetBase) + 4, imageSignature, 4);
  readAssetDataSynchronously((*((s32 *) (((char *) imageOffsets) + 0))) + assetBase, &imageMagic, 4);
  imageSize = (*((s32 *) (((char *) imageOffsets) + 8))) - (*((s32 *) (((char *) imageOffsets) + 0)));
  decodeBuffer = 0x80000400;
  if ((imageMagic & 0xFF) == 0x53)
  {
    readAssetDataSynchronously((*((s32 *) (((char *) imageOffsets) + 0))) + assetBase, (s32 *) 0x80000400, imageSize);
    decompressAssetBuffer(imageData, &decodedSize, decodeBuffer + 8, imageSize - 8);
  }
  else
  {
    readAssetDataSynchronously(((*((s32 *) (((char *) imageOffsets) + 0))) + assetBase) + 8, imageData, imageSize - 8);
  }
  wonderAssetLoadBusy = 0;
  osWritebackDCacheAll();
  waitForAssetTransfers();
  wonderAssetLoadComplete = 1;
}


