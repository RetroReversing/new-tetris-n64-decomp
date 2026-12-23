extern s32 loadAudioDataToHeap;

s32 *audioTaskCallback(s32 arg0) {
    arg0 = 0;
    return &loadAudioDataToHeap;
}
