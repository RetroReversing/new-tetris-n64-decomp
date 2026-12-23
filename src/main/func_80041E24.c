#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void releaseHeapBlock(void *);
extern s32 *gSidewaysPiecePreview;

void func_80041E24(void) {
    if (gSidewaysPiecePreview != 0) {
        if (*gSidewaysPiecePreview != 0) {
            releaseHeapBlock((void *)*gSidewaysPiecePreview);
            *gSidewaysPiecePreview = 0;
        }
        releaseHeapBlock(gSidewaysPiecePreview);
        gSidewaysPiecePreview = 0;
    }
}

