extern void *gWonderPauseMenuState;
extern void *gDisplayListHead;
extern void beginDisplayListBatch(void **);
extern void finishDisplayListBatch(void **);
extern void drawWonderPauseMenuEntry(void *);

void renderWonderPauseMenu(void) {
    register u8 *temp_s0;
    register u8 *var_s1;
    register s32 var_s2;

    temp_s0 = gWonderPauseMenuState;
    if ((temp_s0 != NULL) && (*(u8 *)(temp_s0 + 0x88) != 0)) {
        var_s1 = *(u8 **)(temp_s0 + 0x80);
        beginDisplayListBatch(&gDisplayListHead);
        for (var_s2 = 0; var_s2 < *(u8 *)(temp_s0 + 0x7C); var_s2++) {
            drawWonderPauseMenuEntry(var_s1);
            var_s1 += 0x34;
        }
        finishDisplayListBatch(&gDisplayListHead);
    }
}
