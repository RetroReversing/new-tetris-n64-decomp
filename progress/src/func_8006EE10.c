extern char cosineLookupTable[];

s16 getCosineValue(u16 arg0) ;
                                                                    
 

extern u8 *gScrollerTextResetFlag;

s32 nextScrollerEntryId(void) ;
                                
                 
           
                
 

extern u8 *gAiPieceList;

void func_8006EE10(s8 *arg0) {
    register u8 *p = gAiPieceList;
    *arg0 = 0;
    p[5] = p[5] - 1;
}
