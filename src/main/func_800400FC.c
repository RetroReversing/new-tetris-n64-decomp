#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 searchFallingPiecePath(s8 *, s32, u8, u8);
void getRotationDistancesToFallingPiece(u8, s8 *, s8 *);
s32 hasPieceOpeningAtOffset(u8, u8, u8);
s32 tryMoveOrRotateFallingPiece(s8, s8, s8);
s32 hasValidPiecePlacementAt(u8, u8, u8);
extern s32 gPieceTypeDataPointers[];
extern u8 *gCurrentFallingPiece;

struct __record_0_4 { struct { char b[0x4]; } a[1]; };
/**
 * Runs one AI placement turn, recording piece selection, movement, rotation, and the resulting target
 * position.
 */
s32 func_800400FC(s8 *actionHistory, u8 playerIndex) {
    register u8 inputResult;
    register u8 pieceType;
    register u8 pieceRotation;
    register u8 pieceX;
    register u8 pieceY;
    register u8 *actionEntry;
    u8 targetX;
    u8 targetY;

    actionEntry = (s8 *)&((struct __record_0_4 *)(actionHistory))->a[*actionHistory];
    pieceType = M2C_FIELD(actionEntry, u8 *, 1);
    pieceRotation = M2C_FIELD(actionEntry, u8 *, 2);
    pieceX = M2C_FIELD(actionEntry, u8 *, 3);
    M2C_FIELD(gCurrentFallingPiece, u8 *, 0x11) = pieceType;
    M2C_FIELD(gCurrentFallingPiece, u8 *, 0x12) = pieceRotation;
    M2C_FIELD(gCurrentFallingPiece, u8 *, 0xA) = pieceX;
    actionEntry = actionEntry + 1;
    if (hasValidPiecePlacementAt(pieceType, pieceRotation, pieceX) == 0) {
        return 0;
    }
    pieceY = *(u8 *)((s8 *) gPieceTypeDataPointers[M2C_FIELD(gCurrentFallingPiece, u8 *, 0x13)] + 0x1E);
    do {
        inputResult = tryMoveOrRotateFallingPiece(0, -1, 0);
    } while (inputResult != 0);
    if (hasPieceOpeningAtOffset(M2C_FIELD(gCurrentFallingPiece, s8 *, 0x12), pieceX, M2C_FIELD(gCurrentFallingPiece, u8 *, 0x13)) == 0) {
        if (searchFallingPiecePath(actionHistory, 0, pieceY, playerIndex) != 0) {
            return 1;
        }
        return 0;
    }
    M2C_FIELD(actionEntry, s8 *, 3) = 6;
    *actionHistory += 1;
    actionEntry = (s8 *)&((struct __record_0_4 *)(actionHistory))->a[*actionHistory];
    M2C_FIELD(actionEntry, u8 *, 1) = pieceType;
    actionEntry = actionEntry + 1;
    M2C_FIELD(actionEntry, s8 *, 1) = M2C_FIELD(gCurrentFallingPiece, s8 *, 0x12);
    M2C_FIELD(actionEntry, u8 *, 2) = pieceX;
    if (M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11) < 5) {
        M2C_FIELD(actionEntry, s8 *, 3) = 2;
        do {
            inputResult = tryMoveOrRotateFallingPiece(1, 0, 0);
            if (inputResult != 0) {
                if (M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11) < 5) {
                    continue;
                }
            }
            break;
        } while (1);
        if (M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11) != 5) {
            return 0;
        }
    } else {
        if (M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11) >= 6) {
            M2C_FIELD(actionEntry, s8 *, 3) = 1;
            do {
                inputResult = tryMoveOrRotateFallingPiece(-1, 0, 0);
                if (inputResult != 0) {
                    if (M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11) >= 6) {
                        continue;
                    }
                }
                break;
            } while (1);
            if (M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11) != 5) {
                return 0;
            }
        }
    }
    getRotationDistancesToFallingPiece(pieceY, (s8 *) &targetX, (s8 *) &targetY);
    if ((targetX != 0) || (targetY != 0)) {
        *actionHistory += 1;
        actionEntry = (s8 *)&((struct __record_0_4 *)(actionHistory))->a[*actionHistory];
        M2C_FIELD(actionEntry, s8 *, 1) = M2C_FIELD(gCurrentFallingPiece, s8 *, 0x11);
        actionEntry = actionEntry + 1;
        M2C_FIELD(actionEntry, s8 *, 1) = M2C_FIELD(gCurrentFallingPiece, s8 *, 0x12);
        M2C_FIELD(actionEntry, u8 *, 2) = pieceX;
        if ((s32) targetX <= (s32) targetY) {
            M2C_FIELD(actionEntry, s8 *, 3) = 3;
            do {
                inputResult = tryMoveOrRotateFallingPiece(0, 0, 1);
                if (inputResult != 0) {
                    if (M2C_FIELD(gCurrentFallingPiece, u8 *, 0xA) != pieceY) {
                        continue;
                    }
                }
                break;
            } while (1);
            if (M2C_FIELD(gCurrentFallingPiece, u8 *, 0xA) != pieceY) {
                return 0;
            }
        } else {
            M2C_FIELD(actionEntry, s8 *, 3) = 4;
            do {
                inputResult = tryMoveOrRotateFallingPiece(0, 0, -1);
                if (inputResult != 0) {
                    if (M2C_FIELD(gCurrentFallingPiece, u8 *, 0xA) != pieceY) {
                        continue;
                    }
                }
                break;
            } while (1);
            if (M2C_FIELD(gCurrentFallingPiece, u8 *, 0xA) != pieceY) {
                return 0;
            }
        }
    }
    return 1;
}

