#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updatePulsingOverlayAlpha(s32);
void processStateTransitions(void *);

/**
 * Marks the wonder pause menu as active and advances each overlay's pulsing alpha. It then processes
 * pending menu state transitions.
 */
void func_800720C0(u8 *menuState) {
    register s32 overlay;
    register s32 overlayIndex;
    *(s8 *)(menuState + 0x88) = 1;
    overlayIndex = 0;
    overlay = *(s32 *)(menuState + 0x80);
    if (overlayIndex < *(u8 *)(menuState + 0x7C)) {
        do {
            updatePulsingOverlayAlpha(overlay);
            overlayIndex++;
            overlay += 0x34;
        } while (overlayIndex < *(u8 *)(menuState + 0x7C));
    }
    processStateTransitions(menuState);
}

