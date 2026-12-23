#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawTiledTextureImage(void *, s32, s32, s16, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
s32 sins(u16);
extern u32 gDisplayListHead;
extern s32 gWonderImageAllocation;

/**
 * Renders the active wonder image effect. It derives the image's scale or opacity and position from
 * the effect state, then emits the image through the display list.
 */
void func_8006AF70(void *effect) {
    register s32 var_s0;
    u8 temp_t1;

    if (*(u8 *)effect == 0) return;
    var_s0 = (s32)(sins(*(u16 *)((s8 *)effect + 2)) * 0xC4) >> 0xF;
    if (*(u8 *)((s8 *)effect + 0xC) != 0xFF) {
        var_s0 = (s32)((u32)*(u8 *)((s8 *)effect + 0xC) * var_s0) >> 8;
    }
    beginDisplayListBatch(&gDisplayListHead);
    drawTiledTextureImage(&gDisplayListHead, gWonderImageAllocation, 0, *(s16 *)((s8 *)effect + 8), (s32)*(s16 *)((s8 *)effect + 0xA), 0xFF, 0xFF, 0xFF, var_s0);
    finishDisplayListBatch(&gDisplayListHead);
}

