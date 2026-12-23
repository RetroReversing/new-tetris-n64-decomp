#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 hasPlayerRecord(u8 *arg0, s32 arg1) ;
                      
                                                                            
                                                                       
               
     
   
           
 

/** Finds an active player record by ID and returns its index, or 0xFF if absent. */
s32 func_80050CA8(u8 *playerRecords, u8 playerId) {
  register s32 recordIndex;
  for (recordIndex = 0; recordIndex < (s32)(*(u8 *)((s8 *)playerRecords + 0xE50F)); recordIndex++) {
    if ((*(u8 *)((s8 *)(playerRecords + recordIndex) + 0xE50B)) == playerId) {
      return recordIndex & 0xFF;
    }
  }
  return 0xFF;
}
