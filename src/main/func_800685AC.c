#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } U4;
typedef struct { s16 a, b; } H4;
extern void *gPieceTypeDataPointers[];
extern void reportAssertionFailure(void *, void *, s32);
extern U4 *getPieceSpawnOffset(U4 *, u8);
extern U4 *getPieceTypeDimensions(U4 *, u8);
extern void buildPiecePreviewVertexSteps(void *, void *);

/**
 * Configures the next-piece preview's position, size and per-frame movement for the selected animation
 * mode. It copies the target image parameters and loads preview artwork when the animation starts.
 */
void func_800685AC(u8 *previewState, void *targetPosition, void *previewImage, u8 animationMode) {
    register void *pieceData;
    H4 sp28;
    H4 sp24;

    pieceData = gPieceTypeDataPointers[*(u8 *)((s8 *)previewState + 0)];

    switch (animationMode) {
    case 0:
        getPieceSpawnOffset((U4 *)&sp28, *(u8 *)((s8 *)previewState + 0));
        getPieceTypeDimensions((U4 *)&sp24, *(u8 *)((s8 *)previewState + 0));
        *(U4 *)((s8 *)previewState + 2) = *(U4 *)((s8 *)targetPosition + 0);
        *(s16 *)((s8 *)previewState + 6) = (s16)(((s32)sp28.a - (s32)*(s16 *)((s8 *)previewState + 2)) / 20);
        *(s16 *)((s8 *)previewState + 8) = (s16)(((s32)sp28.b - (s32)*(s16 *)((s8 *)previewState + 4)) / 20);
        *(U4 *)((s8 *)previewState + 0xA) = *(U4 *)((s8 *)pieceData + 0xA);
        *(s16 *)((s8 *)previewState + 0xE) = (s16)(((s32)sp24.a - (s32)*(s16 *)((s8 *)previewState + 0xA)) / 20);
        *(s16 *)((s8 *)previewState + 0x10) = (s16)(((s32)sp24.b - (s32)*(s16 *)((s8 *)previewState + 0xC)) / 20);
        break;
    case 1:
    case 2:
    case 3:
        *(U4 *)((s8 *)previewState + 2) = *(U4 *)((s8 *)targetPosition + 0);
        *(s16 *)((s8 *)previewState + 6) = (s16)(((s32)*(s16 *)((s8 *)targetPosition + 4) - (s32)*(s16 *)((s8 *)targetPosition + 0)) / 20);
        *(s16 *)((s8 *)previewState + 8) = (s16)(((s32)*(s16 *)((s8 *)targetPosition + 6) - (s32)*(s16 *)((s8 *)targetPosition + 2)) / 20);
        *(U4 *)((s8 *)previewState + 0xA) = *(U4 *)((s8 *)pieceData + 0xA);
        *(s16 *)((s8 *)previewState + 0xE) = 0;
        *(s16 *)((s8 *)previewState + 0x10) = 0;
        break;
    default:
        reportAssertionFailure("oh oh", "nextpieces.c", 0xE7);
        break;
    }
    *(s16 *)((s8 *)previewState + 0x16) = (s16)(*(u8 *)((s8 *)targetPosition + 8) * 0x10);
    *(s16 *)((s8 *)previewState + 0x18) = (s16)(((s32)*(u8 *)((s8 *)targetPosition + 9) * 0x10 - (s32)*(u8 *)((s8 *)targetPosition + 8) * 0x10) / 20);
    *(u16 *)((s8 *)previewState + 0x12) = *(u16 *)((s8 *)targetPosition + 0xA);
    *(s16 *)((s8 *)previewState + 0x14) = (s16)(((s32)*(u16 *)((s8 *)targetPosition + 0xC) - (s32)*(u16 *)((s8 *)targetPosition + 0xA)) / 20);
    buildPiecePreviewVertexSteps((s8 *)previewState + 0x518, previewImage);
}

