void applyBoardPiecePattern(void *);
extern u8 *gCurrentFallingPiece;

void applyFallingPiecePattern(void) {
    register u8 *fallingPiece;
    struct {
        u8 *ptr;
        u8 count;
        u8 type;
    } piecePattern;

    fallingPiece = gCurrentFallingPiece;
    piecePattern.count = fallingPiece[0x13];
    piecePattern.type = 4;
    piecePattern.ptr = fallingPiece + 0x15;
    applyBoardPiecePattern(&piecePattern);
}
