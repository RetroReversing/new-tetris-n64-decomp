extern s32 startupValidationEnabled;
extern s32 runStartupSelfTests(void);

s32 validateStartupArguments(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 var_s0;

    startupValidationEnabled = 1;
    if (arg0 == 0) {
        return -1;
    }
    var_s0 = ((arg1 == -1) || (arg1 == 2)) &&
             ((arg2 == -1) || (arg2 == 4)) &&
             ((arg3 == -1) || (arg3 == 4)) &&
             ((arg4 == -1) || (arg4 == 4)) &&
             ((arg5 == -1) || (arg5 == 4)) &&
             ((arg6 == -1) || (arg6 == 4)) &&
             ((arg7 == -1) || (arg7 == 4)) &&
             ((arg8 == -1) || (arg8 == 4)) &&
             ((arg9 == -1) || (arg9 == 4));
    if (var_s0 == 0) {
        return -1;
    }
    var_s0 = runStartupSelfTests();
    if (var_s0 != 0) {
        return var_s0;
    }
    return var_s0;
}
