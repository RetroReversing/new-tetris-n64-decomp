s32 hasPlayerRecord(u8 *arg0, s32 arg1) {
  register s32 var_a2;
  for (var_a2 = 0; var_a2 < (s32)(*(u8 *)((s8 *)arg0 + 0xE50F)); var_a2++) {
    if ((*(u8 *)((s8 *)(arg0 + var_a2) + 0xE50B)) == ((arg1 & 0xFF))) {
      return 1;
    }
  }
  return 0;
}

/** Finds an active player record by ID and returns its index, or 0xFF if absent. */
s32 getPlayerRecordIndexById(u8 *playerRecords, u8 playerId) {
  register s32 recordIndex;
  for (recordIndex = 0; recordIndex < (s32)(*(u8 *)((s8 *)playerRecords + 0xE50F)); recordIndex++) {
    if ((*(u8 *)((s8 *)(playerRecords + recordIndex) + 0xE50B)) == playerId) {
      return recordIndex & 0xFF;
    }
  }
  return 0xFF;
}
