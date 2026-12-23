#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Returns the status byte for a landfill piece at the given index.
 */
u8 func_80072D24(s32 landfillState, u8 pieceIndex)
{
  return *((u8 *) (((char *) (((unsigned long) landfillState) + pieceIndex)) + 0x1E));
}


