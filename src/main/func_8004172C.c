#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct S_D_8011FB70 {
    u8 unk_0[0xA];
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    u8 unk_10;
    s8 unk_11;
    s8 unk_12;
    u8 unk_13;
} S_D_8011FB70;

extern S_D_8011FB70 *gCurrentFallingPiece;

s32 hasPieceOpeningAtOffset(u8, u8, u8);
s32 placePieceAndClear(u8, u8, u8);

/**
 * Applies a movement and rotation to the current falling piece, then checks whether it fits. It keeps
 * the change when either the row check or full placement check succeeds; otherwise it restores the
 * original position and rotation.
 */
s32 func_8004172C(s8 deltaX, s8 deltaY, s8 rotationDelta) {
    register S_D_8011FB70 *piece;

    piece = gCurrentFallingPiece;
    piece->unk_11 += deltaX;
    piece->unk_12 += deltaY;
    piece->unk_A = (piece->unk_A + rotationDelta) & 3;
    if (hasPieceOpeningAtOffset(piece->unk_12, piece->unk_A, piece->unk_13) != 0) {
        return 1;
    }
    if (placePieceAndClear(piece->unk_11, piece->unk_12, piece->unk_A) == 0) {
        piece->unk_11 -= deltaX;
        piece->unk_12 -= deltaY;
        piece->unk_A = (piece->unk_A - rotationDelta) & 3;
        return 0;
    }
    return 1;
}

