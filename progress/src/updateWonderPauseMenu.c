s32 initializeWonderPauseMenu(void *);
s32 updateWonderPauseMenuFrame(void *);
extern void *gWonderPauseMenuState;

s32 updateWonderPauseMenu(void) {
    register u8 *temp_s0;
    register s32 temp_s1;

    temp_s0 = gWonderPauseMenuState;
    if (temp_s0 == NULL) {
        return -1;
    }
    temp_s1 = temp_s0[0];
    temp_s0[1] = 0;
    if (temp_s1 != 0) {
        if (temp_s1 == 1) {
            initializeWonderPauseMenu(temp_s0);
        }
    } else {
        updateWonderPauseMenuFrame(temp_s0);
    }
    return temp_s0[1];
}
