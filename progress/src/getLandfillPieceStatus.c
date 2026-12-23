u8 getLandfillPieceStatus(s32 arg0, u8 arg1)
{
  return *((u8 *) (((char *) (((unsigned long) arg0) + arg1)) + 0x1E));
}

