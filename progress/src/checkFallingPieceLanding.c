void *playPieceMoveSound(s32, s32, u8);
void func_800675A8(void);
void func_80066CC8(void);
extern u8 *gCurrentFallingPiece;
extern s32 D_801235B0;
extern s32 D_800D3A90;

/**
 * Updates the falling piece state and scans its four cells; if any cell is marked, it records the
 * landed state and returns.
 */
void checkFallingPieceLanding(void) {
    register u8 *pieceState;
    register s32 cellIndex;

    pieceState = gCurrentFallingPiece;
    playPieceMoveSound((s32)&D_801235B0, (s32)&D_800D3A90, 2);
    func_800675A8();
    func_80066CC8();
    cellIndex = 0;
    pieceState[1] = 1;
    for (; cellIndex < 4; cellIndex++) {
        if (((s8 *)pieceState)[cellIndex * 2 + 0x16] < 0) {
            pieceState[0] = 2;
            pieceState[1] = 2;
            return;
        }
    }
    pieceState[0] = 0;
}
