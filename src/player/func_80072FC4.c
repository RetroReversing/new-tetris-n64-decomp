#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *D_8011FC80;

/**
 * Updates the Wonder Piece animation flags, clearing dependent state when the active animation counter
 * is stopped.
 */
void func_80072FC4(void) {
    register u8 *pieceState = D_8011FC80;
    if (pieceState[0] == 0) {
        pieceState[0x1C] = 0;
    }
    if (pieceState[0x1C] == 0) {
        pieceState[1] = 0;
    } else {
        pieceState[1] = 1;
        pieceState[6] = 0;
        pieceState[5] = 0;
    }
}

