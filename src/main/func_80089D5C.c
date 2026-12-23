#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern char D_80128DE0[];
/**
 * Stops active voices and clears the audio player's voice, channel, and pending state arrays.
 */
void func_80089D5C(u8 *audioPlayer) {
    u32 voiceIndex;
    voiceIndex = 0;
    sendGraphicsStopMessageAndWait(audioPlayer);
    initializeAudioVoiceSlots();
    for (voiceIndex = 0; voiceIndex < *(u32 *)(audioPlayer + 0x8C); voiceIndex++) {
        u8 *voice = *(u8 **)(audioPlayer + 0x1C) + voiceIndex * 0x2C;
        u32 dummy[2];
        if (*(u8 *)(voice + 0x27) == 1) {
            alSynStopVoice(*(u32 *)(audioPlayer + 0x14), voice);
            *(u8 *)(voice + 0x27) = 0;
        }
        *(u32 *)(audioPlayer + voiceIndex * 4 + 0x20) = 0;
        **(u8 **)(audioPlayer + voiceIndex * 0x24 + 0x110) = 0;
        audioPlayer[0x354 + voiceIndex] = 1;
    }
    for (voiceIndex = 0; voiceIndex < (*(u32 *)(audioPlayer + 0x8C) >> 1); voiceIndex++) {
        *(u32 *)(audioPlayer + voiceIndex * 4 + 0x60) = 0;
        D_80128DE0[voiceIndex] = 0xFF;
    }
    queueAudioTaskAndWait(audioPlayer);
}
