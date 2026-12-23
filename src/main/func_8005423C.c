#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void advanceRecordAnimation(u8 *, s32);
void updateBothHeldPieces(s32, s32);
void updateActiveGameplayTimers(u8 *, s32);
void updatePlayerBoardPieceQueue(s32, s32);
void updateAiPieceTargets(void);
void updateActivePiecePreviews(void);
s32 updateWonderSceneObject(void *, s32);
void updateGameplayPlayerInput(void);
s32 preserveRenderCallArguments(char *, char *);
extern u8 wonderSceneReady;
extern s32 gFrameDelta;
extern void *gameSessionStatus;

/** Runs scheduled gameplay updates for the current frame and returns the resulting gameplay status. */
u8 func_8005423C(u8 *gameState) {
    register s32 remainingFrames;

    gameState[1] = 0;
    if (gameState[0] == 0) {
        gameState[1] = 1;
        return 1;
    }
    if (gameState[2] != 0 && wonderSceneReady != 0xC) {
        updateGameplayPlayerInput();
    }
    updateWonderSceneObject(gameState + 8, gFrameDelta);
    preserveRenderCallArguments("Tetris_Update", "FrameAct_ScheduleEvents");
    if (((u8 *)gameSessionStatus)[1] == 1) {
        gameState[0] = 0;
    }
    if (gameState[2] != 0 && gameState[3] == 0) {
        updateBothHeldPieces((s32)(gameState + 0x51F0), gFrameDelta);
        preserveRenderCallArguments("Tetris_Update", "PieceHold_Update");
        updatePlayerBoardPieceQueue((s32)(gameState + 0x830), gFrameDelta);
        preserveRenderCallArguments("Tetris_Update", "Board_Update");
        advanceRecordAnimation(gameState + 0x6808, gFrameDelta);
        preserveRenderCallArguments("Tetris_Update", "GameStats_Update");
        remainingFrames = gFrameDelta;
        if (remainingFrames > 0) {
            do {
                updateActivePiecePreviews();
                preserveRenderCallArguments("Tetris_Update", "FallingCubes_Update");
                updateAiPieceTargets();
                preserveRenderCallArguments("Tetris_Update", "MobileCubes_Update");
                remainingFrames -= 1;
            } while (remainingFrames > 0);
        }
        updateActiveGameplayTimers(gameState + 0x44C, gFrameDelta);
        preserveRenderCallArguments("Tetris_Update", "Multisquares_UpdateGlows");
    }
    if (gameState[3] != 0) {
        gameState[1] = 2;
    }
    if (gameState[0xB] != 0) {
        gameState[1] = 1;
    }
    return gameState[1];
}
