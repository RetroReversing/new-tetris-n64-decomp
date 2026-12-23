#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gMultisquareTrailVertices;
s32 renderScaledPieceAnimation(void *, u8);
void setTrailPieceCount(u16);
void setTrailSystemMode(u8);

/**
 * Draws the four next piece trail meshes using each preview's shared color, then restores the render
 * depth and color state.
 */
void func_80068940(void) {
    register u8 *trailVertices;
    register s32 previewIndex;
    trailVertices = gMultisquareTrailVertices;
    previewIndex = 0;
    if (0 < 4) {
        for (; previewIndex < 4; previewIndex++) {
            renderScaledPieceAnimation(0x78 + trailVertices + previewIndex * 0xA28, *(u8 *)(trailVertices + 0x291A));
        }
    }
    setTrailPieceCount(0x100);
    setTrailSystemMode(0xFF);
}

