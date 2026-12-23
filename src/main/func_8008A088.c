#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} VoiceInfo;
typedef struct {
    VoiceInfo *unk0;
    VoiceInfo unk4;
    s8 unk14;
    s32 unk18;
    u8 unk1C[8];
} VoiceSlot;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    u8 unk10[8];
} VoiceSample;
typedef struct {
    u8 pad0[0x20];
    s32 unk20[16];
    s32 unk60[16];
    u8 padA0[0x70];
    VoiceSlot unk110[16];
    VoiceSample **unk350;
    u8 unk354[16][2];
} VoicePool;
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[8];
} VoiceEntry;
typedef struct {
    VoiceEntry *unk0;
} VoiceTable;

u8 selectVoiceSampleVariant(void *, s32);
void debugPrint(u8 *);
extern s32 audioWrapCounter;
extern u8 D_800DF908[];
extern u8 D_800DF97C[];
extern u8 gSoundEffectVoiceState[];
extern VoiceTable *soundEffectsBankHandle;
extern u8 D_80128DE0[];

/**
 * Finds or allocates channels for a voice, loads its sample data and playback settings, and returns
 * the first channel. It reports invalid tables or exhausted channels and returns a fallback slot.
 */
u8 *func_8008A088(VoicePool *voicePool, VoiceTable *voiceTable, u8 voiceId, u8 volume) {
    u8 channel;
    u8 sampleStart;
    u8 sampleCount;
    u8 loopIndex;
    u8 firstChannel;
    u8 sampleIndices[8];
    s32 sampleIndex;
    s32 byteIndex;
    s32 existingChannel;

    if (soundEffectsBankHandle != voiceTable) {
        debugPrint(D_800DF908);
        return gSoundEffectVoiceState;
    }
    existingChannel = 0xFF;
    for (sampleIndex = 0; sampleIndex < 8; sampleIndex++) {
        if (D_80128DE0[sampleIndex] == voiceId) {
            voicePool->unk110[sampleIndex].unk14 = 1;
            if (existingChannel == 0xFF) {
                existingChannel = sampleIndex;
            }
        }
    }
    if (existingChannel != 0xFF) {
        return (u8 *)voicePool + (existingChannel * 0x24) + 0x110;
    }
    sampleStart = voiceTable->unk0[voiceId].unk2;
    sampleCount = voiceTable->unk0[voiceId].unk1;
    for (sampleIndex = 0; sampleIndex < sampleCount; sampleIndex++) {
        sampleIndices[sampleIndex] = voiceTable->unk0[voiceId].unk3[sampleIndex];
    }
    firstChannel = 0xFF;
    for (sampleIndex = 0; sampleIndex < sampleCount; sampleIndex++) {
        channel = selectVoiceSampleVariant(voicePool, sampleStart - sampleIndex);
        if (channel == 0xFF) {
            channel = selectVoiceSampleVariant(voicePool, 0xF0);
            if (channel == 0xFF) {
                debugPrint(D_800DF97C);
                return gSoundEffectVoiceState;
            }
        }
        voicePool->unk110[channel].unk0 = &voicePool->unk110[firstChannel].unk4;
        voicePool->unk354[channel][0] = 2;
        voicePool->unk354[channel][1] = 2;
        if (firstChannel == 0xFF) {
            firstChannel = channel;
        }
        for (loopIndex = 0; loopIndex < 2; loopIndex++) {
            voicePool->unk20[channel] = 0;
            voicePool->unk60[channel] = 0;
        }
        if (volume != 0) {
            voicePool->unk110[channel].unk0->unk1 = volume;
            voicePool->unk110[channel].unk0->unk2 = 1;
        } else {
            voicePool->unk110[channel].unk0->unk1 = 0;
            voicePool->unk110[channel].unk0->unk2 = 0;
        }
        D_80128DE0[channel] = voiceId;
        voicePool->unk110[channel].unk14 = 0;
        voicePool->unk110[channel].unk4.unk4 = voicePool->unk350[sampleIndices[sampleIndex]]->unk0;
        voicePool->unk110[channel].unk4.unk8 = voicePool->unk110[channel].unk4.unk4 + voicePool->unk350[sampleIndices[sampleIndex]]->unk4;
        voicePool->unk110[channel].unk18 = voicePool->unk350[sampleIndices[sampleIndex]]->unk4;
        for (byteIndex = 0; byteIndex < 8; byteIndex++) {
            voicePool->unk110[channel].unk1C[byteIndex] = voicePool->unk350[sampleIndices[sampleIndex]]->unk10[byteIndex];
        }
        voicePool->unk20[channel] = sampleStart - sampleIndex;
        voicePool->unk60[channel] = audioWrapCounter - sampleIndex;
    }
    return (u8 *) &voicePool->unk110[firstChannel];
}

