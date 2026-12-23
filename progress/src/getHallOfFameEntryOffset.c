s32 getHallOfFameEntryOffset(s32 arg0, u8 arg1)
{
  return ((arg0 & 0xFFFFFFFF) + (arg1 * 0xF0)) + 0x1074;
}

