extern char cosineLookupTable[];

s16 getCosineValue(u16 arg0) ;
                                                                    
 

extern u8 *gScrollerTextResetFlag;

s32 nextScrollerEntryId(void) {
    register u8 *p = gScrollerTextResetFlag;
    register s32 temp;
    temp = *p;
    *p += 1;
    return temp;
}

extern u8 *gAiPieceList;

void func_8006EE10(s8 *arg0) ;
                                
              
                    
 
