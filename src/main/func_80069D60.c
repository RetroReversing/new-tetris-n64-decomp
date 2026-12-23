#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 hasGarbageRowOpening(void *, s32);
/** Checks the active garbage row slots, marks cleared rows, and updates the object's row counters. */
void func_80069D60(u8 *object)
{
  register u32 clearedRowCount;
  register u8 *rowState;
  register s32 rowIndex;
  rowState = object + 3;
  rowIndex = 0;
  clearedRowCount = 0;
  if (rowIndex < 0x14)
  {
    do
    {
      *((u8 *) (rowState + 1)) = 0;
      if ((*rowState) != 0)
      {
        if (((s32) (*((u8 *) (object + 0x3F4)))) >= rowIndex)
        {
 do { if (hasGarbageRowOpening(object, rowIndex) != 0) { *((u8 *) (rowState + 1)) = 1; clearedRowCount += 1; } } while (0);
          *rowState = 0;
        }
      }
      rowIndex += 1;
      rowState += 2;
    }
    while (rowIndex < 0x14);
  }
  *((s32 *) (object + 0x3F0)) = clearedRowCount;
  *((s32 *) (object + 0x3EC)) = (*((s32 *) (object + 0x3EC))) + clearedRowCount;
}
