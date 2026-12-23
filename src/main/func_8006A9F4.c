#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 createMultisquare(s32, s32, s32);
extern s32 func_8006A6BC(void *);
extern s32 boardColumnCellPointers;

/**
 * Scans the board for eligible four by four regions, creates multisquares of each type found, and
 * marks the board scan complete.
 */
void func_8006A9F4(void *gameState) {
    register void *boardBlock;
    register s32 column;
    register s32 row;

    for (row = 0; row < 0x11; row++) {
        for (column = 0; column < 7; column++) {
            boardBlock = *(void **)((s8 *)(u32)boardColumnCellPointers + ((column + row * 0xA) * 4) + 4);
            if (*(u8 *)((s8 *)boardBlock + 1) != 7 && *(u8 *)((s8 *)boardBlock + 3) == 0xFF && func_8006A6BC(boardBlock) == 2) {
                createMultisquare(column, row, 2);
            }
        }
    }
    for (row = 0; row < 0x11; row++) {
        for (column = 0; column < 7; column++) {
            boardBlock = *(void **)((s8 *)(u32)boardColumnCellPointers + ((column + row * 0xA) * 4) + 4);
            if (*(u8 *)((s8 *)boardBlock + 1) != 7 && *(u8 *)((s8 *)boardBlock + 3) == 0xFF && func_8006A6BC(boardBlock) == 1) {
                createMultisquare(column, row, 1);
            }
        }
    }
    *(s8 *)((s8 *)gameState + 1) = 3;
}

