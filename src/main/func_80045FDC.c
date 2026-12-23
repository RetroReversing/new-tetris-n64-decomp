#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u32 getWonderAssetLoadProgress(s32);
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 gWonderViewerAssets;
extern s8 D_800CF83C;
extern u32 D_800CF868[];
extern u32 D_800CF928[];
extern s32 wonderBackdropState;

/**
 * Compares the player's score with rank and grade thresholds and updates the current values when they
 * change. Returns 1 when a new rank is reached, otherwise 0.
 */
s32 func_80045FDC(void) {
    register s8 rank;
    register u8 grade;
    register u32 playerScore;

    if (D_800CF830 == 0x30) {
        return 0;
    }
    playerScore = getWonderAssetLoadProgress(wonderBackdropState);
    rank = -1;
    D_800CF834 = D_800CF830;
    for (; rank < 0x30 && playerScore >= D_800CF868[rank]; rank++) {
    }
    D_800CF830 = rank;
    if (D_800CF834 != D_800CF830) {
        grade = 0;
        D_800CF83C = gWonderViewerAssets;
        for (; grade < 6 && playerScore >= D_800CF928[grade]; grade++) {
        }
        if (grade == 6 && playerScore >= D_800CF928[grade]) {
            gWonderViewerAssets = 7;
        } else {
            gWonderViewerAssets = grade;
        }
        return 1;
    }
    return 0;
}

