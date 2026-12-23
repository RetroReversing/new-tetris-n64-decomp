typedef struct { s8 a, b; } H2;
s32 transformPieceCellToBoardPosition(s32, s8 *);
s32 getBoardCell(s32, s32);

s32 hasValidPiecePlacement(volatile unsigned int arg0) {
    s32 dummy;
    H2 sp28;
    register s32 var_s0;
    register s32 temp;
    var_s0 = 0;
    if (0 < 4) {
        while (var_s0 < 4) {
            transformPieceCellToBoardPosition(var_s0, (s8 *)&sp28);
            temp = getBoardCell(sp28.a, sp28.b);
            if (*(u8 *)(temp + 1) != 7) {
                return 0;
            }
            var_s0 += 1;
        }
    }
    return 1;
}
