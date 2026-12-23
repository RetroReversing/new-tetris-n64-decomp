#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

void initializeAiPlacementRecord(s8 *arg0, u8 arg1, s8 arg2, u8 arg3, u8 arg4);
s32 runAiPlacementTurn(s8 *arg0, u8 arg1);
s32 placePieceAndClear(u8 arg0, u8 arg1, u8 arg2);
extern s8 *gCurrentFallingPiece;

/**
 * Searches downward from the supplied row for a legal placement that the AI can complete. It records
 * the successful row and restores temporary global state before returning whether a placement was
 * found.
 */
s32 func_8004199C(u8 arg0, s8 *arg1, u8 arg2, u8 arg3) {
    register s32 var_s0;
    register s8 var_s1;
    s8 sp40[0x28];
    register s8 temp_s2;
    register s8 temp_s3;
    register s8 temp_s4;
    register s32 var_s5;

    var_s0 = 0;
    temp_s2 = gCurrentFallingPiece[0x11];
    var_s1 = *arg1;
    temp_s3 = gCurrentFallingPiece[0x12];
    temp_s4 = gCurrentFallingPiece[0xA];
    if (var_s1 >= 0) {
loop_1:
        initializeAiPlacementRecord(sp40, arg0, var_s1, arg2, 0);
        var_s5 = placePieceAndClear(arg0, var_s1, arg2) != 0;
        if (var_s5 != 0) {
            var_s5 = runAiPlacementTurn(sp40, arg3) != 0;
        }
        var_s0 = var_s5 & 0xFF;
        if (var_s0 != 0) {
            *arg1 = var_s1;
        } else {
            var_s1 -= 1;
            if (var_s1 >= 0) {
                goto loop_1;
            }
        }
    }
    gCurrentFallingPiece[0x11] = temp_s2;
    gCurrentFallingPiece[0x12] = temp_s3;
    gCurrentFallingPiece[0xA] = temp_s4;
    return var_s0;
}

