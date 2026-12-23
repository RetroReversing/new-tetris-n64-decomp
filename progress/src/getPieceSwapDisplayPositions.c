void readPieceTypeDimensions(s16 *, s32);

typedef struct { s16 a, b; } H4;
/**
 * Builds the two display positions used during a piece swap and copies them to the caller's buffer.
 */
void *getPieceSwapDisplayPositions(void *destination, s32 *playerRecord) {
    H4 piecePositions;
    readPieceTypeDimensions(&piecePositions.a, *playerRecord);
    piecePositions.a += 0x80;
    piecePositions.b += 0x80;
    *(H4 *)destination = piecePositions;
    return destination;
}
