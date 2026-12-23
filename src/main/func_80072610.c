#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateLandfillPieceRenderState(u8, s32);
s32 getLandfillPieceCount(u8);
s32 updateLandfillPieceVisibility(u8, s32);
extern void *playerLandfillRenderStates;

/**
 * Advances the selected landfill menu item with wraparound, skipping unavailable entries and leaving
 * the selection unchanged when none is available.
 */
void func_80072610(u8 menuId) {
    register s32 lastItemIndex;
    register s32 currentSelection;
    register s32 candidateIndex;

    lastItemIndex = *(u8 *)((u8 *)playerLandfillRenderStates + 4) - 1;
    currentSelection = getLandfillPieceCount(menuId);
    candidateIndex = currentSelection;
    do {
        candidateIndex++;
        if (lastItemIndex < candidateIndex)
            candidateIndex = 0;
    } while ((updateLandfillPieceVisibility(menuId, candidateIndex) == 0) && (candidateIndex != currentSelection));
    if (candidateIndex != currentSelection)
        updateLandfillPieceRenderState(menuId, candidateIndex);
}

