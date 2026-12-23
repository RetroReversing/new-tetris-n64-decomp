#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u32 advanceRandomSeed(u8);
extern f32 D_800E0914;
extern f32 D_80129358[];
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

f32 getRandomNormalizedValue(u8 arg0) ;
                                          
                   
                           
                         
             
 

void func_800A94A8(S94A8 *arg0) ;
          
                          
                         
                                                              
                                                              
                                                               
     
 

void func_800A95F8(S95F8 *arg0) {
    u64 t;
    if (arg0->unk0 == 2) {
        t = osGetTime();
        ((S95F8 *)((u8 *)arg0 + arg0->idx * 0x18))->time = t;
        ((S95F8 *)((u8 *)arg0 + arg0->idx * 0x18))->flags |= 2;
        advancePlacementIndex(arg0);
    }
}

