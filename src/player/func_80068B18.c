#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void advanceNextPiecePreview(void);
extern u8 *gMultisquareTrailVertices;

/**
 * Reads the queued piece value from the current preview slot, advances the preview, and returns the
 * saved value.
 */
s32 func_80068B18(void) {
    register u8 *previewState;
    register s32 queuedPiece;

    previewState = gMultisquareTrailVertices;
    queuedPiece = ((u8 (*)[0xA28])previewState)[*(u8 *)(previewState + 0x2918)][0x78];
    advanceNextPiecePreview();
    return queuedPiece;
}

