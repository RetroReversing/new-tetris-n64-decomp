extern char cosineLookupTable[];

s16 getCosineValue(u16 arg0) ;
                                                                    
 

extern u8 *gScrollerTextResetFlag;

s32 nextScrollerEntryId(void) ;
                                
                 
           
                
 

extern u8 *gAiPieceList;

/** Clears the preview output cell and decrements the AI piece list animation timer. */
void clearPiecePreviewCellAndTick(s8 *previewCell) {
    register u8 *pieceList = gAiPieceList;
    *previewCell = 0;
    pieceList[5] = pieceList[5] - 1;
}
