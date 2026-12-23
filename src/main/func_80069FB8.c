#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void func_80069E2C(void *);
void finishWonderHallEffects(void *);
void updatePlayerResults(void *);
extern void *D_8011FB90;
/**
 * Runs the active Wonder piece state handler and repeats until the state marks itself complete. The
 * state byte selects initialization, player result updates, or Wonder Hall effects.
 */
void func_80069FB8(void) {
    register u8 *wonderPieceState = D_8011FB90;
    wonderPieceState[1] = 0;
    do {
        wonderPieceState[2] = 1;
        switch (wonderPieceState[0]) {
            case 1: func_80069E2C(wonderPieceState); break;
            case 2: updatePlayerResults(wonderPieceState); break;
            case 3: finishWonderHallEffects(wonderPieceState); break;
        }
    } while (wonderPieceState[2] == 0);
}

