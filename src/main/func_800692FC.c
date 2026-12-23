#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 relabelConnectedPieceGroup(s32, s32);
s32 resetPieceTrail(void *);
s32 calculatePieceMotionStep(s32, void *, s32);
extern s32 D_800D0020;
struct __rows_arg0_4 { char pad[0x8]; struct { s32 m0; } e[1]; };

/**
 * Prepares the ten pieces in a Wonder Hall group by resetting their trail state, linking them into one
 * connected group, and setting each piece's motion toward the target position.
 */
void func_800692FC(u8 *pieceGroup, s32 unused)
{
    register void *piece;
    register s32 pieceIndex;

    *(s8 *)(pieceGroup + 4) = 0x18;
    resetPieceTrail(((struct __rows_arg0_4 *)pieceGroup)->e[0].m0);
    for (pieceIndex = 1; pieceIndex < 0xA; pieceIndex++) {
        resetPieceTrail(((struct __rows_arg0_4 *)pieceGroup)->e[pieceIndex].m0);
        relabelConnectedPieceGroup(((struct __rows_arg0_4 *)pieceGroup)->e[pieceIndex].m0, ((struct __rows_arg0_4 *)pieceGroup)->e[0].m0);
    }
    for (pieceIndex = 0; pieceIndex < 0xA; pieceIndex++) {
        piece = (void *)((struct __rows_arg0_4 *)pieceGroup)->e[pieceIndex].m0;
        *(s16 *)((s8 *)(*(s32 **)((s8 *)piece + 0xC)) + 0x4A) =
            (s16)((0xFF - *(s16 *)((s8 *)(*(s32 **)((s8 *)piece + 0xC)) + 0x48)) / 24);
        calculatePieceMotionStep(*(s32 *)((s8 *)piece + 0xC) + 0x28, &D_800D0020, 0x18);
    }
    *(s8 *)(pieceGroup + 0) = 6;
    *(s8 *)(pieceGroup + 3) = 0;
    *(s8 *)(pieceGroup + 2) = 0;
}

