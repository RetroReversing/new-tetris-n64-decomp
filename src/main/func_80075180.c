#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    u32 m0;
    u8 *m4;
} Node;

extern Node *gDisplayListHead;
extern u8 D_800D0610[128];

void func_80075180(void) {
    register Node *temp_a0;
    void *sp0;
    temp_a0 = gDisplayListHead;
    sp0 = temp_a0;
    temp_a0 = temp_a0 + 1;
    *(u32 *)((s8 *)sp0 + 0) = 0xDE000000;
    *(u8 **)((s8 *)sp0 + 4) = D_800D0610;
    gDisplayListHead = temp_a0;
}

