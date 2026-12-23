#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 freeHeapBlock(s32);
extern void *gAiPieceAnimationState;
/**
 * Releases the AI piece-list allocation and clears its pointer and counters. The list length and
 * cursor are reset after the allocation is returned to the heap.
 */
void func_8006EED8(void)
{
  register void *pieceList;
  register s32 pieceCount;
  register s32 pieceData;
  pieceList = gAiPieceAnimationState;
  pieceCount = *(u8 *)((s8 *)pieceList + 4);
  pieceData = *(s32 *)((s8 *)pieceList + 0);
  if (pieceCount > 0) {
    do {
      pieceCount -= 1;
      pieceData += 0x160;
    } while (pieceCount > 0);
  }
  freeHeapBlock(*(s32 *)((s8 *)pieceList + 0));
  *(s32 *)((s8 *)pieceList + 0) = 0;
  *(u8 *)((s8 *)pieceList + 4) = 0;
  *(u8 *)((s8 *)pieceList + 5) = 0;
}

