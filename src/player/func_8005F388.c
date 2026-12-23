#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 readInputQueueStatePrimary(void);
extern s32 getInputQueueState(void);

/**
 * Returns the supplied value when nonzero and two queue-state reads agree; otherwise returns zero.
 */
s32 func_8005F388(s32 value) {
    volatile s32 sp2C;
    s32 secondQueueState;
    if (value != 0) {
        register s32 firstQueueState;
        firstQueueState = readInputQueueStatePrimary();
        sp2C = firstQueueState;
        secondQueueState = getInputQueueState();
        if (secondQueueState != firstQueueState) {
            return 0;
        }
        return value;
    }
    return 0;
}

