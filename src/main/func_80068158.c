#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Copies the preview's starting coordinates and sizes, then calculates signed per-step deltas for a
 * 20-step render sequence. The output fields supply the renderer with interpolated piece preview
 * geometry.
 */
void func_80068158(void *renderSteps, void *piecePreview) {
    { typedef struct { u8 b[4]; } U4; *(U4 *)((s8 *)renderSteps + 2) = *(U4 *)((s8 *)piecePreview + 0); }
    *(s16 *)((s8 *)renderSteps + 6) = (s16)(((s32)*(s16 *)((s8 *)piecePreview + 4) - (s32)*(s16 *)((s8 *)piecePreview + 0)) / 20);
    *(s16 *)((s8 *)renderSteps + 8) = (s16)(((s32)*(s16 *)((s8 *)piecePreview + 6) - (s32)*(s16 *)((s8 *)piecePreview + 2)) / 20);
    *(s16 *)((s8 *)renderSteps + 0xE) = (s16)(*(u8 *)((s8 *)piecePreview + 8) * 0x10);
    *(s16 *)((s8 *)renderSteps + 0x10) = (s16)(((s32)*(u8 *)((s8 *)piecePreview + 9) * 0x10 - (s32)*(u8 *)((s8 *)piecePreview + 8) * 0x10) / 20);
    *(u16 *)((s8 *)renderSteps + 0xA) = *(u16 *)((s8 *)piecePreview + 0xA);
    *(s16 *)((s8 *)renderSteps + 0xC) = (s16)(((s32)*(u16 *)((s8 *)piecePreview + 0xC) - (s32)*(u16 *)((s8 *)piecePreview + 0xA)) / 20);
}

