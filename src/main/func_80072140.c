#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void *allocateScrollerAssetBuffer(s32);
extern void *wonderPauseMenuState;

s32 func_80072140(u8 arg0) {
    register u8 *ptr;
    wonderPauseMenuState = allocateScrollerAssetBuffer(0x8C);
    ptr = wonderPauseMenuState;
    if (ptr == NULL) {
        return 0;
    }
    *(s8 *)(ptr + 0x88) = 0;
    *(u8 *)(ptr + 0x89) = arg0;
    *(s8 *)(ptr + 0) = 1;
    return 1;
}

