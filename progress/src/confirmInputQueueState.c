extern s32 func_800B7830(void);
extern s32 func_800B7870(void);

/**
 * Returns the supplied value when nonzero and two queue-state reads agree; otherwise returns zero.
 */
s32 confirmInputQueueState(s32 value) {
    volatile s32 sp2C;
    s32 secondQueueState;
    if (value != 0) {
        register s32 firstQueueState;
        firstQueueState = func_800B7830();
        sp2C = firstQueueState;
        secondQueueState = func_800B7870();
        if (secondQueueState != firstQueueState) {
            return 0;
        }
        return value;
    }
    return 0;
}
