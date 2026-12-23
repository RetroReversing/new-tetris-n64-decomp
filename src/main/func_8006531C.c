#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 copyPieceDisplayBlock(s32, s32);
/**
 * Copies the source display block into four consecutive piece records, starting at offset 0x18 in each
 * 0x138-byte record.
 */
void func_8006531C(volatile unsigned int pieceRecords, s32 sourceBlock)
{
  register s32 pieceIndex;
  pieceIndex = 0;
  ;
  do
  {
    copyPieceDisplayBlock((pieceRecords + (((unsigned long) pieceIndex) * 0x138)) + 0x18, sourceBlock);
    pieceIndex += 1;
  }
  while (pieceIndex < 4);
}


