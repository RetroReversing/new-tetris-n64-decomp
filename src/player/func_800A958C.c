#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u64 osGetTime(void);

typedef struct S958C {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[6];
    u64 time;
} S958C;

/**
 * Records the current system time in the indexed sample and sets its valid flag when the record state
 * is active.
 */
void func_800A958C(S958C *samples) {
    u64 currentTime;
    if (samples->unk0 == 2) {
        currentTime = osGetTime();
        ((S958C *)((u8 *)samples + samples->idx * 0x18))->time = currentTime;
        ((S958C *)((u8 *)samples + samples->idx * 0x18))->flags |= 1;
    }
}

