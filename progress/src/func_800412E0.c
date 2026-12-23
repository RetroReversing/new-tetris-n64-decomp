extern u8 *boardCells;
extern u8 *boardPieceRows;

s32 getBoardPieceRowInfo(u8 *, s32);
void func_800508EC(void *, void *);

s32 func_800412E0(u8 *arg0) {
    register u8 var_s0;
    register u8 var_s1;

    var_s0 = 0;
    if (boardCells != 0) {
        for (var_s1 = 0; var_s1 < 200; var_s1++) {
            if (getBoardPieceRowInfo((u8 *)((u32)boardCells + var_s1 * 3), var_s1) != 0) {
                if (var_s0 == 0) {
                    *arg0 = var_s1 / 10;
                }
                var_s0++;
            }
        }
        if (var_s0 == 0) {
            *arg0 = 20;
        }
        func_800508EC(boardCells + 0x258, boardPieceRows + 0x1608);
    }
    return var_s0;
}
