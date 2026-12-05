#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800A9854(void *arg0);
typedef struct { s32 unk0; u8 idx; u8 pad[3]; u16 flags; u8 pad2[6]; u64 v; } S;
void func_800A9668(S *arg0, u64 arg1, u64 arg2) {
    if (arg0->unk0 == 2) {
        ((u64 *)((u8 *)arg0 + arg0->idx * 0x18))[2] = arg1;
        ((u64 *)((u8 *)arg0 + arg0->idx * 0x18))[3] = arg2;
        ((S *)((u8 *)arg0 + arg0->idx * 0x18))->flags = (u16)(((S *)((u8 *)arg0 + arg0->idx * 0x18))->flags | 3);
        func_800A9854(arg0);
    }
}

