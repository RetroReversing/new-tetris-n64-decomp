#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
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

void func_800A96F4(S96F4 *arg0, u32 arg1) {
    u64 t;
    if (arg0->unk0 == 0) {
        t = arg1;
        ((S96F4 *)((u8 *)arg0 + arg0->idx * 0x18))->time = t;
        ((S96F4 *)((u8 *)arg0 + arg0->idx * 0x18))->flags |= 3;
        advancePlacementIndex(arg0);
    }
}

