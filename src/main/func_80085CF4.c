#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 loadAudioDataToHeap;

/**
 * Returns the address of the audio data loader for the audio task system. The task message is ignored.
 */
s32 *func_80085CF4(s32 taskMessage) {
    taskMessage = 0;
    return &loadAudioDataToHeap;
}

