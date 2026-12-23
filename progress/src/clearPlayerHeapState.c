s32 freeHeapBlock(s32);
extern s32 *D_8011FC00;

/**
 * Releases the player's allocated game-state block and clears its pointer and two state bytes. This
 * runs during player game-state reset.
 */
void clearPlayerHeapState(void) {
    register s32 *playerHeapState = D_8011FC00;
    freeHeapBlock(playerHeapState[0]);
    playerHeapState[0] = 0;
    ((u8 *)playerHeapState)[4] = 0;
    ((u8 *)playerHeapState)[5] = 0;
}
