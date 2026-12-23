u8 func_80050714(void *);
void func_80050800(s32 *, s32);
void func_8006E64C(s32, s32);
void func_8006E940(void *, s32, s32, s32);
extern u8 *boardPieceRows;
extern u8 *pieceRotationTables[];

void setBoardCellPiece(s32 arg0, s32 arg1, u8 arg2) {
    register u8 *temp_s0;
    if (arg0 < 0 || arg0 >= 0xA || arg1 < 0 || arg1 >= 0x14) {
        return;
    }
    temp_s0 = *(u8 **)((u8 *)boardPieceRows + (arg0 + arg1 * 0xA) * 4 + 4);
    temp_s0[1] = arg2;
    temp_s0[2] = func_80050714(boardPieceRows + 0x1608);
    func_80050800((s32 *)(boardPieceRows + 0x1608), temp_s0[2]);
    temp_s0[0] &= ~2;
    func_8006E940(temp_s0 + 8, arg0, arg1, *(s32 *)((u8 *)pieceRotationTables[arg2] + 0x18));
    func_8006E64C(arg0, arg1);
}
