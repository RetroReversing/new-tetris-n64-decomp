#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern char cosineLookupTable[];

s16 getCosineValue(u16 arg0) ;
                                                                    
 

extern u8 *gScrollerTextResetFlag;

s32 nextScrollerEntryId(void) ;
                                
                 
           
                
 

extern u8 *gAiPieceAnimationState;

/** Clears the preview output cell and decrements the AI piece list animation timer. */
/**
 * Clears the preview output cell and decrements the timer in the AI piece animation state.
 */
void func_8006EE10(s8 *previewCell) {
    register u8 *pieceList = gAiPieceAnimationState;
    *previewCell = 0;
    pieceList[5] = pieceList[5] - 1;
}
