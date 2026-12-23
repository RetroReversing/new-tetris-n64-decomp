#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct 
{
  char b[4];
} U4;
void updatePieceAnimationFrame(u8 *);
void setTrailPieceCount(u16);
s32 renderPieceAnimation(s8 *);
/**
 * Updates an active piece's animation frame and applies its current transform to a temporary render
 * state. It then renders that state; inactive pieces are skipped.
 */
void func_80065BD4(u8 *piece)
{
  register u8 *renderState;
  if (piece[0] != 0)
  {
 do { updatePieceAnimationFrame(piece + 0x538); setTrailPieceCount((u16) (*((s16 *) (piece + 6)))); } while (0);
    renderState = piece + 0x20;
    *((U4 *) (renderState + 0xA)) = *((U4 *) (0xA + piece));
    *((U4 *) (renderState + 0xE)) = *((U4 *) (piece + 0x12));
    *((u16 *) (renderState + 8)) = *((u16 *) (piece + 2));
    renderPieceAnimation(renderState);
  }
}

