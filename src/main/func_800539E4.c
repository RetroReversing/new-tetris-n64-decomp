#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void updateWonderMenuSelection(void);
void func_800688E0(void);
u8 updateGarbageRowsAnimationState(s32 arg0);
void func_8004A5A0(s32 arg0, s32 arg1, s32 arg2);
extern s32 gFrameDelta;

/** Applies the current frame action to a Wonder scene object, including the required cleanup or sound response. */
void func_800539E4(void *sceneObject) {
    register s32 frameAction;

    frameAction = updateGarbageRowsAnimationState(gFrameDelta);
    switch (frameAction) {
        case 0:
            break;
        case 1:
            *(s8 *)((s8 *)sceneObject + 0) = 7;
            *(s8 *)((s8 *)sceneObject + 2) = 0;
            func_800688E0();
            break;
        case 2:
            updateWonderMenuSelection();
            *(s8 *)((s8 *)sceneObject + 0) = 7;
            func_800688E0();
            break;
        case 3:
            *(s8 *)((s8 *)sceneObject + 3) = 1;
            break;
        default:
            func_8004A5A0("invalid retval", "frameact.c", 0xFD);
            break;
    }
}
