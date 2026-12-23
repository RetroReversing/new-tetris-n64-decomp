#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getGameVersionInfo();
s32 calculateAdler32();
s32 initializeStartupCheckOne();
s32 initializeStartupCheckTwo();
s32 checkStackAlignmentAndMemory();
s32 checkStartupGlobalState();
s32 checkStartupTestValues();
extern u32 startupTestWordCount;
extern char startupTestValues[];

/**
 * Runs startup self-tests for initialization helpers, a checksum, global state, a test-value buffer,
 * and stack and memory behavior. Returns 0 when all checks pass and -1 otherwise.
 */
s32 func_80081A68(void) {
    s32 checksPassed;
    s32 index;
    s32 expectedChecksum;
    u8 sp[16];
    register u32 helperResult;
    register s32 checkResult;

    checksPassed = 1;
    checkResult = initializeStartupCheckOne();
    checksPassed &= checkResult;
    checkResult = initializeStartupCheckTwo();
    checksPassed &= checkResult;
    if (checksPassed != 1) {
        return -1;
    }
    index = 0;
    do {
        sp[index] = (u8) index;
    } while (++index < 16);
    checksPassed &= 1;
    if (checksPassed == 1) {
        expectedChecksum = calculateAdler32(0, 0, 0);
        checkResult = getGameVersionInfo();
        expectedChecksum = calculateAdler32(expectedChecksum, checkResult, 0xC8);
        if (expectedChecksum == 0xFC1C43C4) {
            checkResult = 1;
        } else {
            checkResult = 0;
        }
        checksPassed &= checkResult;
    }
    if (checksPassed == 1) {
        if (checkStartupGlobalState() == 0) {
            checkResult = 1;
        } else {
            checkResult = 0;
        }
        checksPassed &= checkResult;
    }
    if (checksPassed == 1) {
        for (helperResult = 0; helperResult < startupTestWordCount; helperResult++) {
            ((s32 *) startupTestValues)[helperResult] = helperResult - 3;
        }
        if (checkStartupTestValues(startupTestValues) == 0) {
            checkResult = 1;
        } else {
            checkResult = 0;
        }
        checksPassed &= checkResult;
    }
    if (checksPassed == 1) {
        checkResult = checkStackAlignmentAndMemory();
        checksPassed &= checkResult;
    }
    if (checksPassed == 1) {
        checkResult = 0;
    } else {
        checkResult = -1;
    }
    return checkResult;
}
