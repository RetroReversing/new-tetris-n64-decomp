#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* rewritten from target control flow and matched callee conventions */
void appendAiPlacementCandidate(u8 *, u8, u8);
void removeAiPlacementCandidate(s8 *, u8);
s32 findValidAiPlacement(u8 *, u8 *, u8 *);
s32 scoreAiPlacement(u8 *, u8, u8 *, u8, s32);
s32 validatePiecePlacement(u8, u8, u8 *, u8 *, u8 *);
void clearSidewaysPiecePreview(void);
void sortDisplayListEntries(u8);
extern u8 *gAiPlacementData;

/**
 * Removes invalid AI placement candidates, then scores the remaining options and orders the selected
 * entries. If none score successfully, it searches for a fallback placement and returns whether a
 * placement was prepared.
 */
s32 func_80040500(u8 playerIndex, u8 difficulty) {
    register s32 candidateIndex;
    register u8 *placementList;
    register u8 *candidate;
    u8 fallbackX;
    u8 fallbackY;
    u8 selectedPlacement;

    clearSidewaysPiecePreview();
    candidateIndex = 0;
    placementList = gAiPlacementData + 0x2E;
    while (candidateIndex < *placementList) {
        candidate = (u8 *)(((u8 (*)[3])placementList)[(s8)*(s8 *)((s32)placementList + candidateIndex + 1)]);
        candidate += 7;
        if (validatePiecePlacement(candidate[0], candidate[1], &fallbackX, &fallbackY, &selectedPlacement) == 0) {
            removeAiPlacementCandidate((s8 *)placementList, candidateIndex);
        }
        candidateIndex = (candidateIndex + 1) & 0xFF;
    }
    selectedPlacement = 0;
    candidateIndex = 0;
    while (candidateIndex < *placementList) {
        if (scoreAiPlacement(placementList, candidateIndex, &selectedPlacement, playerIndex, difficulty) != 0) {
            removeAiPlacementCandidate((s8 *)placementList, candidateIndex);
            break;
        }
        candidateIndex = (candidateIndex + 1) & 0xFF;
    }
    if (selectedPlacement == 0) {
        if (findValidAiPlacement(placementList, &fallbackX, &fallbackY) != 0) {
            appendAiPlacementCandidate(placementList, fallbackX, fallbackY);
            scoreAiPlacement(placementList, candidateIndex, &selectedPlacement, playerIndex, difficulty);
            if (selectedPlacement == 0) {
                return 0;
            }
        } else {
            return 0;
        }
    }
    sortDisplayListEntries(selectedPlacement);
    return 1;
}

