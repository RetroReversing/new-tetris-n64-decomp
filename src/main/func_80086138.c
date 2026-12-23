#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u8 a, b, c, d; } Be32;
typedef struct { u8 pad[0x18]; struct { s32 w[4]; } e[1]; } Bank;
typedef struct { s16 a; s16 b; u8 c; } VCfg;
void resetWonderAudioBuffer(u8 *);
void readAudioStreamHeader(u8 *, void *);
void decodeAudioCommandParameters(u8 *, void *);
void initializeAudioBank(s32, u8 *);
void debugPrint(char *, ...);
s32 alSynStopVoice(s32, void *);
void osCreateMesgQueue(void *, void *, s32);
extern s32 D_800D3B3C;
extern u8 D_80128CE0[], D_80128CF8[], D_80128D18[], D_80128D30[], D_80128D50[], D_80128D88[];

/**
 * Loads sequence data into the audio manager, stopping active voices or creating message queues
 * according to the load mode. It copies the sequence stream, configures its banks, and initializes the
 * manager's ready flags.
 */
s32 func_80086138(u8 *audioManager, u8 *sequenceData, s32 returnValue, u8 loadMode) {
    s32 index;
    u8 *streamData;
    u8 *audioBuffer;
    u8 *voice;
    VCfg voiceConfig;

    D_800D3B3C = 0;
    voiceConfig.a = 10;
    voiceConfig.b = 0;
    voiceConfig.c = 0;
    if (loadMode == 2) {
        for (index = 0; index < 16; index++) {
            voice = *(u8 **)(audioManager + 0x43C) + index * 0x2C;
            if (voice[0x27] != 0) {
                voice[0x27] = 0;
                alSynStopVoice(*(s32 *)(audioManager + 0x14), (void *)voice);
            }
        }
    }
    if (loadMode == 1) {
        osCreateMesgQueue(D_80128CE0, D_80128CF8, 8);
        osCreateMesgQueue(D_80128D18, D_80128D30, 8);
        osCreateMesgQueue(D_80128D50, D_80128CF8, 8);
        osCreateMesgQueue(D_80128D88, D_80128D30, 8);
    }
    readAudioStreamHeader(sequenceData, audioManager + 0x418);
    sequenceData += 0xE;
    *(s32 *)(audioManager + 0x440) = audioManager[0x41C];
    debugPrint("Number of Channels: %x \n", audioManager[0x41C]);
    *(s32 *)(audioManager + 0x1574) = *(s32 *)(audioManager + 0x1590);
    *(s32 *)(audioManager + 0x444) = *(s32 *)(audioManager + 0x1574);
    *(s32 *)(audioManager + 0x448) = *(s32 *)(audioManager + 0x444);
    *(s32 *)(audioManager + 0x1574) += (*(s32 *)(audioManager + 0x420) + 0xF) & ~0xF;
    D_800D3B3C += (*(s32 *)(audioManager + 0x420) + 0xF) & ~0xF;
    *(s32 *)(audioManager + 0x420) -= 4;
    streamData = sequenceData + (audioManager[0x41D] << 4);
    *(s32 *)(audioManager + 0x450) = (((Be32 *)streamData)->a << 24) + (((Be32 *)streamData)->d + (((Be32 *)streamData)->c << 8) + (((Be32 *)streamData)->b << 16));
    streamData += 4;
    audioBuffer = *(u8 **)(audioManager + 0x444);
    index = *(s32 *)(audioManager + 0x420);
    debugPrint("Stream Size: $%x %d bytes at: %x\n", index, index, audioBuffer);
    while (index--) {
        *(s8 *)audioBuffer++ = *(s8 *)streamData++;
    }
    initializeAudioBank(*(s32 *)(audioManager + 0x444), audioManager + 0x458);
    resetWonderAudioBuffer(audioManager);
    for (index = 0; index < audioManager[0x41D]; index++) {
        decodeAudioCommandParameters(sequenceData, &((Bank *)audioManager)->e[index]);
        sequenceData += 0x10;
    }
    audioManager[0x1572] = 0;
    audioManager[0x1570] = 1;
    audioManager[0x1571] = 1;
    return returnValue;
}

