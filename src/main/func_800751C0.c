#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    u32 m0;
    u8 *m4;
} Node;
extern Node *gDisplayListHead;

void func_800751C0(void) {
    register Node *temp_a0;
    void *sp8;
    void *sp4;
    temp_a0 = gDisplayListHead;
    sp8 = temp_a0;
    temp_a0 = temp_a0 + 1;
    *(u32 *)((char *)sp8 + 0) = 0xE7000000;
    *(u32 *)((char *)sp8 + 4) = 0;
    sp4 = temp_a0;
    *(u32 *)((char *)sp4 + 0) = 0xE3000A01;
    *(u32 *)((char *)sp4 + 4) = 0;
    temp_a0 = temp_a0 + 1;
    gDisplayListHead = temp_a0;
}

