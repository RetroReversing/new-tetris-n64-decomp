/**
 * Reads a 16-bit value from a player record at the selected four-byte entry offset.
 */
u16 getPlayerRecordValue(s32 playerRecordBase, u8 recordIndex)
{
  return *((u16 *) (((char *) (playerRecordBase + ((recordIndex * 4) & 0xFFFFFFFFu))) + 0x2362));
}

