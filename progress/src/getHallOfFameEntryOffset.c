/**
 * Calculates the byte offset for a hall of fame category entry from its base offset and category
 * index.
 */
s32 getHallOfFameEntryOffset(s32 baseOffset, u8 categoryIndex)
{
  return ((baseOffset & 0xFFFFFFFF) + (categoryIndex * 0xF0)) + 0x1074;
}

