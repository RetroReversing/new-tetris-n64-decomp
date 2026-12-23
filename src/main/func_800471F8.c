#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void drawLevelSelectPanel(void);
void func_80047014(void);
void renderEndScrollerOverlay(void);
void func_80057460(void *, s32, s32, s32, s32, s32, s32, s32, s32);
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
            func_80047014();
            return;
        }
        if (*viewerState == 1) {
            renderEndScrollerOverlay();
            return;
        }
        if ((*viewerState == 2) || (*viewerState == 3)) {
            beginDisplayListBatch((void **)&gDisplayListHead);
            func_80057460(&gDisplayListHead, gWonderViewerImageMode3, gWonderViewerImageMode4, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
            finishDisplayListBatch((void **)&gDisplayListHead);
            return;
        }
        drawLevelSelectPanel();
    }
}

