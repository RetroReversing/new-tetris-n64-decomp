#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 *gSidewaysPiecePreview;

void func_80041E88(void) {
    register u8 i;
    register u8 *ptr;

    if (gSidewaysPiecePreview != NULL) {
        for (i = 0; i < 200; i++) {
            ptr = (u8 *)((s32)*gSidewaysPiecePreview + i * 8);
            *(s16 *)ptr = -0x8000;
            *(s8 *)(ptr + 2) = 0;
            *(s8 *)(ptr + 3) = 0;
            *(s8 *)(ptr + 4) = 0;
        }
    }
}

