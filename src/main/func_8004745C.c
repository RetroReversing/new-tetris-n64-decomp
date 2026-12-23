#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern void initializeHallOfFameAnimation(s8);
extern s32 getLastHallOfFameEntry(s8);
extern M2C_UNK releaseHallOfFamePageHandle(void *);
extern void waitForAssetTransfers(void);
extern void resetPauseMenuState(u8 *);
extern M2C_UNK freeMenuObjectPair(void *);
extern M2C_UNK releaseAndClearHeapBlock(void *);
extern M2C_UNK freeHeapBlock(void *);
extern M2C_UNK unloadSoundEffects(void);
extern M2C_UNK loadSfxBank(M2C_UNK *);
extern M2C_UNK initializeMenuScene(M2C_UNK *, M2C_UNK *);
extern M2C_UNK initializeVersusMenu(M2C_UNK);
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern void *gWonderViewerState;
extern s8 gWonderViewerConfig;
extern s8 wonderSceneReady;
extern M2C_UNK pieceMoveSfxBankParameters;
extern s8 eepromOperationState;
extern M2C_UNK D_800D5808;
extern M2C_UNK D_800D5850;
extern M2C_UNK D_800D5CE8;
extern M2C_UNK D_800D5D48;
extern void *gWonderViewerImageMode3;
extern void *gWonderViewerImageMode4;
extern u8 D_801109F0;
extern u8 gWonderImageBuffer[];

/**
 * Releases the active menu's objects and shared state, then routes to the selected entry, versus
 * setup, or the next game mode.
 */
void func_8004745C(void) {
    register u8 *menuState;
    register u8 selectedMenuIndex;
    register u8 menuMode;

    menuState = gWonderViewerState;
    releaseHallOfFamePageHandle(menuState);
    releaseAndClearHeapBlock(menuState + 0xE8);
    releaseAndClearHeapBlock(menuState + 0x160);
    freeMenuObjectPair(menuState + 0xD4);
    if (*(u8 *)((s8 *)menuState + 2) != 0) {
        freeMenuObjectPair(menuState + 0xC);
        freeMenuObjectPair(menuState + 0x20);
    }
    for (selectedMenuIndex = 0; selectedMenuIndex < 8; selectedMenuIndex++) {
        freeMenuObjectPair(menuState + 0x34 + (selectedMenuIndex * 0x14));
    }
    freeHeapBlock(gWonderViewerImageMode3);
    freeHeapBlock(gWonderViewerImageMode4);
    selectedMenuIndex = *(u8 *)((s8 *)menuState + 3);
    menuMode = *(u8 *)((s8 *)menuState + 0);
    freeHeapBlock(gWonderViewerState);
    gWonderViewerState = NULL;
    waitForAssetTransfers();
    eepromOperationState = 0;
    if (menuMode == 6) {
        if ((s32)selectedMenuIndex < gWonderViewerAssets) {
            {
                register s8 var_s3;
                var_s3 = (s8)getLastHallOfFameEntry((s8)selectedMenuIndex);
                initializeHallOfFameAnimation(var_s3);
            }
        } else if (selectedMenuIndex == gWonderViewerAssets) {
            if (selectedMenuIndex == 7) {
                initializeHallOfFameAnimation(0x31);
            } else {
                initializeHallOfFameAnimation(D_800CF830);
            }
        }
        wonderSceneReady = 7;
        return;
    }
    if (D_801109F0 == 5) {
        initializeMenuScene(&D_800D5850, &D_800D5808);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        return;
    }
    if (D_801109F0 == 6) {
        initializeMenuScene(&D_800D5D48, &D_800D5CE8);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        return;
    }
    if (D_801109F0 == 4) {
        initializeVersusMenu(1);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        return;
    }
    unloadSoundEffects();
    resetPauseMenuState(&gWonderImageBuffer);
    wonderSceneReady = 9;
    gWonderViewerConfig = 1;
    loadSfxBank(&pieceMoveSfxBankParameters);
}

