#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void setPauseMenuTransitionState(void *, u8);

/**
 * Begins a pause menu transition by closing each active menu item, then setting the selected item and
 * initializing the menu's vertical movement.
 */
void func_80051790(u8 *menu, u8 selection) {
    register s32 itemIndex;

    itemIndex = 0;
    if (itemIndex < (s32)*(u8 *)(menu + 5)) {
        do {
            setPauseMenuTransitionState(*(s32 **)((s8 *)menu + 0xE12C + itemIndex * 4), 1);
            itemIndex++;
        } while (itemIndex < (s32)*(u8 *)(menu + 5));
    }
    *(s8 *)(menu + 3) = 1;
    *(u8 *)(menu + 4) = selection;
    *(s8 *)(menu + 0) = 2;
    *(f32 *)(menu + 0xE504) = 0.0f;
    *(f32 *)(menu + 0xE500) = (0.0f - *(f32 *)(menu + 0xE4FC)) / 16.0f;
    *(s8 *)(menu + 0xE508) = 1;
}

