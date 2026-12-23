#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct S96F4 {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[6];
    u64 time;
} S96F4;

void advancePlacementIndex(void *arg0);

/* Stores the active placement timestamp, marks its record, and advances the two-entry log index. */
void func_800A96F4(S96F4 *placementLog, u32 timestamp) {
    u64 recordedTime;
    if (placementLog->unk0 == 0) {
        recordedTime = timestamp;
        ((S96F4 *)((u8 *)placementLog + placementLog->idx * 0x18))->time = recordedTime;
        ((S96F4 *)((u8 *)placementLog + placementLog->idx * 0x18))->flags |= 3;
        advancePlacementIndex(placementLog);
    }
}
