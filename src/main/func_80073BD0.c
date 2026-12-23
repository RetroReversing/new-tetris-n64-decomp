#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 numberOfActivePlayers;
extern s32 *playerLandfillRenderStates;

/**
 * Advances the player index with wraparound until it finds a player whose landfill render state is
 * active, stopping if it returns to the starting player.
 */
void func_80073BD0(u8 *playerIndex) {
    register u8 temp_a1;
    register u8 divisor;

    temp_a1 = *playerIndex;
    divisor = numberOfActivePlayers;
    do {
        *playerIndex = (u8)((*playerIndex + 1) % divisor);
    } while (*(u8 *)(*playerIndex * 0x24 + *playerLandfillRenderStates) == 0 && *playerIndex != temp_a1);
}

