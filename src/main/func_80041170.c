#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct S_out80041170 {
    s8 unk_0;
    u8 unk_1;
    u8 unk_2;
} S_out80041170;

typedef struct S_src80041170 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
} S_src80041170;

s32 isWonderPiece(u32);
extern u8 *boardColumnCellPointers;

/**
 * Looks up a board row and copies its piece type and color into the output record. It returns zero for
 * an empty row or invalid inputs, and one when the row contains a piece.
 */
s32 func_80041170(S_out80041170 *rowInfo, u8 rowIndex) {
    register s32 hasPiece;
    register S_src80041170 *rowPiece;

    if ((rowInfo == NULL) || (boardColumnCellPointers == NULL)) {
        return 0;
    }
    rowPiece = *(S_src80041170 **)((u8 *)boardColumnCellPointers + (rowIndex << 2) + 4);
    if (rowPiece->unk_1 == 7) {
        hasPiece = 0;
        rowInfo->unk_0 = 7;
        rowInfo->unk_1 = 7;
    } else {
        if (isWonderPiece(rowPiece->unk_3) != 0) {
            rowInfo->unk_0 = 0xA;
        } else {
            rowInfo->unk_0 = 9;
        }
        hasPiece = 1;
        rowInfo->unk_1 = rowPiece->unk_1;
    }
    rowInfo->unk_2 = rowPiece->unk_2;
    return hasPiece;
}

