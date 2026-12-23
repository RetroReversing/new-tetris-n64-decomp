#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gMultisquareTrailVertices;
s32 readLinkCableInput(s32);
extern void initializePieceDisplayStateForType(void *, s32);
extern void updateNextPiecePreviews(void *);

/**
 * Builds four display records for a multisquare trail. It initializes each segment using the trail ID,
 * then sets the trail state to its ready value.
 */
void func_80068F10(s32 trailId) {
    register u8 *trailVertices;
    register s32 segmentIndex;
    register s32 segmentDisplayState;

    trailVertices = gMultisquareTrailVertices;
    segmentIndex = 0;
    *(s32 *)(trailVertices + 0x291C) = trailId;
    *(s8 *)(trailVertices + 0x2918) = 0;
    if (0 < 4) {
        for (; segmentIndex < 4; segmentIndex++) {
            segmentDisplayState = readLinkCableInput(*(s32 *)(trailVertices + 0x291C));
            initializePieceDisplayStateForType(((u8 (*)[0xA28])trailVertices)[*(u8 *)(trailVertices + 0x2918)] + 0x78, segmentDisplayState);
            *(u8 *)(trailVertices + 0x2918) = (*(u8 *)(trailVertices + 0x2918) + 1) % 4;
        }
    }
    updateNextPiecePreviews(trailVertices);
    *(u8 *)(trailVertices + 0x291A) = 0xFF;
}
