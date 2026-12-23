#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 waitForAssetTransfers();
s32 loadWonderImage();
s32 loadSampleBankAsset();
s32 loadAudioSequence();
s32 finishGameMessage();
s32 sendGameMessageAndWait();
extern char D_5B9AB0[];
extern u8 wonderSceneReady;
extern u16 gEndScrollerPlayerIndex;
extern void *wonderBackdropState;
extern s32 D_80126788;
extern char D_8038AD00[];

/**
 * Loads wonder scene assets, waits for the image setup to complete, and starts the scene.
 */
void func_80084E20(s32 sceneIndex, void *sceneState, u8 loadMode) {
    s32 sp1C;
    void *imageBuffer;

    if (wonderSceneReady != 0xC) {
        sendGameMessageAndWait(sceneState);
        if (loadMode != 2) {
            *(s32 *)((s8 *)wonderBackdropState + 0x18EC) = sceneIndex;
        }
        *(s16 *)((s8 *)sceneState + 0x1580) = (s16) sceneIndex;
        *(s16 *)((s8 *)sceneState + 0x1582) = (s16) sceneIndex;
        waitForAssetTransfers();
        *(s8 *)((s8 *)sceneState + 0x1598) = 0;
        waitForAssetTransfers();
        imageBuffer = (gEndScrollerPlayerIndex * 0x3A980) + D_8038AD00;
        loadWonderImage(D_5B9AB0, imageBuffer, sceneIndex);
        D_80126788 = loadAudioSequence(sceneState, imageBuffer, 0, 2);
        *(s16 *)((s8 *)sceneState + 0x157E) = 0;
        *(u8 *)((s8 *)sceneState + 0x1584) = 0;
        if (*(u8 *)((s8 *)sceneState + 0x1584) == 0) {
            do {
                loadSampleBankAsset(sceneState);
            } while (*(u8 *)((s8 *)sceneState + 0x1584) == 0);
        }
        finishGameMessage(sceneState);
    }
}

