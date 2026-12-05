#include "common_local_source_12884903068.h"

extern u32 osGetCount(void);

typedef struct S94A8 {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[6];
    u64 time;
} S94A8;

void func_800A94A8(S94A8 *arg0) {
    u64 t;
    if (arg0->unk0 == 1) {
        t = osGetCount();
        ((S94A8 *)((u8 *)arg0 + arg0->idx * 0x18))->time = t;
        ((S94A8 *)((u8 *)arg0 + arg0->idx * 0x18))->flags |= 1;
    }
}
