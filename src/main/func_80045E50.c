#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getWonderAssetLoadProgress(void *arg0);
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 gWonderViewerAssets;
extern s8 D_800CF83C;
extern u8 D_800CF840;
extern u32 D_800CF868[];
extern u32 D_800CF928[];
extern void *wonderBackdropState;

/**
 * Computes the score and grade ranks for the current save record by comparing its score against the
 * rank threshold tables. Stores both current and previous rank values and flags the top grade.
 */
void func_80045E50(void) {
    register s8 scoreRank;
    register u8 gradeRank;
    register u32 recordScore;

    recordScore = getWonderAssetLoadProgress(wonderBackdropState);
    scoreRank = -1;
    while (scoreRank < 0x30 && recordScore >= D_800CF868[scoreRank]) {
        scoreRank++;
    }
    D_800CF830 = scoreRank;
    D_800CF834 = D_800CF830;
    gradeRank = 0;
    while (gradeRank < 6 && recordScore >= D_800CF928[gradeRank]) {
        gradeRank++;
    }
    if (gradeRank == 6 && recordScore >= D_800CF928[gradeRank]) {
        gWonderViewerAssets = 7;
    } else {
        gWonderViewerAssets = gradeRank;
    }
    D_800CF83C = gWonderViewerAssets;
    D_800CF840 = gWonderViewerAssets == 7;
}

