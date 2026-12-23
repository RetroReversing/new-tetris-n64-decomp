#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Moves an AI-controlled piece toward its target on four coordinate axes, snapping values within 0x40
 * and setting a flag while any axis remains farther away.
 */
void func_8006EA40(u8 *pieceState) {
    register s16 coordinateDelta;

    coordinateDelta = *(s16 *)(pieceState + 2) - *(s16 *)(pieceState + 0x14);
    *(u8 *)(pieceState + 0x26) = 0;
    if ((coordinateDelta >= -0x40) && (coordinateDelta < 0x41)) {
        *(s16 *)(pieceState + 2) = *(s16 *)(pieceState + 0x14);
    } else {
        *(u8 *)(pieceState + 0x26) = 1;
    }
    if (coordinateDelta >= 0x41) {
        *(s16 *)(pieceState + 2) = *(s16 *)(pieceState + 2) - 0x40;
    }
    if (coordinateDelta < -0x40) {
        *(s16 *)(pieceState + 2) = *(s16 *)(pieceState + 2) + 0x40;
    }

    coordinateDelta = *(s16 *)(pieceState + 8) - *(s16 *)(pieceState + 0x1A);
    if ((coordinateDelta >= -0x40) && (coordinateDelta < 0x41)) {
        *(s16 *)(pieceState + 8) = *(s16 *)(pieceState + 0x1A);
    } else {
        *(u8 *)(pieceState + 0x26) = 1;
    }
    if (coordinateDelta >= 0x41) {
        *(s16 *)(pieceState + 8) = *(s16 *)(pieceState + 8) - 0x40;
    }
    if (coordinateDelta < -0x40) {
        *(s16 *)(pieceState + 8) = *(s16 *)(pieceState + 8) + 0x40;
    }

    coordinateDelta = *(s16 *)(pieceState + 4) - *(s16 *)(pieceState + 0x16);
    if ((coordinateDelta >= -0x40) && (coordinateDelta < 0x41)) {
        *(s16 *)(pieceState + 4) = *(s16 *)(pieceState + 0x16);
    } else {
        *(u8 *)(pieceState + 0x26) = 1;
    }
    if (coordinateDelta >= 0x41) {
        *(s16 *)(pieceState + 4) = *(s16 *)(pieceState + 4) - 0x40;
    }
    if (coordinateDelta < -0x40) {
        *(s16 *)(pieceState + 4) = *(s16 *)(pieceState + 4) + 0x40;
    }

    coordinateDelta = *(s16 *)(pieceState + 0xA) - *(s16 *)(pieceState + 0x1C);
    if ((coordinateDelta >= -0x40) && (coordinateDelta < 0x41)) {
        *(s16 *)(pieceState + 0xA) = *(s16 *)(pieceState + 0x1C);
    } else {
        *(u8 *)(pieceState + 0x26) = 1;
    }
    if (coordinateDelta >= 0x41) {
        *(s16 *)(pieceState + 0xA) = *(s16 *)(pieceState + 0xA) - 0x40;
    }
    if (coordinateDelta < -0x40) {
        *(s16 *)(pieceState + 0xA) = *(s16 *)(pieceState + 0xA) + 0x40;
    }
}

