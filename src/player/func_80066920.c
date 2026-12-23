#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s16 lo; u16 hi; } Pair80066920;
void updatePiecePositionDisplay(u8 *arg0, Pair80066920 arg1, Pair80066920 arg2, s32 arg3);
s32 hasValidPiecePlacementNearRow(s32 arg0, s32 arg1, s32 arg2);
u8 hasSidewaysPieceOpening(s32 arg0, s8 arg1, s32 arg2);
s32 hasPiecePositionChanged(s32 arg0, s32 arg1);
void startPieceIndicatorAnimation(u8 *arg0);
void stopPieceIndicatorAnimation(u8 *arg0);
void advancePiecePositionAnimations(s32 arg0, s32 arg1);

/**
 * Updates the active player's piece display and animation state using the current placement.
 */
void func_80066920(u8 *arg0, s32 arg1) {
    s32 dummy_sp28;
    Pair80066920 sp30;
    Pair80066920 sp2C;
    register u8 subroutine_arg1;
    register u8 temp_t2;
    register u8 temp_t4;

    sp30.lo = *(s16 *)((s8 *)arg0 + 0x2E);
    sp30.hi = (u16)(*(s8 *)((s8 *)arg0 + 0x12) << 8);
    sp2C.lo = *(s16 *)((s8 *)arg0 + 0x2A);
    sp2C.hi = (u16)((*(s8 *)((s8 *)arg0 + 0x10) << 8) + 0x80);
    updatePiecePositionDisplay(arg0 + 0x540, sp30, sp2C, (s32)(*(u8 *)((s8 *)arg0 + 0xA) << 14));

    subroutine_arg1 = (u8)(*(s16 *)((s8 *)arg0 + 0x556) >> 8);
    temp_t2 = (u8)(*(s16 *)((s8 *)arg0 + 0x558) >> 8);
    temp_t4 = (u8)(*(u16 *)((s8 *)arg0 + 0x550) >> 14);
    if (*(u8 *)((s8 *)arg0 + 0xA6A) != 0) {
        if (hasValidPiecePlacementNearRow(subroutine_arg1, temp_t2, temp_t4) != 0 ||
            hasSidewaysPieceOpening(subroutine_arg1, (s8)temp_t2, temp_t4) != 0) {
            startPieceIndicatorAnimation(arg0 + 0xA40);
        } else {
            stopPieceIndicatorAnimation(arg0 + 0xA40);
        }
    }
    if (hasPiecePositionChanged((s32)(arg0 + 0x548), 0) != 0) {
        startPieceIndicatorAnimation(arg0 + 0x518);
    } else {
        stopPieceIndicatorAnimation(arg0 + 0x518);
    }
    advancePiecePositionAnimations((s32)(arg0 + 0x540), arg1);
}

