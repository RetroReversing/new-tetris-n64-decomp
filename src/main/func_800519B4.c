#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

s32 countPlayersWithActiveRecords();
s32 beginPauseMenuTransition();
s32 markActiveFinishTimersElapsed();
extern u8 D_800CFF50;
extern u32 gFrameDelta;
extern char aiPlacementTextBuffers[];

/**
 * Checks active players for pause menu input and dispatches the selected player's action. When no
 * player input is pending, it updates the frame timer and handles the menu timeout.
 */
void func_800519B4(u8 *menuState) {
    register s32 hasSelectedPlayer;
    register s32 selectedPlayerIndex;
    register s32 playerIndex;
    register u8 *playerTextState;
    register s32 hasActiveSelection;
    register s32 timeoutPlayerIndex;
    register u8 *timeoutTextState;
    u8 inputState;

    hasSelectedPlayer = 0;
    selectedPlayerIndex = 0;
    for (playerIndex = 0; playerIndex < (s32) M2C_FIELD(menuState, u8 *, 5); playerIndex++) {
        if ((M2C_FIELD(M2C_FIELD(((s32 *)menuState + playerIndex), s32 **, 0xE12C), u8 *, 2) != 0) && ((playerTextState = (u8 *)(aiPlacementTextBuffers + ((playerIndex * 0xB8) + 0x28))), (*(s32 *)((s8 *)playerTextState + 0x8C) & 0x1000)) && (D_800CFF50 != 0)) {
            hasSelectedPlayer = 1;
            selectedPlayerIndex = playerIndex;
        }
    }
    if (hasSelectedPlayer != 0) {
        beginPauseMenuTransition(menuState, selectedPlayerIndex);
        return;
    }
    if (countPlayersWithActiveRecords(menuState) == 0) {
        if (M2C_FIELD(menuState, u8 *, 7) > (u32) gFrameDelta) {
            M2C_FIELD(menuState, u8 *, 7) = M2C_FIELD(menuState, u8 *, 7) - gFrameDelta;
            return;
        }
        timeoutPlayerIndex = 0;
        hasActiveSelection = 0;
        for (; timeoutPlayerIndex < (s32) M2C_FIELD(menuState, u8 *, 5); timeoutPlayerIndex++) {
            timeoutTextState = (u8 *)(aiPlacementTextBuffers + ((timeoutPlayerIndex * 0xB8) + 0x28));
            if (*(s32 *)((s8 *)timeoutTextState + 0x8C) & 0x9000) {
                hasActiveSelection = 1;
            }
        }
        if (hasActiveSelection != 0) {
            markActiveFinishTimersElapsed(menuState);
        }
        M2C_FIELD(menuState, u8 *, 7) = 0U;
    }
}

