#include "decompdecomp_sync_900c37162cc647dff62b.h"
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
extern s32 gWonderImageBuffer;

/**
 * Updates gameplay each frame, then handles pause menu requests to resume, open the Wonder viewer, or
 * finish the game. It coordinates player updates, rendering, and result recording.
 */
void func_8006CC80(void) {
    register s32 pauseAction;

    pauseAction = updateWonderPauseMenu();
    gFrameDelta = getGameUpdateDelta();
    updateGameplayPlayers(&gWonderImageBuffer);
    renderAllPlayers(&gWonderImageBuffer);
    renderWonderPauseMenu();
    switch (pauseAction) {
    case 1:
        clearWonderPauseMenu();
        resetPauseMenuState(&gWonderImageBuffer);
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

