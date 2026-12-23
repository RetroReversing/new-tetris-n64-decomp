#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct S_sp8 { s32 m[16]; } S_sp8;
extern S_sp8 D_800D3B54;

struct __table_20_s32 { char pad[0x20]; s32 a[1]; };
struct __table_20_u32 { char pad[0x20]; u32 a[1]; };
struct __table_60_s32 { char pad[0x60]; s32 a[1]; };
/**
 * Scans a voice table for eligible sample variants and returns the one with the smallest recorded
 * size. It returns 0xFF when no variant is available.
 */
u8 func_80089EDC(u8 *voiceTable, u8 maxSampleSize) {
  u8 sampleIndex;
  u8 bestIndex;
  u32 smallestSize;
  s32 sampleSizes[16];
  u8 eligibleCount;

  *(S_sp8 *)sampleSizes = D_800D3B54;
  eligibleCount = 0;
  smallestSize = 0;
  
  for (sampleIndex = 0; sampleIndex < ((u32) (*(u32 *)((s8 *)voiceTable + 0x8C)) >> 1); sampleIndex += 1) {

      if ((((struct __table_20_s32 *)(voiceTable))->a[sampleIndex]) == 0) {
        return sampleIndex;
      }
      if (maxSampleSize >= (((struct __table_20_u32 *)(voiceTable))->a[sampleIndex])) {
        sampleSizes[sampleIndex] = ((struct __table_60_s32 *)(voiceTable))->a[sampleIndex];
        eligibleCount += 1;
      } else {
        sampleSizes[sampleIndex] = 0;
      }
}
  if (eligibleCount == 0) {
    return 0xFF;
  }
  smallestSize = -1;
  bestIndex = 0;
  sampleIndex = 0;
  loop_0: {
    if ((sampleSizes[sampleIndex] != 0) && (sampleSizes[sampleIndex] < smallestSize)) {
      bestIndex = sampleIndex;
      smallestSize = sampleSizes[sampleIndex];
    }
    sampleIndex = sampleIndex + 1;
  } if (sampleIndex < 8) { goto loop_0; }
  return bestIndex;
}

