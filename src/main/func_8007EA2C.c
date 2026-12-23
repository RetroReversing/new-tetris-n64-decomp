#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 getGameUpdateDelta(void);
extern u8 *gDisplayListHead;
extern f32 logoFadeOutRate;
extern f32 logoFadeOutAlpha;

/**
 * Queues the display-list commands for one logo fade-out step and reduces its alpha by the game update
 * delta. Returns 1 when the alpha reaches zero; otherwise returns 0.
 */
s32 func_8007EA2C(void) {
    s32 *pipeSyncCommand;
    s32 *renderModeCommand;
    s32 *combinerCommand;
    s32 *primitiveColorCommand;
    s32 *environmentColorCommand;
    s32 *blendColorCommand;
    s32 *fillRectangleCommand;
    s32 *restoreSyncCommand;
    register s32 updateDelta;

    if ((f64)logoFadeOutAlpha >= 0.0) {
        pipeSyncCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        pipeSyncCommand[0] = 0xE7000000;
        pipeSyncCommand[1] = 0;
        renderModeCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        renderModeCommand[0] = 0xE3000A01;
        renderModeCommand[1] = 0;
        combinerCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        combinerCommand[0] = 0xD9C0F9FA;
        combinerCommand[1] = 0;
        primitiveColorCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        primitiveColorCommand[0] = 0xE200001C;
        primitiveColorCommand[1] = 0x504240;
        environmentColorCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        environmentColorCommand[0] = 0xFCFFFFFF;
        environmentColorCommand[1] = 0xFFFDF6FB;
        blendColorCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        blendColorCommand[0] = 0xFA000000;
        blendColorCommand[1] = (u8)(logoFadeOutAlpha * 255.0f);
        fillRectangleCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        fillRectangleCommand[0] = 0xF66404B0;
        fillRectangleCommand[1] = 0;
        restoreSyncCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        restoreSyncCommand[0] = 0xE7000000;
        restoreSyncCommand[1] = 0;
        updateDelta = getGameUpdateDelta();
        logoFadeOutAlpha -= logoFadeOutRate * updateDelta;
        if ((f64)logoFadeOutAlpha <= 0.0) {
            return 1;
        }
        return 0;
    }
    return 1;
}

