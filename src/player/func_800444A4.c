#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void openHallOfFameScreen(void *); /* matched callee */
void resetHallOfFameCharacter(void *); /* matched callee */
void handleHallOfFameMenuAction(u8 *);
void releaseHallOfFameAssets(void *);
void refreshHallOfFameMenu(void *);
void exitHallOfFameMenu(void);
extern void *gHallOfFameMenuState;
extern u8 D_800CF840;

/**
 * Dispatches the current hall-of-fame menu state to its update, transition, or exit handler. Some
 * states advance the frame counter before switching to the next state.
 */
void func_800444A4(void) {
    u8 temp_t6;
    register void *menuState;

    menuState = gHallOfFameMenuState;
    if (menuState != NULL) {
        switch (*(u8 *)menuState) {
        case 0:
        case 10:
            handleHallOfFameMenuAction(menuState);
            return;
        case 1:
            if (*(s8 *)((u8 *)menuState + 1) < 0x31) {
                refreshHallOfFameMenu(menuState);
                return;
            }
            resetHallOfFameCharacter(menuState);
            return;
        case 9:
            releaseHallOfFameAssets(menuState);
            refreshHallOfFameMenu(menuState);
            return;
        case 5:
            releaseHallOfFameAssets(menuState);
            openHallOfFameScreen(menuState);
            return;
        case 13:
            if (D_800CF840 == 0) {
                *(s8 *)((u8 *)menuState + 1) = (s8) (*(s8 *)((u8 *)menuState + 1) + 1);
                D_800CF840 = 1;
                releaseHallOfFameAssets(menuState);
                resetHallOfFameCharacter(menuState);
                *(u8 *)menuState = 0xC;
                return;
            }
            releaseHallOfFameAssets(menuState);
            resetHallOfFameCharacter(menuState);
            return;
        case 14:
        case 15:
            exitHallOfFameMenu();
            break;
        }
    }
}

