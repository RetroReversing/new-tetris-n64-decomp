#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gMultisquareTrailVertices;
s32 readLinkCableInput(s32);
extern void initializePieceDisplayStateForType(void *, s32);
extern void updateNextPiecePreviews(void *);

/**
 * Initializes display data for the next queued piece, advances the four-entry preview index, and
 * refreshes the preview display.
 */
void func_80068A84(void) {
    register u8 *previewState;
    register s32 pieceType;

    previewState = gMultisquareTrailVertices;
    pieceType = readLinkCableInput(*(s32 *)(previewState + 0x291C));
    initializePieceDisplayStateForType(((u8 (*)[0xA28])previewState)[*(u8 *)(previewState + 0x2918)] + 0x78, pieceType);
    *(u8 *)(previewState + 0x2918) = (*(u8 *)(previewState + 0x2918) + 1) % 4;
    updateNextPiecePreviews(previewState);
}

