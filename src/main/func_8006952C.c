#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void advanceWonderHallEffect(void *, u8);
extern void resetWonderHallEffectPieces(void *, u8);
extern void advanceWonderHallAnimation(void *, u8);
extern void prepareWonderHallPieces(void *, u8);
extern void updatePieceMoveSoundTimer(void *, u8);
extern void resetWonderHallEffectPiecesAlternate(void *, u8);
extern void reportGameError(char *, char *);
extern char D_800DD5A0[];
extern char D_800DD5B0[];

/**
 * Dispatches the active Wonder Hall effect update, repeats until the effect marks itself complete, and
 * returns its result byte.
 */
u8 func_8006952C(u8 *effect, u8 playerIndex) {
    do {
        switch (effect[0]) {
        case 0:
        case 1:
            effect[0] = 0;
            effect[2] = 1;
            effect[3] = 1;
            break;
        case 2:
            advanceWonderHallEffect(effect, playerIndex);
            break;
        case 3:
            resetWonderHallEffectPieces(effect, playerIndex);
            break;
        case 4:
            advanceWonderHallAnimation(effect, playerIndex);
            break;
        case 5:
            prepareWonderHallPieces(effect, playerIndex);
            break;
        case 6:
            updatePieceMoveSoundTimer(effect, playerIndex);
            break;
        case 7:
            resetWonderHallEffectPiecesAlternate(effect, playerIndex);
            break;
        default:
            reportGameError(D_800DD5A0, D_800DD5B0);
            break;
        }
    } while (effect[3] == 0);
    return effect[2];
}

