#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s32 length;
    u8 channels;
    u8 samples;
    s32 unk8;
    s32 unkC;
} BankHeader;

typedef struct {
    s32 length;
    s32 loopStart;
    s32 loopEnd;
    u16 flags;
    u16 id;
} SampleHeader;

typedef struct {
    s32 start;
    s32 end;
    s32 count;
} SampleLoop;

typedef struct {
    s32 base;
    s32 length;
    s8 type;
    s8 flags;
    SampleLoop *loop;
    s32 book;
} SampleWave;

typedef struct {
    SampleWave waves[66];
    s32 bases[66];
    s32 lengths[66];
    u8 pad738[0x210];
    SampleLoop loops[66];
} SampleTables;

typedef struct {
    s32 data;
    s32 length;
    s32 unk8;
    s32 channels;
    u8 samples[8];
} SoundBank;

typedef struct {
    u8 pad0[0x18];
    SampleTables *tables;
    u8 pad1C[0x64];
    s32 sampleCount;
    s32 bankCount;
    u8 pad88[0x2C8];
    SoundBank **banks;
    u8 pad354[0x10];
    u8 ids[0x100];
} SoundState;

void loadWonderImageFromAsset(s32, u16);
void readAudioStreamHeader(u8 *, void *);
void decodeAudioCommandParameters(u8 *, void *);
s32 decodeSignedBigEndian16(void *);
void debugPrint(char *, ...);
void osWritebackDCacheAll(void);
extern u16 D_800D3B50;
extern char D_800DF8D8[];

/**
 * Loads a sound bank, reuses samples already registered in the audio state, and converts new sample
 * data into the formats expected by the sound tables. It builds loop or padding data when required and
 * returns the next aligned asset buffer address.
 */
