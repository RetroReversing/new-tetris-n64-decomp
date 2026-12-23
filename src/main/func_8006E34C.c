#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void initializeFallingPieceState(void *);
void clearBoardCellIfOccupied(s32, s32);
void swapBoardPieceCells(s32, s32, s32, s32);
void reportGameError(u8 *, void *);
extern s32 boardColumnCellPointers;

/**
 * Validates a board row, releases its ten piece objects, updates adjacent rows, and shifts rows above
 * it down.
 */
void func_8006E34C(s32 arg0) {
    register s32 var_s0;
    register s32 var_s1;
    register s32 *var_s2;

    if ((arg0 < 0) || (arg0 >= 0x14)) {
        reportGameError("BoardPieces:RemoveLine", "Invalid dropy");
    }
    var_s2 = (s32 *)(4 + boardColumnCellPointers + (arg0 * 0xA * 4));
    for (var_s0 = 0xA; var_s0 > 0; var_s0--) {
        initializeFallingPieceState((void *)*var_s2);
        var_s2++;
    }
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        clearBoardCellIfOccupied(var_s0, arg0 - 1);
    }
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        clearBoardCellIfOccupied(var_s0, arg0 + 1);
    }
    for (var_s1 = arg0; var_s1 > 0; var_s1--) {
        for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
            swapBoardPieceCells(var_s0, var_s1, var_s0, var_s1 - 1);
        }
    }
}

