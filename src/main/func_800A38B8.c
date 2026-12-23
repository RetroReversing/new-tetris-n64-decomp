#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u32 advanceRandomSeed(u8);
extern f32 D_800E0914;
extern f32 randomUnitFloatValue[];
extern u64 osGetTime(void);
extern u32 osGetCount(void);
extern void advancePlacementIndex(void *);

typedef struct S94A8 {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[6];
    s32 unk10;
    u32 count;
} S94A8;

typedef struct S95F8 {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[14];
    u64 time;
} S95F8;

/** Advances the chosen random stream, stores its normalized value, and returns that value. */
f32 func_800A38B8(u8 randomStream) {
    u32 randomValue = advanceRandomSeed(randomStream) % 100001U;
    f32 scaledValue = (f32)randomValue;
    f32 normalizedValue = scaledValue / D_800E0914;
    randomUnitFloatValue[randomStream] = normalizedValue;
    return normalizedValue;
}

void recordPlacementTiming(S94A8 *arg0) ;
          
                          
                         
                                                              
                                                              
                                                               
     
 

void recordPlacementStartTime(S95F8 *arg0) ;
