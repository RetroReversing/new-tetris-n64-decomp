s32 updateLandfillPieceRenderState(u8, s32);
s32 func_80072494(u8);
s32 func_800724C0(u8, s32);
extern void *playerLandfillRenderStates;

/**
 * Advances the selected landfill menu item with wraparound, skipping unavailable entries and leaving
 * the selection unchanged when none is available.
 */
void selectNextLandfillMenuItem(u8 menuId) {
    register s32 lastItemIndex;
    register s32 currentSelection;
    register s32 candidateIndex;

    lastItemIndex = *(u8 *)((u8 *)playerLandfillRenderStates + 4) - 1;
    currentSelection = func_80072494(menuId);
    candidateIndex = currentSelection;
    do {
        candidateIndex++;
        if (lastItemIndex < candidateIndex)
            candidateIndex = 0;
    } while ((func_800724C0(menuId, candidateIndex) == 0) && (candidateIndex != currentSelection));
    if (candidateIndex != currentSelection)
        updateLandfillPieceRenderState(menuId, candidateIndex);
}
