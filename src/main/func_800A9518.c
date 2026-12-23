#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u32 osGetCount(void);
extern void advancePlacementIndex(void *);

typedef struct S9518 {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[14];
    u64 time;
} S9518;

/**
 * When a placement is active, records the current count, marks its record as valid, and advances to
 * the next placement slot.
 */
void func_800A9518(S9518 *placementData) {
    u64 placementTime;
    if (placementData->unk0 == 1) {
        placementTime = osGetCount();
        ((S9518 *)((u8 *)placementData + placementData->idx * 0x18))->time = placementTime;
        ((S9518 *)((u8 *)placementData + placementData->idx * 0x18))->flags |= 2;
        advancePlacementIndex(placementData);
    }
}

