#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void setPauseMenuTransitionState(void *, u8);
void resetControllerInputStates(void *);
void resetAnimationListState(void *);
extern u8 aiPlacementTextBuffers[];

/**
 * Resets pause menu selection state, clears text and animation data for each active player, and starts
 * the menu fade to full opacity.
 */
void func_80051618(u8 *menuState) {
    register s32 playerIndex;
    register u8 *playerText;
    register void *playerMenu;

    playerIndex = 0;
    if (playerIndex < (s32)*(u8 *)(menuState + 5)) {
        do {
            setPauseMenuTransitionState(*(s32 **)((s8 *)menuState + 0xE12C + playerIndex * 4), 0);
            playerIndex++;
        } while (playerIndex < (s32)*(u8 *)(menuState + 5));
    }
    *(s8 *)(menuState + 3) = 0;
    playerIndex = 0;
    *(s8 *)(menuState + 0) = 0;
    *(s8 *)(menuState + 6) = 1;
    if (playerIndex < (s32)*(u8 *)(menuState + 5)) {
        do {
            playerText = (u8 *)((s8 *)aiPlacementTextBuffers + playerIndex * 0xB8);
            playerMenu = playerText + 0x28;
            *(s32 *)((s8 *)playerMenu + 0x88) = 0;
            *(s32 *)((s8 *)playerMenu + 0x8C) = 0;
            resetControllerInputStates(playerMenu);
            resetAnimationListState(playerText + 4);
            playerIndex++;
        } while (playerIndex < (s32)*(u8 *)(menuState + 5));
    }
    *(f32 *)(menuState + 0xE504) = 255.0f;
    *(f32 *)(menuState + 0xE500) = (255.0f - *(f32 *)(menuState + 0xE4FC)) / 16.0f;
    *(s8 *)(menuState + 0xE508) = 1;
}

