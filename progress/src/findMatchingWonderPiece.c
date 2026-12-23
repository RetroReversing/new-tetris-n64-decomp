/**
 * Searches the board's 20 current piece records for matching piece identifiers and returns the
 * matching index, or -1 if none match.
 */
s8 findMatchingWonderPiece(void *piece, s32 board)
{
  s32 pieceIndex;
  s32 unksp7;
  pieceIndex = 0;
  loop_1:
  if (((*((u8 *) (((s8 *) (board + (pieceIndex * 0x18))) + 0x170E))) == (*((u8 *) (((s8 *) piece) + 9)))) && ((*((u8 *) (((s8 *) (board + (pieceIndex * 0x18))) + 0x170F))) == (*((u8 *) (((s8 *) piece) + 0xA)))))
  {
    return pieceIndex;
  }

  pieceIndex = pieceIndex + 1;
  if (pieceIndex >= 0x14)
  {
    return -1;
  }
  goto loop_1;
}
