s32 initializeWonderPauseMenu(void *);
s32 updateWonderPauseMenuFrame(void *);
extern void *wonderPauseMenuState;

/**
 * Runs the Wonder pause menu state machine. It initializes mode 1, updates mode 0 each frame, and
 * returns the menu's current result, or -1 when no menu state is available.
 */
s32 updateWonderPauseMenu(void) {
    register u8 *menuState;
    register s32 menuMode;

    menuState = wonderPauseMenuState;
    if (menuState == NULL) {
        return -1;
    }
    menuMode = menuState[0];
    menuState[1] = 0;
    if (menuMode != 0) {
        if (menuMode == 1) {
            initializeWonderPauseMenu(menuState);
        }
    } else {
        updateWonderPauseMenuFrame(menuState);
    }
    return menuState[1];
}
