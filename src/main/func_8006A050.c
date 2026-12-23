#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3i_6A050;
typedef struct { s16 x, y; } P2_6A050;
typedef struct { s16 x, y, z; } P3_6A050;
typedef struct { u8 kind; u8 left; u8 id; u8 pad3; u8 anim[14]; } Square_6A050;
typedef struct { u8 pad0[3]; u8 count; Square_6A050 sq[0x2C]; } Squares_6A050;
typedef struct { u8 pad0[0x28]; u8 f28[0x20]; s16 f48; s16 f4A; } Cube_6A050;
typedef struct { u8 pad0[3]; u8 square; u8 pad4[5]; s8 x; s8 y; u8 padB; Cube_6A050 *cube; } Block_6A050;
typedef struct { s32 f0; Block_6A050 *b[200]; } Board_6A050;
typedef struct { u16 f0; u16 f2; } Tick_6A050;

void clearBoardCellIfOccupied(s32, s32);
void calculatePieceMotionStep(void *, void *, int);
void transformTrailPointWithGeometry(s16 *, s16 *);
void reportGameError(u8 *, void *);
void *playPieceMoveSound(s32, s32, u8);
void initializeMultisquareGlow(void *, P2_6A050, u8);
void relabelConnectedPieceGroup(void *, void *);
extern V3i_6A050 D_800CFFE4;
extern V3i_6A050 D_800CFFF0;
extern s32 pieceMoveSfxBankParameters;
extern Squares_6A050 *gWonderPieceState;
extern Board_6A050 *boardColumnCellPointers;
extern Tick_6A050 *gCurrentTrail;
extern s32 pieceAudioState;

/** Allocates a multisquare, assigns its four-by-four board blocks, and initializes its visual state.
 * Returns the new square record; its type also selects the accompanying sound effect. */
void *func_8006A050(s32 originX, s32 originY, u8 squareType) {
    register Square_6A050 *square;
    V3i_6A050 cubeColors;
    register s32 squareIndex;
    P2_6A050 screenOrigin;
    P3_6A050 worldOrigin;
    register s32 column;
    register s32 row;
    register u8 squareId;
    register Block_6A050 *block;
    register Block_6A050 *firstBlock;
    register Block_6A050 **blockPtr;
    s32 columnIndex;
    s32 rowIndex;
    s32 blockX;
    s32 blockY;

    square = gWonderPieceState->sq;
    for (squareIndex = 0; square->kind != 0 && squareIndex < 0x2C; square++, squareIndex++) {
    }
    if (squareIndex == 0x2C) {
        reportGameError("Multisquares:", "Out of multisquares");
    }
    square->kind = squareType;
    switch (squareType) {
    case 2:
        cubeColors = D_800CFFF0;
        break;
    case 1:
        cubeColors = D_800CFFE4;
        break;
    }
    worldOrigin.x = (originX << 8) - 0x80; worldOrigin.y = (originY << 8) - 0x80;
    worldOrigin.z = 0;
    transformTrailPointWithGeometry((s16 *) &screenOrigin, (s16 *) &worldOrigin);
    initializeMultisquareGlow(square->anim, screenOrigin, gCurrentTrail->f2 >> 8);
    squareId = square->id;
    for (row = originY; row < originY + 4; row++) {
        for (column = originX; column < originX + 4; column++) {
            block = boardColumnCellPointers->b[column + row * 10];
            block->square = squareId;
            block->cube->f4A = (0xFF - block->cube->f48) / 16;
            calculatePieceMotionStep(block->cube->f28, &cubeColors, 0x10);
        }
    }
    blockPtr = &boardColumnCellPointers->b[originX + originY * 10];
    firstBlock = *blockPtr;
    for (rowIndex = 4; rowIndex > 0; rowIndex--) {
        for (columnIndex = 4; columnIndex > 0; columnIndex--) {
            relabelConnectedPieceGroup(firstBlock, *blockPtr);
            blockX = (*blockPtr)->x;
            blockY = (*blockPtr)->y;
            clearBoardCellIfOccupied(blockX, blockY);
            blockPtr++;
        }
        blockPtr += 6;
    }
    square->left = 0x10;
    gWonderPieceState->count++;
    if (squareType == 1) {
        playPieceMoveSound((s32) &pieceAudioState, (s32) &pieceMoveSfxBankParameters, 3);
    } else if (squareType == 2) {
        playPieceMoveSound((s32) &pieceAudioState, (s32) &pieceMoveSfxBankParameters, 3);
        playPieceMoveSound((s32) &pieceAudioState, (s32) &pieceMoveSfxBankParameters, 4);
    }
    return square;
}
