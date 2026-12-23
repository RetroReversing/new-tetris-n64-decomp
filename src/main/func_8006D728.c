#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 getBoardCell(s32, s32);
void setAudioMorphDebugState(char *, int);
extern char *D_8011FCB0;
/**
 * Builds an eight-direction mask of neighboring cells with the same piece ID, then selects the
 * matching audio morph debug value. It writes that value into the piece's audio state when the piece
 * has an active audio object.
 */
void func_8006D728(void *piece)
{
  volatile s32 scratch;
  register u8 pieceId;
  register s8 boardX;
  register s8 boardY;
  register s32 neighborMask;
  if ((*((s32 *) (((char *) piece) + 0xC))) != 0)
  {
 if (0) { }
    neighborMask = 0;
    boardX = *((s8 *) (((char *) piece) + 9));
    boardY = *((s8 *) (((char *) piece) + 0xA));
    pieceId = *((u8 *) (((char *) piece) + 2));
    if ((*((u8 *) (((char *) getBoardCell(boardX - 1, boardY - 1)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 0x80) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX, boardY - 1)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 1) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX + 1, boardY - 1)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 0x10) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX - 1, boardY)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 8) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX + 1, boardY)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 2) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX - 1, boardY + 1)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 0x40) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX, boardY + 1)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 4) & 0xFF;
    }
    if ((*((u8 *) (((char *) getBoardCell(boardX + 1, boardY + 1)) + 2))) == pieceId)
    {
      neighborMask = (neighborMask | 0x20) & 0xFF;
    }
    setAudioMorphDebugState((*((s32 *) (((char *) piece) + 0xC))) + 0x28, *(s32 *)((char *)((char *)D_8011FCB0 + (neighborMask * 4)) + 0xDC00));
  }
}

