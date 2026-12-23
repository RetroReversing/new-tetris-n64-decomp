#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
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

extern u16 gEndScrollerPlayerIndex;

/**
 * Smooths the end screen's row heights for both players by averaging neighboring cells and subtracting
 * the baseline. It clamps negative results to zero while walking each row and column.
 */
void func_80074D7C(u8 *scrollerState) {
    register u8 *opponentRows;
    register u8 *playerRows;
    register s32 columnsRemaining;
    register s32 rowsRemaining;
    register u8 columnCount;
    register s32 smoothedHeight;

    rowsRemaining = M2C_FIELD(scrollerState, u8 *, 0x15) - 1;
    opponentRows = ((u32 (*)[1]) scrollerState)[gEndScrollerPlayerIndex ^ 1][3] + 1;
    playerRows = ((u32 (*)[1]) scrollerState)[gEndScrollerPlayerIndex][3] + 1;
    columnCount = M2C_FIELD(scrollerState, u8 *, 0x14);
    if (rowsRemaining > 0) {
        do {
            columnsRemaining = M2C_FIELD(scrollerState, u8 *, 0x14) - 2;
            if (columnsRemaining > 0) {
                do {
                    smoothedHeight = ((s32) (((((u8 (*)[1]) opponentRows)[columnCount][-1] + ((u8 (*)[1]) opponentRows)[columnCount][1]) + ((u8 (*)[1]) opponentRows)[columnCount][0]) + opponentRows[0]) >> 2) - 4;
                    if (smoothedHeight < 0) {
                        smoothedHeight = 0;
                    }
                    columnsRemaining -= 1;
                    opponentRows += 1;
                    playerRows += 1;
                    M2C_FIELD(playerRows, s8 *, -1) = smoothedHeight;
                } while (columnsRemaining > 0);
            }
            rowsRemaining -= 1;
            opponentRows += 2;
            playerRows += 2;
        } while (rowsRemaining > 0);
    }
}

