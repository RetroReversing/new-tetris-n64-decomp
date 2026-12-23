s32 hasPlayerRecord(u8 *playerRecords, u8 playerId) {
  register s32 recordIndex;
  for (recordIndex = 0; recordIndex < (s32)(*(u8 *)((s8 *)playerRecords + 0xE50F)); recordIndex++) {
    if ((*(u8 *)((s8 *)(playerRecords + recordIndex) + 0xE50B)) == playerId) {
      return 1;
    }
  }
  return 0;
}
