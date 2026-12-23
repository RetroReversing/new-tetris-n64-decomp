#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern void initializeHallOfFameAnimation(s8);
extern s32 func_8004624C(s8);
extern M2C_UNK func_80046798(void *);
extern void waitForAssetTransfers(void);
extern void resetPauseMenuState(u8 *);
extern M2C_UNK func_800572F8(void *);
extern M2C_UNK func_800773D0(void *);
extern M2C_UNK releaseHeapBlock(void *);
extern M2C_UNK unloadSoundEffects(void);
extern M2C_UNK loadSfxBank(M2C_UNK *);
extern M2C_UNK initializeMenuScene(M2C_UNK *, M2C_UNK *);
extern M2C_UNK initializeVersusMenu(M2C_UNK);
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern void *gWonderViewerState;
extern s8 gWonderViewerConfig;
extern s8 wonderSceneReady;
extern M2C_UNK pieceMoveAudioParameters;
extern s8 D_800D3CF0;
extern M2C_UNK D_800D5808;
extern M2C_UNK D_800D5850;
extern M2C_UNK D_800D5CE8;
extern M2C_UNK D_800D5D48;
extern void *gWonderViewerImageMode3;
extern void *gWonderViewerImageMode4;
extern u8 D_801109F0;
extern u8 D_80110A00[];

/**
 * Releases the active menu's objects and shared state, then routes to the selected entry, versus
 * setup, or the next game mode.
 */
void func_8004745C(void) {
    register u8 *menuState;
    register u8 selectedMenuIndex;
    register u8 menuMode;

    menuState = gWonderViewerState;
    func_80046798(menuState);
    func_800773D0(menuState + 0xE8);
    func_800773D0(menuState + 0x160);
    func_800572F8(menuState + 0xD4);
    if (*(u8 *)((s8 *)menuState + 2) != 0) {
        func_800572F8(menuState + 0xC);
        func_800572F8(menuState + 0x20);
    }
    for (selectedMenuIndex = 0; selectedMenuIndex < 8; selectedMenuIndex++) {
        func_800572F8(menuState + 0x34 + (selectedMenuIndex * 0x14));
    }
    releaseHeapBlock(gWonderViewerImageMode3);
    releaseHeapBlock(gWonderViewerImageMode4);
    selectedMenuIndex = *(u8 *)((s8 *)menuState + 3);
    menuMode = *(u8 *)((s8 *)menuState + 0);
    releaseHeapBlock(gWonderViewerState);
    gWonderViewerState = NULL;
    waitForAssetTransfers();
    D_800D3CF0 = 0;
    if (menuMode == 6) {
        if ((s32)selectedMenuIndex < gWonderViewerAssets) {
            {
                register s8 var_s3;
                var_s3 = (s8)func_8004624C((s8)selectedMenuIndex);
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
    resetPauseMenuState(&D_80110A00);
    wonderSceneReady = 9;
    gWonderViewerConfig = 1;
    loadSfxBank(&pieceMoveAudioParameters);
}

