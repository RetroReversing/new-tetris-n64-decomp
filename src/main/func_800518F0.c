#include "decompdecomp_sync_65e8908e16a4388c1b32.h"
#line 1 "func.c"
s32 updateControllerStates(void *, s32, s32);
void preserveRenderCallArguments(s32, s32);
extern s32 gFrameDelta;
extern char aiPlacementTextBuffers[];

/**
 * Refreshes controller-repeat state for each active player using that player's button and repeat
 * parameters. The update runs once per player listed in the player-state record.
 */
void func_800518F0(void *playerState) {
    register s32 playerIndex;
    register u8 *playerData;
    register void *repeatState;

    playerIndex = 0;
    if (playerIndex < (s32)(*(u8 *)((s8 *)playerState + 5))) {
        do {
            playerData = (u8 *)(aiPlacementTextBuffers + playerIndex * 0xB8);
            repeatState = (void *)((s8 *)playerData + 0x28);
            *(s32 *)((s8 *)repeatState + 0x88) = **(s32 **)((s8 *)playerData + 0x1C);
            *(s32 *)((s8 *)repeatState + 0x8C) = *(s32 *)((s8 *)playerData + 0x24);
            preserveRenderCallArguments((s32)"ControllerRepeat_Update", (s32)"GU");
            updateControllerStates(repeatState, *(s32 *)((s8 *)repeatState + 0x88), gFrameDelta);
            playerIndex++;
        } while (playerIndex < (s32)(*(u8 *)((s8 *)playerState + 5)));
    }
}

