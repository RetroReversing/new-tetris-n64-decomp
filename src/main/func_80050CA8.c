#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80050A64(u8 *arg0, s32 arg1) ;
                      
                                                                            
                                                                       
               
     
   
           
 

s32 func_80050CA8(u8 *arg0, u8 arg1) {
  register s32 var_a2;
  for (var_a2 = 0; var_a2 < (s32)(*(u8 *)((s8 *)arg0 + 0xE50F)); var_a2++) {
    if ((*(u8 *)((s8 *)(arg0 + var_a2) + 0xE50B)) == arg1) {
      return var_a2 & 0xFF;
    }
  }
  return 0xFF;
}

