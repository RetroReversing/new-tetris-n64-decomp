#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } FourB80068248;

typedef struct S_arg80068248 {
    u8 unk_00[0xA];
    u16 unk_0A;
    u8 unk_0C[2];
    s16 unk_0E;
    u8 unk_10[0x8];
    s8 unk_18;
    u8 unk_19[0xD];
    s16 unk_26;
    s16 unk_28;
} S_arg80068248;

typedef struct S_sub80068248 {
    s8 unk_0;
    u8 unk_1[0xD];
    s16 unk_E;
    s16 unk_10;
} S_sub80068248;

s32 renderPieceAnimation(void *);
void preserveRenderCallArguments(char *, char *);
void setTrailPieceCount(u16);

/**
 * Prepares and renders the next piece's shadow. It copies position data, applies the requested scale,
 * then calls the piece renderer between the original scale and render debug markers.
 */
void func_80068248(u8 *pieceShadow, u8 scale) {
    register S_sub80068248 *renderPiece;

    renderPiece = (S_sub80068248 *)(pieceShadow + 0x18);
    *(FourB80068248 *)&renderPiece->unk_E = *(FourB80068248 *)&pieceShadow[2];
    renderPiece->unk_E += 0x80;
    renderPiece->unk_10 += 0x80;
    if (scale == 0xFF) {
        renderPiece->unk_0 = (s8)(((S_arg80068248 *)pieceShadow)->unk_0E >> 4);
    } else {
        renderPiece->unk_0 = (s8)(((u32)((S_arg80068248 *)pieceShadow)->unk_0E * scale) >> 0xC);
    }
    setTrailPieceCount(((S_arg80068248 *)pieceShadow)->unk_0A);
    preserveRenderCallArguments("NextPieceShadow:Render()", "Minos_SetScale");
    renderPieceAnimation(renderPiece);
    preserveRenderCallArguments("NextPieceShadow:Render()", "MobilePiece_Render");
}

