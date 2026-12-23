#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))
#define P(a) F(a, s8 *, 0x124)

extern void waitForAssetTransfers(void);
extern void loadScrollerImagePaletteMap(void *, s32);
extern void *allocateScrollerAssetBuffer(s32);
extern void initializeWonderViewerFramebuffer(void *, s32, s32, s32, s32);
extern void initializeSceneAndControllerAssets(void *, s32, s32);
extern void freeModelResources(void *);
extern void releaseSceneObjectAssets(void *);
extern void initializeWonderViewerMenuText(void *);
extern void clearWonderViewerBuffer(s32, s32, s32);
extern u8 wonderSceneReady;
extern s32 D_800D3CF4;
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern s32 controllerInputState[];
extern s32 controllerInputPreviousState[];
extern s32 D_800D3D90;
extern s8 D_800D5850[];
extern s8 D_800D5D48[];
extern s8 D_80128EB0[];
extern s8 D_80128F28[];
extern s8 D_80128FA0[];
extern s8 gWonderViewerMenuText[];
extern s32 gWonderViewerRenderBuffer;

/**
 * Reloads the menu model when an update is pending, then selects the active model and emits the
 * corresponding display-list commands. It also updates the saved model index for the current menu
 * object.
 */
void func_80090AC0(void *menuObject) {
    s32 modelIndex;

    if ((F(menuObject, s32, 0x114) != 0) && (D_800D3CF8 != 0)) {
        modelIndex = 0;
        if ((F(P(menuObject), u16, 0x24) & 0x8000) != 0x8000) {
loop_3:
            if (F(P(menuObject) + (modelIndex * 0x38), u16, 0x5C) & 0x8000) {
                F(P(menuObject) + (modelIndex * 0x38), s32, 0x40) = controllerInputState[0];
                controllerInputPreviousState[0] = controllerInputState[0];
            } else {
                modelIndex = modelIndex + 1;
                if ((F(P(menuObject) + (modelIndex * 0x38), u16, 0x24) & 0x8000) != 0x8000) {
                    goto loop_3;
                }
            }
        }
        waitForAssetTransfers();
        freeModelResources(&gWonderViewerMenuText);
        releaseSceneObjectAssets(&gWonderViewerMenuText);
        initializeSceneAndControllerAssets(&gWonderViewerMenuText, D_800D3CF8, D_800D3CFC);
        gWonderViewerRenderBuffer = (s32)allocateScrollerAssetBuffer(0x3A988);
        clearWonderViewerBuffer(gWonderViewerRenderBuffer, 0x1D4C4, 0);
        initializeWonderViewerFramebuffer(&gWonderViewerMenuText, -1, 0x190, 0x12C, gWonderViewerRenderBuffer);
        loadScrollerImagePaletteMap(&D_80128EB0, 7);
        loadScrollerImagePaletteMap(&D_80128F28, 8);
        loadScrollerImagePaletteMap(&D_80128FA0, 9);
        D_800D3CF4 = 0;
        D_800D3CF8 = 0;
        if (D_800D3D90 == 0) {
            if ((wonderSceneReady != 0xB) && (wonderSceneReady != 0xA)) {
                initializeWonderViewerMenuText(&gWonderViewerMenuText);
            }
        } else {
            D_800D3D90 = 0;
        }
        if (P(menuObject) == D_800D5850) {
            controllerInputState[0] = 3;
            controllerInputPreviousState[0] = controllerInputState[0];
            return;
        }
        if (P(menuObject) == D_800D5D48) {
            controllerInputState[0] = 3;
            controllerInputPreviousState[0] = controllerInputState[0];
            return;
        }
        modelIndex = 0;
        if ((F(P(menuObject), u16, 0x24) & 0x8000) != 0x8000) {
loop_16:
            if (F(P(menuObject) + (modelIndex * 0x38), u16, 0x5C) & 0x8000) {
                controllerInputState[0] = F(P(menuObject) + (modelIndex * 0x38), s32, 0x40);
                controllerInputPreviousState[0] = controllerInputState[0];
                return;
            }
            modelIndex = modelIndex + 1;
            if ((F(P(menuObject) + (modelIndex * 0x38), u16, 0x24) & 0x8000) == 0x8000) {

            } else {
                goto loop_16;
            }
        }
    }
}

