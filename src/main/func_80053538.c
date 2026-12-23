#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void bzero(void *, s32);
extern char wonderPauseMenuTextBuffer[];

void func_80053538(void) {
    s16 sp1E;

    sp1E = 0;
    do {
        bzero(wonderPauseMenuTextBuffer + sp1E * 0xB8, 0xB8);
    } while (++sp1E < 4);
}

