#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 func_800510A4(u8 *playerRecords)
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
