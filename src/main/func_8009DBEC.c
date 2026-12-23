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

void updatePieceCenterFromBlocks(void *, u8);
void resetPieceBlockTransform(void *, u8);

/** Builds four block indices per piece from packed block coordinates, then updates each piece's center and derived state. */
void func_8009DBEC(u8 *packedBlockCoordinates, void *gameState) {
    s32 pieceIndex;
    s32 blockSlot;
    u8 pieceNumber;
    u8 blockCoordinate;

    for (pieceIndex = 0; pieceIndex < 0x10; pieceIndex++) {
        M2C_FIELD(M2C_FIELD(gameState, s32 *, 0x130) + (pieceIndex * 0x1D0), u8 *, 0) = 0xFF;
        M2C_FIELD(M2C_FIELD(gameState, s32 *, 0x130) + (pieceIndex * 0x1D0), u8 *, 1) = 0xFF;
        M2C_FIELD(M2C_FIELD(gameState, s32 *, 0x130) + (pieceIndex * 0x1D0), u8 *, 2) = 0xFF;
        M2C_FIELD(M2C_FIELD(gameState, s32 *, 0x130) + (pieceIndex * 0x1D0), u8 *, 3) = 0xFF;
    }
    for (pieceIndex = 0; pieceIndex < 0x40; pieceIndex++) {
        blockCoordinate = packedBlockCoordinates[pieceIndex] & 0xF;
        pieceNumber = ((s32) packedBlockCoordinates[pieceIndex] >> 4) & 0xF;
        for (blockSlot = 0; blockSlot < 4; blockSlot++) {
            if (*(u8 *)((u8 *)M2C_FIELD(gameState, s32 *, 0x130) + (pieceNumber * 0x1D0) + blockSlot) == 0xFF) {
                *(u8 *)((u8 *)M2C_FIELD(gameState, s32 *, 0x130) + (pieceNumber * 0x1D0) + blockSlot) = (u8) pieceIndex;
                M2C_FIELD(M2C_FIELD(gameState, s32 *, 0x130) + (pieceNumber * 0x1D0), u8 *, 0x1A8) = blockCoordinate;
                break;
            }
        }
    }
    for (pieceIndex = 0; pieceIndex < 0x10; pieceIndex++) {
        updatePieceCenterFromBlocks(gameState, (u8) pieceIndex);
        resetPieceBlockTransform(gameState, (u8) pieceIndex);
    }
}
