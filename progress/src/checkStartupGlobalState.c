typedef struct { s32 f0; s32 f4; s32 f8; } Unk;
extern Unk D_800DEA5C;

/**
 * Checks the first word of the startup self test state and returns 1 when it is zero. The caller uses
 * this result to decide whether startup checks can proceed.
 */
s32 checkStartupGlobalState(void) {
    Unk startupStateCopy;
    Unk *stateCopy;

    startupStateCopy = D_800DEA5C;
    stateCopy = &startupStateCopy;
    if (stateCopy->f0 != 0) {
        return 0;
    }
    return 1;
}
