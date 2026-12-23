#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 func_8004370C();
s32 func_80066464(s32);
s32 initializePieceVisuals(s32);
s32 func_80068904();
s32 func_80068B18();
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
      func_80068904();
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
      trailState = func_80068B18();
      initializePieceVisuals(trailState);
      func_80066464(*((s32 *) (((char *) nextPieceState) + 4)));
      func_8004370C();
      return;
    }
    reportGameError("Invalid return value", "NextPieces:Update, frameact.c");
  }
}

