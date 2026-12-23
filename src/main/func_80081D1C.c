#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 startupValidationEnabled;
extern s32 runStartupSelfTests(void);

/**
 * Checks required startup arguments and verifies that each option uses an accepted value. If
 * validation succeeds, it runs the startup self-tests and returns their result.
 */
s32 func_80081D1C(s32 requiredArgument, s32 modeArgument, s32 option2, s32 option3, s32 option4, s32 option5, s32 option6, s32 option7, s32 option8, s32 option9) {
    s32 validationResult;

    startupValidationEnabled = 1;
    if (requiredArgument == 0) {
        return -1;
    }
    validationResult = ((modeArgument == -1) || (modeArgument == 2)) &&
             ((option2 == -1) || (option2 == 4)) &&
             ((option3 == -1) || (option3 == 4)) &&
             ((option4 == -1) || (option4 == 4)) &&
             ((option5 == -1) || (option5 == 4)) &&
             ((option6 == -1) || (option6 == 4)) &&
             ((option7 == -1) || (option7 == 4)) &&
             ((option8 == -1) || (option8 == 4)) &&
             ((option9 == -1) || (option9 == 4));
    if (validationResult == 0) {
        return -1;
    }
    validationResult = runStartupSelfTests();
    if (validationResult != 0) {
        return validationResult;
    }
    return validationResult;
}

