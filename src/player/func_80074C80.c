#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    /* 0x0 */ u16 unk_0;
    /* 0x2 */ u8 pad_2[2];
    /* 0x4 */ s16 unk_4;
    /* 0x6 */ u8 pad_6[2];
    /* 0x8 */ u16 unk_8;
    /* 0xA */ u8 pad_A[2];
    /* 0xC */ s16 unk_C;
} S_arg80074C80;

s32 sins(u16);

/**
 * Writes each particle's value into a grid at its sine-derived column, skipping coordinates outside
 * the grid.
 */
void func_80074C80(u8 *particles, s32 particleCount, s32 gridWidth, s32 gridHeight, s32 grid) {
    register s32 column = 0;
    register s32 row;
    if (particleCount != 0) {
        do {
            column = sins(((S_arg80074C80 *)particles)->unk_8) * ((S_arg80074C80 *)particles)->unk_C;
            column >>= 23;
            column += gridWidth >> 1;
            row = ((S_arg80074C80 *)particles)->unk_4 >> 8;
            if ((column < 0) || (column >= gridWidth) || (row < 0) || (row >= gridHeight)) {
                break;
            }
            *(s8 *)(grid + (column + row * gridWidth)) = (s8)((s32)((S_arg80074C80 *)particles)->unk_0 >> 8);
            particles += 0x14;
            particleCount -= 1;
        } while (particleCount != 0);
    }
}

