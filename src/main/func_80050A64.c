#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 func_80050A64(u8 *playerRecords, u8 playerId) {
  register s32 recordIndex;
  for (recordIndex = 0; recordIndex < (s32)(*(u8 *)((s8 *)playerRecords + 0xE50F)); recordIndex++) {
    if ((*(u8 *)((s8 *)(playerRecords + recordIndex) + 0xE50B)) == playerId) {
      return 1;
    }
  }
  return 0;
}
