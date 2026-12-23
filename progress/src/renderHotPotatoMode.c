s32 shuffleActivePlayers(void *);
s32 drawCharacterPortrait(void *);
s32 drawWonderSceneOverlay(void *);
s32 reportGameError();
extern u8 activePlayerCount;

/**
 * Optionally shuffles active players, then selects the Hot Potato rendering path for the current
 * player count. Reports a game error for unsupported counts.
 */
void renderHotPotatoMode(void *modeState) {
    if (*((u8 *)modeState + 1) != 0) {
        shuffleActivePlayers(modeState);
    }
    switch (activePlayerCount) {
    case 1:
        break;
    case 2:
        drawCharacterPortrait(modeState);
        break;
    case 3:
    case 4:
        drawWonderSceneOverlay(modeState);
        break;
    default:
        reportGameError("Invalid player count for HotPotato", "HotPotato_Render(), hotpotato.c");
        break;
    }
}
