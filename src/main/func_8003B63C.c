#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Reads a 16-bit value from a player record at the selected four-byte entry offset.
 */
u16 func_8003B63C(s32 playerRecordBase, u8 recordIndex)
{
  return *((u16 *) (((char *) (playerRecordBase + ((recordIndex * 4) & 0xFFFFFFFFu))) + 0x2362));
}


