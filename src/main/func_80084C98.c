#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern char D_800DF324[];
extern char D_800DF370[];
static s32 D_800DF2F4;
static s32 D_800DF340;
/**
 * Waits for audio transfers to finish, then releases any active stream and sample handles tracked by
 * the audio manager.
 */
void func_80084C98(void *audioManager) {
  s32 sampleIndex;
  sendGameMessageAndWait(audioManager);
  waitForAssetTransfers();
  if (*(s32 *)((char *)audioManager + 0x444) != 0) {
    debugPrint(&D_800DF2F4, D_800DF324, *(s32 *)((char *)audioManager + 0x444), getAssetHeapFreeBytes());
    freeHeapBlock(*(s32 *)((char *)audioManager + 0x444));
    *(s32 *)((char *)audioManager + 0x444) = 0;
  }
  for (sampleIndex = 0; sampleIndex < (s32)*(u8 *)((char *)audioManager + 0x41D); sampleIndex++) {
    if (*(s32 *)((char *)(*(s32 **)((char *)audioManager + 0x438)) + sampleIndex * 0x14) != 0) {
      debugPrint(&D_800DF340, D_800DF370, *(s32 *)((char *)(*(s32 **)((char *)audioManager + 0x438)) + sampleIndex * 0x14), getAssetHeapFreeBytes());
      freeHeapBlock(*(s32 *)((char *)(*(s32 **)((char *)audioManager + 0x438)) + sampleIndex * 0x14));
      *(s32 *)((char *)(*(s32 **)((char *)audioManager + 0x438)) + sampleIndex * 0x14) = 0;
    }
  }
}
