#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u8 *playerLandfillRenderStates;

/**
 * Marks a landfill render state as complete when its stored player index matches. The two state bytes
 * are part of the player landfill render state table.
 */
void func_80072300(u8 playerIndex) {
    register u8 *renderStates = playerLandfillRenderStates;
    if (renderStates[0x30] == playerIndex) {
        renderStates[0x31] = 1;
    }
}

