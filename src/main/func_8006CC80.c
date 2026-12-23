#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 initializeWonderViewer(s8 arg0, s32 arg1, u8 arg2);
void resetPauseMenuState(s32 *arg0);
void updateGameplayPlayers(s32 *arg0);
void renderAllPlayers(s32 *arg0);
void updatePlayerResultsAndRecords(void);
void clearWonderPauseMenu(void);
s32 updateWonderPauseMenu(void);
void renderWonderPauseMenu(void);
s32 getGameUpdateDelta(void);
extern s8 gWonderViewerAssets;
extern s8 gWonderViewerConfig;
extern u8 wonderSceneReady;
extern u8 *wonderPauseMenuState;
extern s8 D_801109F0;
extern s32 gFrameDelta;
extern s32 D_80110A00;

/**
 * Updates gameplay each frame, then handles pause menu requests to resume, open the Wonder viewer, or
 * finish the game. It coordinates player updates, rendering, and result recording.
 */
void func_8006CC80(void) {
    register s32 pauseAction;

    pauseAction = updateWonderPauseMenu();
    gFrameDelta = getGameUpdateDelta();
    updateGameplayPlayers(&D_80110A00);
    renderAllPlayers(&D_80110A00);
    renderWonderPauseMenu();
    switch (pauseAction) {
    case 1:
        clearWonderPauseMenu();
        resetPauseMenuState(&D_80110A00);
        wonderSceneReady = 9;
        gWonderViewerConfig = 1;
        break;
    case 2:
        pauseAction = wonderPauseMenuState[0x89];
        clearWonderPauseMenu();
        D_801109F0 = 9;
        wonderSceneReady = 8;
        gWonderViewerConfig = 1;
        initializeWonderViewer(gWonderViewerAssets, 0, pauseAction);
        break;
    case 4:
        clearWonderPauseMenu();
        updatePlayerResultsAndRecords();
        break;
    }
}

