#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void *wonderPauseMenuState;
extern void *gDisplayListHead;
extern void beginDisplayListBatch(void **);
extern void finishDisplayListBatch(void **);
extern void drawWonderPauseMenuEntry(void *);

/**
 * Renders each active Wonder pause menu entry inside a display list batch when the pause menu is
 * enabled.
 */
void func_80072248(void) {
    register u8 *pauseMenuState;
    register u8 *menuEntry;
    register s32 entryIndex;

    pauseMenuState = wonderPauseMenuState;
    if ((pauseMenuState != NULL) && (*(u8 *)(pauseMenuState + 0x88) != 0)) {
        menuEntry = *(u8 **)(pauseMenuState + 0x80);
        beginDisplayListBatch(&gDisplayListHead);
        for (entryIndex = 0; entryIndex < *(u8 *)(pauseMenuState + 0x7C); entryIndex++) {
            drawWonderPauseMenuEntry(menuEntry);
            menuEntry += 0x34;
        }
        finishDisplayListBatch(&gDisplayListHead);
    }
}