s32 func_80089030(SoundState *soundState, u8 *bankData, s32 assetBuffer, s32 bankFlags) {
    BankHeader bankHeader;
    SampleHeader sampleHeader;
    s32 copyCount;
    s32 loopIndex;
    s8 *sourceBytes;
    s8 *destinationBytes;
    s32 sampleDataEnd;
    s16 *loopSource;
    s16 *sampleOutput;
    s32 sampleLength;
    u16 bankIndex;
    u16 existingSampleIndex;
    s32 isNewSample;

    bankIndex = soundState->bankCount;
    readAudioStreamHeader(bankData, &bankHeader);
    bankData += 0xE;
    soundState->banks[bankIndex] = (SoundBank *) assetBuffer;
    assetBuffer += 0x18;
    assetBuffer = (assetBuffer + 0xF) & ~0xF;
    soundState->banks[bankIndex]->channels = bankHeader.channels;
    soundState->banks[bankIndex]->data = assetBuffer;
    soundState->banks[bankIndex]->length = bankHeader.unk8;
    assetBuffer += bankHeader.unk8;
    assetBuffer = (assetBuffer + 0xF) & ~0xF;
    sourceBytes = (s8 *) (bankData + bankHeader.samples * 0x10);
    copyCount = bankHeader.unk8;
    destinationBytes = (s8 *) soundState->banks[bankIndex]->data;
    while (copyCount--) {
        *destinationBytes++ = *sourceBytes++;
    }
    sampleDataEnd = ((s32) (bankData + bankHeader.samples * 0x10 + bankHeader.unk8) + 0xF) & ~0xF;
    if (bankHeader.channels >= 3) {
        debugPrint(D_800DF8D8);
    }
    for (copyCount = 0; copyCount < bankHeader.samples; copyCount++) {
        decodeAudioCommandParameters(bankData, &sampleHeader);
        osWritebackDCacheAll();
        isNewSample = 1;
        for (existingSampleIndex = 0; existingSampleIndex < 0xFF; existingSampleIndex++) {
            if (soundState->ids[existingSampleIndex] == sampleHeader.id - D_800D3B50) {
                isNewSample = 0;
                soundState->banks[bankIndex]->samples[copyCount] = existingSampleIndex;
                break;
            }
        }
        if (isNewSample != 0) {
            soundState->ids[soundState->sampleCount] = sampleHeader.id - D_800D3B50;
            soundState->banks[bankIndex]->samples[copyCount] = soundState->sampleCount;
            if (sampleHeader.flags & 1) {
                if (sampleHeader.flags & 4) {
                    loadWonderImageFromAsset(assetBuffer, sampleHeader.id);
                    soundState->tables->waves[soundState->sampleCount].base = assetBuffer;
                    soundState->tables->bases[soundState->sampleCount] = assetBuffer;
                    soundState->tables->waves[soundState->sampleCount].length = sampleHeader.length * 2;
                    soundState->tables->lengths[soundState->sampleCount] = sampleHeader.length * 2;
                    soundState->tables->waves[soundState->sampleCount].type = 1;
                    soundState->tables->waves[soundState->sampleCount].flags = 1;
                    sourceBytes = (s8 *) soundState->tables->waves[soundState->sampleCount].base;
                    sampleOutput = (s16 *) soundState->tables->waves[soundState->sampleCount].base;
                    sampleLength = sampleHeader.length;
                    while (sampleLength--) {
                        *sampleOutput++ = ((sourceBytes[1] << 8) & 0xFF00) + (sourceBytes[0] & 0xFF);
                        sourceBytes += 2;
                    }
                    assetBuffer += sampleHeader.length * 2;
                    assetBuffer = (assetBuffer + 0x1F) & ~0xF;
                    if (sampleHeader.flags & 4) {
                        sampleOutput = (s16 *) soundState->tables->waves[soundState->sampleCount].base;
                        loopSource = (s16 *) soundState->tables->waves[soundState->sampleCount].base;
                        if (sampleHeader.flags & 8) {
                            for (loopIndex = 0; loopIndex < 0x10; loopIndex++) {
                                sampleOutput[sampleHeader.loopEnd + loopIndex] = loopSource[sampleHeader.loopStart - loopIndex - 1];
                            }
                        } else {
                            for (loopIndex = 0; loopIndex < 0x10; loopIndex++) {
                                sampleOutput[sampleHeader.loopEnd + loopIndex] = loopSource[loopIndex + sampleHeader.loopStart];
                            }
                        }
                    } else {
                        sampleOutput = (s16 *) soundState->tables->waves[soundState->sampleCount].base;
                        loopSource = (s16 *) soundState->tables->waves[soundState->sampleCount].base;
                        for (loopIndex = 0; loopIndex < 0x10; loopIndex++) {
                            sampleOutput[(loopIndex + sampleHeader.length) * 2] = 0;
                        }
                    }
                } else if (sampleHeader.flags & 4) {
                    loadWonderImageFromAsset(assetBuffer + sampleHeader.length, sampleHeader.id);
                    soundState->tables->waves[soundState->sampleCount].base = assetBuffer;
                    soundState->tables->bases[soundState->sampleCount] = assetBuffer;
                    soundState->tables->waves[soundState->sampleCount].length = sampleHeader.length;
                    soundState->tables->lengths[soundState->sampleCount] = sampleHeader.length;
                    soundState->tables->waves[soundState->sampleCount].type = 1;
                    soundState->tables->waves[soundState->sampleCount].flags = 1;
                    sourceBytes = (s8 *) (soundState->tables->waves[soundState->sampleCount].base + sampleHeader.length);
                    sampleOutput = (s16 *) soundState->tables->waves[soundState->sampleCount].base;
                    sampleLength = sampleHeader.length;
                    while (sampleLength--) {
                        *sampleOutput++ = *sourceBytes++ << 8;
                    }
                    assetBuffer += sampleHeader.length;
                    assetBuffer = (assetBuffer + 0x1F) & ~0xF;
                } else {
                    loadWonderImageFromAsset(assetBuffer, sampleHeader.id);
                    soundState->tables->waves[soundState->sampleCount].base = assetBuffer;
                    soundState->tables->bases[soundState->sampleCount] = assetBuffer;
                    soundState->tables->waves[soundState->sampleCount].length = sampleHeader.length;
                    soundState->tables->lengths[soundState->sampleCount] = sampleHeader.length;
                    soundState->tables->waves[soundState->sampleCount].type = 2;
                    soundState->tables->waves[soundState->sampleCount].flags = 1;
                    sourceBytes = (s8 *) soundState->tables->waves[soundState->sampleCount].base;
                    destinationBytes = (s8 *) soundState->tables->waves[soundState->sampleCount].base;
                    sampleLength = sampleHeader.length;
                    while (sampleLength--) {
                        *destinationBytes++ = (s16) (decodeSignedBigEndian16(sourceBytes) >> 8);
                        sourceBytes += 2;
                    }
                    assetBuffer += sampleHeader.length * 2;
                    assetBuffer = (assetBuffer + 0x1F) & ~0xF;
                }
            } else {
                loadWonderImageFromAsset(assetBuffer, sampleHeader.id);
                soundState->tables->waves[soundState->sampleCount].base = assetBuffer;
                soundState->tables->bases[soundState->sampleCount] = assetBuffer;
                soundState->tables->waves[soundState->sampleCount].length = sampleHeader.length;
                soundState->tables->waves[soundState->sampleCount].type = 2;
                soundState->tables->waves[soundState->sampleCount].flags = 1;
                soundState->tables->lengths[soundState->sampleCount] = sampleHeader.length;
                sourceBytes = (s8 *) sampleDataEnd;
                destinationBytes = (s8 *) soundState->tables->waves[soundState->sampleCount].base;
                sampleLength = sampleHeader.length;
                assetBuffer += sampleHeader.length;
                assetBuffer = (assetBuffer + 0x1F) & ~0xF;
                if (sampleHeader.flags & 4) {
                    destinationBytes = (s8 *) soundState->tables->waves[soundState->sampleCount].base;
                    if (sampleHeader.flags & 8) {
                        for (loopIndex = 0; loopIndex < 0x10; loopIndex++) {
                            destinationBytes[sampleHeader.loopEnd + loopIndex] = destinationBytes[sampleHeader.loopStart - loopIndex - 1];
                        }
                    } else {
                        for (loopIndex = 0; loopIndex < 0x10; loopIndex++) {
                            destinationBytes[sampleHeader.loopEnd + loopIndex] = destinationBytes[loopIndex + sampleHeader.loopStart];
                        }
                    }
                } else {
                    destinationBytes = (s8 *) soundState->tables->waves[soundState->sampleCount].base;
                    for (loopIndex = 0; loopIndex < 0x10; loopIndex++) {
                        destinationBytes[loopIndex + sampleHeader.length] = 0;
                    }
                }
            }
            if (sampleHeader.flags & 4) {
                soundState->tables->waves[soundState->sampleCount].loop = &soundState->tables->loops[soundState->sampleCount];
                soundState->tables->loops[soundState->sampleCount].start = sampleHeader.loopStart;
                soundState->tables->loops[soundState->sampleCount].end = sampleHeader.loopEnd;
                soundState->tables->loops[soundState->sampleCount].count = -1;
            } else {
                soundState->tables->waves[soundState->sampleCount].loop = 0;
            }
            soundState->sampleCount++;
        }
        bankData += 0x10;
    }
    soundState->bankCount++;
    return assetBuffer;
}

