#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *playPieceMoveSound(s32, s32, u8);
s32 tryMovePiece(void *, s32, s32, s8);
extern s32 pieceMoveSfxBankParameters;
extern s32 pieceAudioState;
/**
 * Tries nearby piece positions in direction specific order; when one is valid, sets movement state and
 * triggers the corresponding game action.
 */
void func_8006734C(void *piece, s8 direction)
{
  register s32 moveSucceeded;
  register s32 candidateSucceeded;
  if ((*((u8 *) (((char *) piece) + 0xE))) == 0)
  {
 do { moveSucceeded = tryMovePiece(piece, 0, 0, direction) & 0xFF; } while (0);
    if (direction == (-1))
    {
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, 0, 1, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, -1, 0, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, 1, 0, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, 0, -1, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
    }
    else
    {
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, 0, 1, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, 1, 0, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, -1, 0, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
      if (moveSucceeded == 0)
      {
        candidateSucceeded = tryMovePiece(piece, 0, -1, direction) & 0xFF;
        moveSucceeded = (moveSucceeded | candidateSucceeded) & 0xFF;
      }
    }
    if (moveSucceeded != 0)
    {
      if (direction == (-1))
      {
        *((s16 *) (((char *) piece) + 0xC)) = -0x1000;
        *((u8 *) (((char *) piece) + 0xE)) = 4;
      }
      else
      {
        *((s16 *) (((char *) piece) + 0xC)) = 0x1000;
        *((u8 *) (((char *) piece) + 0xE)) = 4;
      }
      playPieceMoveSound((s32) (&pieceAudioState), (s32) (&pieceMoveSfxBankParameters), 0);
      *((u8 *) (((char *) piece) + 2)) &= ~8;
      *((u8 *) (((char *) piece) + 2)) &= ~0x10;
    }
  }
}

