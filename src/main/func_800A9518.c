#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u32 osGetCount(void);
extern void func_800A9854(void *);

typedef struct S9518 {
    s32 unk0;
    u8 idx;
    u8 pad[3];
    u16 flags;
    u8 pad2[14];
    u64 time;
} S9518;

void func_800A9518(S9518 *arg0) {
    u64 t;
    if (arg0->unk0 == 1) {
        t = osGetCount();
        ((S9518 *)((u8 *)arg0 + arg0->idx * 0x18))->time = t;
        ((S9518 *)((u8 *)arg0 + arg0->idx * 0x18))->flags |= 2;
        func_800A9854(arg0);
    }
}

