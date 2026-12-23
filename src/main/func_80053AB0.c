#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 markAiPlacementForTrail();
s32 setPieceCellState(s32);
s32 initializePieceVisuals(s32);
s32 updateNextPieceAnimation();
s32 getQueuedPieceAndAdvancePreview();
s32 reportGameError();
extern s32 gFrameDelta;
extern void *gMultisquareTrailVertices;
/**
 * Advances the next pieces animation once for each elapsed frame, then handles the multisquare trail
 * completion state. On completion it resets the state bytes and refreshes the next piece visuals.
 */
void func_80053AB0(void *nextPieceState)
{
  register s32 framesRemaining;
  register s32 trailState;
  framesRemaining = gFrameDelta;
  if (0 < framesRemaining)
  {
    do
    {
      updateNextPieceAnimation();
      framesRemaining -= 1;
    }
    while (framesRemaining > 0);
  }
  trailState = *((u8 *) (((char *) gMultisquareTrailVertices) + 1));
  if (trailState != 0)
  {
    if (trailState == 1)
    {
      *((s8 *) (((char *) nextPieceState) + 0)) = 2;
      *((s8 *) (((char *) nextPieceState) + 1)) = 0;
      *((s8 *) (((char *) nextPieceState) + 2)) = 0;
      trailState = getQueuedPieceAndAdvancePreview();
      initializePieceVisuals(trailState);
      setPieceCellState(*((s32 *) (((char *) nextPieceState) + 4)));
      markAiPlacementForTrail();
      return;
    }
    reportGameError("Invalid return value", "NextPieces:Update, frameact.c");
  }
}

