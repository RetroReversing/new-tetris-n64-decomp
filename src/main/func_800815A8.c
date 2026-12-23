#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 calculateAlignmentPadding(s32, u32);
s8 *fillBytes(s8 *, s32, s32);
typedef union { s32 w; u16 h; } U_sp3C;

struct __table_0_s32 { s32 a[1]; };
/**
 * Checks the platform's stack alignment and byte fill behavior using local buffers, returning 1 only
 * when all alignment and memory checks pass.
 */
s32 func_800815A8(void) {
    s32 checksPassed;
    s32 index;
    u8 alignedBuffer[44];
    u8 *alignedBase;
    u8 *testTable;
    s8 alignmentBytes[16];
    s32 alignmentOffset;
    U_sp3C fillPattern;
    u32 alignedOffset;
    s32 alignment;
    u8 *alignedPointer;
    u8 *rangeStart;
    s32 firstWord;
    s32 secondWord;
    register s32 var_s0;

    checksPassed = 1;
    index = 0;
    do {
        alignmentBytes[index] = (s8) index;
    } while (++index < 16);
    alignedBase = (u8 *) ((s32) calculateAlignmentPadding((s32) &alignedBuffer, 4) + (s32) &alignedBuffer);
    testTable = alignedBase;
    alignmentOffset = (s32) alignedBase - (s32) &alignedBuffer;
    if (alignmentOffset >= 0) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    if (alignmentOffset < 4) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    fillBytes((s8 *) &fillPattern, 0xFF, 4);
    if (fillPattern.h == 0xFFFF) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    if (fillPattern.w == -1) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    if (fillPattern.w == -1) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    if (fillPattern.w == -1) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    if (checksPassed == 1) {
        for (index = 0; index < 8; index++) {
            if ((testTable + index * 4) == (alignedBase + (index << 2))) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            checksPassed &= var_s0;
        }
    }
    fillBytes((s8 *) &fillPattern, 0, 4);
    if (fillPattern.w == 0) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    if (fillPattern.w == 0) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    checksPassed &= var_s0;
    checksPassed &= 1;
    if (checksPassed == 1) {
        index = 0;
        do {
            ((struct __table_0_s32 *)(testTable))->a[index] = (s32) alignedBase;
        } while (++index < 10);
        fillBytes((s8 *) testTable + 4, 0, 0x20);
        if (*(s32 *) testTable == (s32) alignedBase) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
        for (index = 1; index < 9; index++) {
            if (((struct __table_0_s32 *)(testTable))->a[index] == 0) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            checksPassed &= var_s0;
        }
        if (*(s32 *)(testTable + 0x24) == (s32) alignedBase) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
    }
    if (checksPassed == 1) {
        alignedOffset = 1;
        alignment = 4;
        var_s0 = calculateAlignmentPadding((s32) &alignmentBytes[1], 4);
        alignedOffset += var_s0;
        alignedPointer = &alignmentBytes[alignedOffset];
        if (((u32) alignedPointer & (alignment - 1)) == 0) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
        if (alignedOffset != 0) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
        rangeStart = &alignmentBytes[1];
        if ((u32) alignedPointer >= (u32) rangeStart) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
        if (alignedOffset < (u32) (alignment + 1)) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
        rangeStart = &alignmentBytes[alignment + 1];
        if ((u32) alignedPointer < (u32) rangeStart) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        checksPassed &= var_s0;
        if (checksPassed == 1) {
            firstWord = *(s32 *)(&alignmentBytes[alignedOffset]);
            secondWord = *(s32 *)(&alignmentBytes[alignedOffset + alignment]);
            if (firstWord != 0) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            checksPassed &= var_s0;
            if (secondWord != 0) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            checksPassed &= var_s0;
        }
    }
    return checksPassed;
}

