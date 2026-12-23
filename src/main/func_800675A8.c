#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 transformPieceCellToBoardPosition(s32, s32);
extern s32 gCurrentFallingPiece;

void func_800675A8(void) {
    register s32 temp_s0;
    register s32 var_s1;
    temp_s0 = gCurrentFallingPiece;
    var_s1 = 0;
    if (0 < 4) {
        for (; var_s1 < 4; var_s1++) {
            transformPieceCellToBoardPosition(var_s1, 0x15 + temp_s0 + var_s1 * 2);
        }
    }
}

