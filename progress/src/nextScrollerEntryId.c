extern char cosineLookupTable[];

s16 getCosineValue(u16 arg0) ;
                                                                    
 

extern u8 *gScrollerTextResetFlag;

/**
 * Returns the current scroller entry ID and increments its byte-sized counter. The counter is stored
 * in the scroller text reset state.
 */
s32 nextScrollerEntryId(void) {
    register u8 *entryIdCounter = gScrollerTextResetFlag;
    register s32 entryId;
    entryId = *entryIdCounter;
    *entryIdCounter += 1;
    return entryId;
}

extern u8 *gAiPieceAnimationState;

void clearPiecePreviewCellAndTick(s8 *arg0) ;
                                
              
                    
 
