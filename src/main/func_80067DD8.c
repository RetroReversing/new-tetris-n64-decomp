#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { s16 m0, m2, m4, m6, m8, mA; } Rec54DA0;
typedef struct { u8 pad[0x18]; Block *unk18; } Mid;

typedef struct {
    s8 unk0, unk1, unk2, unk3, unk4, pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA, padB;
    s16 unkC;
    s8 unkE, unkF, unk10, unk11, unk12;
    u8 unk13, unk14;
    u8 pad15[0x15];
    s16 unk2A;
    s16 pad2C;
    s16 unk2E;
    u8 pad30[0x508];
    u8 unk538;
    u8 pad539[0x17];
    u16 unk550;
    u8 pad552[4];
    s16 unk556;
    s16 unk558;
} Obj;

extern Obj *gCurrentFallingPiece;
extern void *gPieceTypeDataPointers[];
extern Rec54DA0 D_800D0014;

s32 hasValidPiecePlacementNearRow(u8, s8, u8);
u8 hasSidewaysPieceOpening(s32, s8, s32);
H4 getPieceSpawnOffset(u8);
H4 getPieceTypeDimensions(u8);
u8 getPieceTypeAttribute(u8);
u16 getPieceVisualFlags(u8);
void initializePieceDisplayState(u8 *, void *, H4, H4, u16, u8);
void copyPieceDisplayData(void *, void *);
void startPieceIndicatorAnimation(u8 *);
void copyPieceAnimationBlock(void *, void *);
void interpolatePieceVisualState(void *, void *, s32);
void updatePiecePositionDisplay(u8 *, H4, H4, s32);
void initializePieceVisualState(void *, void *, u8);

/**
 * Initializes the current piece's timing and sprite state, builds its preview and placement graphics,
 * then starts an effect when the piece is in a valid grid location.
 */
void func_80067DD8(u8 pieceType) {
    register Obj *piece;
    H4 pieceBounds;
    Block previewBlock;
    H4 pieceOrigin;
    H4 pieceDestination;
    register u8 gridX;
    register u8 gridY;
    register u8 gridZ;

    piece = gCurrentFallingPiece;
    piece->unk13 = pieceType;
    pieceBounds = getPieceSpawnOffset(pieceType);
    piece->unk11 = pieceBounds.a >> 8;
    piece->unk12 = pieceBounds.b >> 8;
    pieceBounds = getPieceTypeDimensions(pieceType);
    piece->unkF = pieceBounds.a >> 8;
    piece->unk10 = pieceBounds.b >> 8;
    piece->unk14 = 0xFF;
    piece->unkA = getPieceTypeAttribute(pieceType);
    piece->unkC = 0;
    piece->unkE = 0;
    piece->unk4 = 0x14;
    piece->unk2 = 0;
    piece->unk3 = 0;
    piece->unk6 = piece->unk8;
    piece->unk0 = 1;
    piece->unk1 = 0;
    initializePieceDisplayState((u8 *) piece + 0x20, gPieceTypeDataPointers[pieceType], getPieceSpawnOffset(pieceType), getPieceTypeDimensions(pieceType), getPieceVisualFlags(pieceType), 0xFF);
    copyPieceDisplayData((u8 *) piece + 0x518, (u8 *) piece + 0x20);
    previewBlock = *(*(Mid **) ((u8 *) piece + 0x24))->unk18;
    interpolatePieceVisualState(&previewBlock, &D_800D0014, 0xC0);
    copyPieceAnimationBlock((u8 *) piece + 0x518, &previewBlock);
    initializePieceVisualState((u8 *) piece + 0x540, gPieceTypeDataPointers[piece->unk13], piece->unk538);
    pieceOrigin.a = piece->unk2E;
    pieceOrigin.b = piece->unk12 << 8;
    pieceDestination.a = piece->unk2A;
    pieceDestination.b = (piece->unk10 << 8) + 0x80;
    updatePiecePositionDisplay((u8 *) piece + 0x540, pieceOrigin, pieceDestination, piece->unkA << 0xE);
    gridX = piece->unk556 >> 8;
    gridY = piece->unk558 >> 8;
    gridZ = piece->unk550 >> 0xE;
    if (hasValidPiecePlacementNearRow(gridX, gridY, gridZ) || hasSidewaysPieceOpening(gridX, gridY, gridZ)) {
        startPieceIndicatorAnimation((u8 *) piece + 0xA40);
    }
}

