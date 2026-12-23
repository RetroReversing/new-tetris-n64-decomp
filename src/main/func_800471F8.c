#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void drawLevelSelectPanel(void);
void updateWonderViewerLevelPanel(void);
void renderEndScrollerOverlay(void);
void drawTiledTextureImage(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
extern u8 *gWonderViewerState;
extern s32 gWonderViewerImageMode3;
extern s32 gWonderViewerImageMode4;
extern s32 gDisplayListHead;

/**
 * Dispatches wonder viewer rendering based on the current viewer state, including overlays and the
 * level selection panel.
 */
void func_800471F8(void) {
    register u8 *viewerState = gWonderViewerState;

    if (viewerState != NULL) {
        if (*viewerState == 0) {
            updateWonderViewerLevelPanel();
            return;
        }
        if (*viewerState == 1) {
            renderEndScrollerOverlay();
            return;
        }
        if ((*viewerState == 2) || (*viewerState == 3)) {
            beginDisplayListBatch((void **)&gDisplayListHead);
            drawTiledTextureImage(&gDisplayListHead, gWonderViewerImageMode3, gWonderViewerImageMode4, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
            finishDisplayListBatch((void **)&gDisplayListHead);
            return;
        }
        drawLevelSelectPanel();
    }
}

