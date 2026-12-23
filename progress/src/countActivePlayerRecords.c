s32 countActivePlayerRecords(u8 *playerRecords)
{
  register s32 recordIndex;
  register s32 activeRecordCount;

  activeRecordCount = 0;
  for (recordIndex = 0; recordIndex < playerRecords[5]; recordIndex++)
  {
    if ((*(*((u8 **) ((char *)((u32 *)playerRecords + recordIndex) + 0xE12C)))) != 0)
    {
      activeRecordCount += 1;
    }
  }
  return activeRecordCount;
}
