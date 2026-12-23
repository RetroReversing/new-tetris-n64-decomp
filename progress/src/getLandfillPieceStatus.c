/**
 * Returns the status byte for a landfill piece at the given index.
 */
u8 getLandfillPieceStatus(s32 landfillState, u8 pieceIndex)
{
  return *((u8 *) (((char *) (((unsigned long) landfillState) + pieceIndex)) + 0x1E));
}

