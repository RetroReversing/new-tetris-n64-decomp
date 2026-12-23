#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 D_800C5DD0[];
extern u8 D_800C5DD4[];
extern s8 D_800C5DDC[];
extern s32 *gBoardCells;
void getPieceBounds(u8 *, u8 *, u8 *, u8 *);

#define CELL(c, r) (*(u8 *)((u8 *)gBoardCells + (((c) + (r) * 0xA) * 3)))

/**
 * Scores an AI piece placement by inspecting occupied cells, complete rows, and blocked paths around
 * the piece.
 */
s16 func_80040930(u8 isVersusMode, s8 scoringPlayer) {
    register s8 row;
    register u8 column;
    register u8 scanRow;
    register u8 hasOpenPath;
    register u8 completeRows;
    register s16 score;
    u8 leftColumn;
    u8 rightColumn;
    u8 topRow;
    u8 bottomRow;
    u8 sp[4];

    score = 0;
    getPieceBounds(&leftColumn, &rightColumn, &topRow, &bottomRow);
    if ((s32) bottomRow >= 4) {
        topRow = bottomRow - 3;
    } else {
        topRow = 0;
    }
    if ((s32) topRow >= 4) {
        scanRow = topRow - 3;
    } else {
        scanRow = 0;
    }
    if ((scanRow + 3) == topRow) {
        column = leftColumn;
        if ((s32) rightColumn >= (s32) column) {
            do {
                if (CELL(column, scanRow) == 8) {
                    score -= 4;
                }
                column++;
            } while ((s32) rightColumn >= (s32) column);
        }
        scanRow++;
    }
    row = scanRow;
    if (row < (s32) topRow) {
        do {
            column = leftColumn;
            if ((s32) rightColumn >= (s32) column) {
                do {
                    if (CELL(column, row) == 8) {
                        score -= 1;
                    }
                    column++;
                } while ((s32) rightColumn >= (s32) column);
            }
            row += 1;
        } while (row < (s32) topRow);
    }
    row = (s8) topRow;
    hasOpenPath = 1;
    completeRows = 0;
    if ((s32) bottomRow >= row) {
        do {
            column = 0;
            sp[row - topRow] = 1;
            if (column < 0xA) {
loop_20:
                if (CELL(column, row) == 7) {
                    sp[row - topRow] = 0;
                } else {
                    column++;
                    if (column < 0xA) {
                        goto loop_20;
                    }
                }
            }
            if (sp[row - topRow] != 0) {
                completeRows++;
            }
            column = leftColumn;
            if ((s32) rightColumn >= (s32) column) {
                do {
                    if (CELL(column, row) == 8) {
                        score += D_800C5DD0[row - topRow] + D_800C5DDC[row];
                        if (isVersusMode != 0) {
                            score += D_800C5DDC[row];
                        }
                        if (sp[row - topRow] == 0) {
                            scanRow = row + 1;
                            if ((s32) bottomRow >= scanRow) {
                                do {
                                    if (CELL(column, scanRow) == 7) {
                                        score -= D_800C5DD0[scanRow - topRow];
                                        if (column == scoringPlayer) {
                                            score -= D_800C5DD0[scanRow - topRow];
                                        }
                                        hasOpenPath = 0;
                                    }
                                    scanRow++;
                                } while ((s32) bottomRow >= scanRow);
                            }
                        }
                    }
                    column++;
                } while ((s32) rightColumn >= (s32) column);
            }
            row += 1;
        } while ((s32) bottomRow >= row);
    }
    score += (s8) D_800C5DD4[completeRows];
    if (isVersusMode != 0) {
        score += completeRows * 0x10;
    }
    column = leftColumn;
    if ((s32) rightColumn >= (s32) column) {
        do {
            row = (s8) topRow;
            if ((s32) bottomRow >= row) {
loop_42:
                if ((sp[row - topRow] == 0) && (CELL(column, row) == 8)) {
                    scanRow = bottomRow + 1;
                    if (scanRow < 0x14) {
loop_45:
                        if (CELL(column, scanRow) == 7) {
                            score -= 0xC;
                            if (column == scoringPlayer) {
                                score -= 0xC;
                            }
                            scanRow++;
                            hasOpenPath = 0;
                            if (scanRow >= 0x14) {

                            } else {
                                goto loop_45;
                            }
                        }
                    }
                } else {
                    row += 1;
                    if ((s32) bottomRow >= row) {
                        goto loop_42;
                    }
                }
            }
            column++;
        } while ((s32) rightColumn >= (s32) column);
    }
    if (hasOpenPath != 0) {
        score += 0x10;
    }
    return score;
}

