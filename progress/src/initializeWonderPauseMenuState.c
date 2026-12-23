extern void *allocateScrollerAssetBuffer(s32);
extern void *wonderPauseMenuState;

/**
 * Allocates the Wonder pause menu state block and initializes its mode fields. Returns 1 when
 * allocation succeeds and 0 when it fails.
 */
s32 initializeWonderPauseMenuState(u8 initialMode) {
    register u8 *menuState;
    wonderPauseMenuState = allocateScrollerAssetBuffer(0x8C);
    menuState = wonderPauseMenuState;
    if (menuState == NULL) {
        return 0;
    }
    *(s8 *)(menuState + 0x88) = 0;
    *(u8 *)(menuState + 0x89) = initialMode;
    *(s8 *)(menuState + 0) = 1;
    return 1;
}
