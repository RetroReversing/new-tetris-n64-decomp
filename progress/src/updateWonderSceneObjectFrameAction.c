void updateWonderMenuSelection(void);
void initializeWonderSceneObjectDefaults(void);
u8 updateGarbageRowsAnimationState(s32 arg0);
void reportAssertionFailure(s32 arg0, s32 arg1, s32 arg2);
extern s32 gFrameDelta;

/** Applies the current frame action to a Wonder scene object, including the required cleanup or sound response. */
void updateWonderSceneObjectFrameAction(void *sceneObject) {
    register s32 frameAction;

    frameAction = updateGarbageRowsAnimationState(gFrameDelta);
    switch (frameAction) {
        case 0:
            break;
        case 1:
            *(s8 *)((s8 *)sceneObject + 0) = 7;
            *(s8 *)((s8 *)sceneObject + 2) = 0;
            initializeWonderSceneObjectDefaults();
            break;
        case 2:
            updateWonderMenuSelection();
            *(s8 *)((s8 *)sceneObject + 0) = 7;
            initializeWonderSceneObjectDefaults();
            break;
        case 3:
            *(s8 *)((s8 *)sceneObject + 3) = 1;
            break;
        default:
            reportAssertionFailure("invalid retval", "frameact.c", 0xFD);
            break;
    }
}
