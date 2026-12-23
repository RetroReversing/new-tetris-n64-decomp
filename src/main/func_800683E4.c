#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } FourB800683E4;

typedef struct S_arg800683E4 {
    u8 unk_00[0xA];
    u16 unk_0A;
    u8 unk_0C[2];
    s16 unk_0E;
    u8 unk_10[2];
    u16 unk_12;
    s16 unk_14;
    s16 unk_16;
    u8 unk_18[4];
} S_arg800683E4;

typedef struct S_sub800683E4 {
    s8 unk_0;
    u8 unk_1[9];
    s16 unk_A;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
} S_sub800683E4;

void renderNextPieceShadow(u8 *, u8);
void setTrailPieceCount(u16);
void renderPieceAnimation(void *);
void preserveRenderCallArguments(void *, void *);

/**
 * Copies piece geometry into a temporary animation record, applies the requested scale, and renders
 * the piece.
 */
void func_800683E4(u8 *piece, u8 scale) {
    register S_sub800683E4 *sub;

    renderNextPieceShadow(piece + 0x518, scale);
    sub = (S_sub800683E4 *)(piece + 0x20);
    *(FourB800683E4 *)&sub->unk_E = *(FourB800683E4 *)&piece[2];
    *(FourB800683E4 *)&sub->unk_A = *(FourB800683E4 *)&piece[0xA];
    if (scale == 0xFF) {
        sub->unk_0 = (s8)(((S_arg800683E4 *)piece)->unk_16 >> 4);
    } else {
        sub->unk_0 = (s8)(((u32)((S_arg800683E4 *)piece)->unk_16 * scale) >> 0xC);
    }
    setTrailPieceCount(((S_arg800683E4 *)piece)->unk_12);
    preserveRenderCallArguments("AFTER", "Minos_SetScale");
    renderPieceAnimation(sub);
    preserveRenderCallArguments("AFTER", "MobilePiece_Render");
}

