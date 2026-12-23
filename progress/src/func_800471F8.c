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

void func_800471F8(void) {
    register u8 *temp_s0 = gWonderViewerState;

    if (temp_s0 != NULL) {
        if (*temp_s0 == 0) {
            func_80047014();
            return;
        }
        if (*temp_s0 == 1) {
            renderEndScrollerOverlay();
            return;
        }
        if ((*temp_s0 == 2) || (*temp_s0 == 3)) {
            beginDisplayListBatch((void **)&gDisplayListHead);
            func_80057460(&gDisplayListHead, gWonderViewerImageMode3, gWonderViewerImageMode4, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
            finishDisplayListBatch((void **)&gDisplayListHead);
            return;
        }
        drawLevelSelectPanel();
    }
}
