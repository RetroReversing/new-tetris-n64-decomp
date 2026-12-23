#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4_8007FD14;

/**
 * Initializes an animation step record with its count, descriptor, fixed interval, and per-step
 * interval.
 */
void func_8007FD14(void *arg0, s32 arg1, U4_8007FD14 arg2, s32 arg3) {
    *(s32 *)arg0 = arg1;
    *(U4_8007FD14 *)((s8 *)arg0 + 4) = arg2;
    *(s32 *)((s8 *)arg0 + 8) = 0xFF00;
    *(s32 *)((s8 *)arg0 + 0xC) = -*(s32 *)((s8 *)arg0 + 8) / arg3;
}

