#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 getGameUpdateDelta(void);
extern u8 *gDisplayListHead;
extern f32 logoFadeInRate;
extern f32 logoFadeInProgress;

/**
 * Writes the display-list commands for a translucent fade, then advances its progress using the frame
 * delta. Returns 1 when the fade has reached its endpoint and 0 while it is still advancing.
 */
s32 func_8007ED00(void) {
    s32 *pipeSyncCommand;
    s32 *renderModeCommand;
    s32 *combineModeCommand;
    s32 *blendColorCommand;
    s32 *combineColorCommand;
    s32 *primitiveColorCommand;
    s32 *fillRectangleCommand;
    s32 *endSyncCommand;
    register s32 frameDelta;

    if ((f64)logoFadeInProgress <= 1.0) {
        pipeSyncCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        pipeSyncCommand[0] = 0xE7000000;
        pipeSyncCommand[1] = 0;
        renderModeCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        renderModeCommand[0] = 0xE3000A01;
        renderModeCommand[1] = 0;
        combineModeCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        combineModeCommand[0] = 0xD9C0F9FA;
        combineModeCommand[1] = 0;
        blendColorCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        blendColorCommand[0] = 0xE200001C;
        blendColorCommand[1] = 0x504240;
        combineColorCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        combineColorCommand[0] = 0xFCFFFFFF;
        combineColorCommand[1] = 0xFFFDF6FB;
        primitiveColorCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        primitiveColorCommand[0] = 0xFA000000;
        primitiveColorCommand[1] = (u8)(logoFadeInProgress * 255.0f) | -256;
        fillRectangleCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        fillRectangleCommand[0] = 0xF66404B0;
        fillRectangleCommand[1] = 0;
        endSyncCommand = (s32 *)gDisplayListHead;
        gDisplayListHead += 8;
        endSyncCommand[0] = 0xE7000000;
        endSyncCommand[1] = 0;
        frameDelta = getGameUpdateDelta();
        logoFadeInProgress += (logoFadeInRate * (f32)frameDelta);
        if ((f64)logoFadeInProgress >= 1.0) {
            return 1;
        }
        return 0;
    }
    return 1;
}

