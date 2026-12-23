#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gMultisquareTrailVertices;
s32 renderScaledPieceAnimation(void *, u8);
void func_80070D00(u16);
void func_80070D30(u8);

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
    func_80070D00(0x100);
    func_80070D30(0xFF);
}

