#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
s32 debugPrint();
extern u16 spriteMode;
extern s32 spriteModeState;
extern u8 D_800E1340[];
extern u8 D_800E138C[];
extern u8 D_800E13A0[];

/**
 * Selects a sprite library mode and updates its associated state. Prints the sprite library
 * diagnostics when the requested mode is outside the supported range.
 */
void func_800B1AB0(u16 mode) {
    if (mode <= 0 || mode >= 5) {
        debugPrint(D_800E1340, mode);
        debugPrint(D_800E138C);
        return;
    }
    spriteMode = mode;
    switch (spriteMode) {
    case 1:
        spriteModeState = 3;
        break;
    case 2:
    case 3:
    case 4:
        spriteModeState = 0;
        break;
    default:
        debugPrint(D_800E13A0);
        break;
    }
}

