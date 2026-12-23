#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 configureNextPiecePreview(void *, void *, void *, s32);
/**
 * Refreshes all four next piece previews using consecutive entries from the piece queue. It advances
 * the queue index with wraparound after each preview.
 */
void func_800689C4(u8 *gameState) {
    register s32 previewIndex;
    register s32 queueIndex;
    previewIndex = 0;
    queueIndex = *(u8 *)(gameState + 0x2918);
    if (0 < 4) {
        for (; previewIndex < 4; previewIndex++) {
            configureNextPiecePreview((gameState + 0x78) + (queueIndex * 0xA28),
                          (gameState + 2) + (previewIndex * 14),
                          (gameState + 0x3A) + (previewIndex * 14),
                          previewIndex);
            queueIndex = (queueIndex + 1) % 4;
        }
    }
}
