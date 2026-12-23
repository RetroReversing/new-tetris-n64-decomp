#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void finishWonderPieceGarbageRows(void *);
void finishWonderHallEffects(void *);
void updatePlayerResults(void *);
extern void *g_gameState;
/**
 * Runs the active Wonder piece state handler and repeats until the state marks itself complete. The
 * state byte selects initialization, player result updates, or Wonder Hall effects.
 */
void func_80069FB8(void) {
    register u8 *wonderPieceState = g_gameState;
    wonderPieceState[1] = 0;
    do {
        wonderPieceState[2] = 1;
        switch (wonderPieceState[0]) {
            case 1: finishWonderPieceGarbageRows(wonderPieceState); break;
            case 2: updatePlayerResults(wonderPieceState); break;
            case 3: finishWonderHallEffects(wonderPieceState); break;
        }
    } while (wonderPieceState[2] == 0);
}

