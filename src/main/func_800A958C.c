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

void func_800A958C(S958C *arg0) {
    u64 t;
    if (arg0->unk0 == 2) {
        t = osGetTime();
        ((S958C *)((u8 *)arg0 + arg0->idx * 0x18))->time = t;
        ((S958C *)((u8 *)arg0 + arg0->idx * 0x18))->flags |= 1;
    }
}

