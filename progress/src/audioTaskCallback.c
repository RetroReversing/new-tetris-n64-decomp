extern s32 loadAudioDataToHeap;

/**
 * Returns the address of the audio data loader for the audio task system. The task message is ignored.
 */
s32 *audioTaskCallback(s32 taskMessage) {
    taskMessage = 0;
    return &loadAudioDataToHeap;
}
