#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void setPlayerVisualState(void *, u8);

/** Stores a visual state on the player list and applies it to each non-null active player entry. */
void func_8006F064(void *playerList, u8 visualState) {
    register s32 playersRemaining;
    register s32 *playerEntry;

    *((u8 *)playerList + 6) = visualState;
    playersRemaining = *((u8 *)playerList + 5);
    playerEntry = *(s32 **)playerList;
    if (playersRemaining > 0) {
        do {
            if (*playerEntry != 0) {
                setPlayerVisualState((void *)((s32)*playerEntry + 0x28), visualState);
                playersRemaining--;
            }
            playerEntry++;
        } while (playersRemaining > 0);
    }
}
