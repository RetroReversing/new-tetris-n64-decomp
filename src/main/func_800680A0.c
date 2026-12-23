#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4_800653E4;
void initializeFourPieceDisplayBlocks(volatile unsigned int arg0, s32 arg1);
void initializePieceDisplayState(u8 *arg0, void *arg1, U4_800653E4 arg2, U4_800653E4 arg3, u16 arg4, u8 arg5);
extern char D_800D0008[];
extern s32 *gPieceTypeDataPointers[];
extern s32 D_800D0530;

/** Initializes one falling piece's display state from its rotation data. */
void func_800680A0(u8 *pieceState, volatile u8 rotationIndex)
{
  register void *rotationData;
  s32 sp28;
  rotationData = gPieceTypeDataPointers[rotationIndex];
  sp28 = D_800D0530;
  *pieceState = rotationIndex;
  pieceState[1] = *(u8 *)((s8 *)rotationData + 0x1E);
  initializePieceDisplayState(pieceState + 0x18, rotationData, *(U4_800653E4 *)&sp28, *(U4_800653E4 *)((s8 *)rotationData + 0xA), (u16)(*(u8 *)((s8 *)rotationData + 0x1E) << 0xE), 0);
  initializeFourPieceDisplayBlocks((u32)(pieceState + 0x18), (s32)&D_800D0008);
}
