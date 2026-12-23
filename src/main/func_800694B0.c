#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* identical to resetWonderHallEffectPieces (matched), with its names changed by decompdecomp */
s32 clearPieceNeighborsAndDrop(s32);

struct __rows_arg0_4 { char pad[0x8]; struct { s32 m0; } e[1]; };
/**
 * Visits each of the ten piece entries in the Wonder Hall effect state and clears neighboring occupied
 * cells through the shared drop helper. It then resets three effect flags.
 */
void func_800694B0(u8 *effectState, s32 unusedValue) {
    register s32 pieceIndex;

    pieceIndex = 0;
    if (0 < 0xA) {
        while (pieceIndex < 0xA) {
            clearPieceNeighborsAndDrop(((struct __rows_arg0_4 *)effectState)->e[pieceIndex].m0);
            pieceIndex += 1;
        }
    }
    *(s8 *)(effectState + 2) = 1;
    *(s8 *)(effectState + 0) = 0;
    *(s8 *)(effectState + 3) = 1;
}

