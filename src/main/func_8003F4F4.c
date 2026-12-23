#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 gAiPiecePatternMasks[];
extern u8 D_800C55B8[];
extern u8 D_800C55CC[];
extern u8 D_800C55CD[];
extern s8 D_800C55F4[];
extern s8 D_800C5644[];

/**
 * Counts piece patterns compatible with occupied cells in a 4 by 4 board pattern. It checks a direct
 * pattern or counts matching entries in the indexed pattern range.
 */
s32 func_8003F4F4(s8 (*arg0)[4], u8 usePatternTable, u8 pieceMask, u8 pieceIndex) {
    register u8 var_t0, var_t1, var_t2, var_t3, var_t4;
    var_t4 = 0;

    if (usePatternTable == 0) {
        if (gAiPiecePatternMasks[pieceIndex] == pieceMask) {
            var_t2 = 0;
            while (var_t2 < 4) {
                var_t1 = 0;
                while (var_t1 < 4) {
                    if (arg0[var_t1][var_t2] != -1 &&
                        arg0[var_t1][var_t2] != D_800C55F4[pieceIndex * 16 + var_t2 * 4 + var_t1]) {
                        return var_t4;
                    }
                    var_t1++;
                }
                var_t2++;
            }
            var_t4 = 1;
        }
    } else if (D_800C55B8[pieceIndex] & pieceMask) {
        var_t4 = 0;
        if (D_800C55CC[pieceIndex * 2 + 1] >= (var_t0 = D_800C55CC[pieceIndex * 2])) {
            do {
                var_t2 = 0;
                var_t3 = 1;
                while (var_t2 < 4) {
                    var_t1 = 0;
                    while (var_t1 < 4) {
                        if (arg0[var_t1][var_t2] != -1 &&
                            arg0[var_t1][var_t2] != D_800C5644[var_t0 * 16 + var_t2 * 4 + var_t1]) {
                            var_t3 = 0;
                            break;
                        }
                        var_t1++;
                    }
                    if (!var_t3) break;
                    var_t2++;
                }
                if (var_t3) var_t4++;
                var_t0++;
            } while (D_800C55CD[pieceIndex * 2] >= var_t0);
        }
    }
    return var_t4;
}

