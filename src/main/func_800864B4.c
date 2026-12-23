#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s32 start;
    s32 end;
    s32 count;
} RawLoop;

typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    RawLoop *loop;
    s32 book;
} WaveTable;

typedef struct {
    WaveTable tables[66];
    u8 *bases[66];
    s32 lens[66];
    s32 loopStarts[66];
    s32 loopEnds[66];
    RawLoop loops[66];
} SampleBank;

typedef struct {
    char pad0[0x1C];
    WaveTable *table;
    f32 pitch;
    s16 unk24;
    u8 pan;
    u8 fxmix;
    s32 unk28;
} SoundSlot;

typedef struct {
    s32 len;
    s32 loopStart;
    s32 loopEnd;
    u16 flags;
    u16 id;
} SampleInfo;

typedef struct {
    char pad0[0x18];
    SampleInfo samples[64];
    char pad418[5];
    u8 count;
    char pad41E[0x1A];
    SampleBank *bank;
    SoundSlot *sounds;
    char pad440[0x1130];
    u8 loading;
    u8 delay;
    u8 current;
    char pad1573;
    u8 *heap;
    char pad1578[0xC];
    u8 ready;
} SampleLoader;

extern s32 D_800D3B3C;
extern char D_800DF700[];
extern char D_800DF73C[];
extern char D_800DF750[];
extern char D_800DF780[];
extern char D_800DF794[];
extern char D_800DF7D0[];
extern char D_800DF7E4[];
extern char D_800DF814[];
extern char D_800DF828[];
void *allocateScrollerAssetBuffer();
void freeHeapBlock();
s32 getAssetHeapFreeBytes();
void loadWonderImageFromAsset();
s32 decodeSignedBigEndian16();
void debugPrint();
s32 osWritebackDCacheAll();

/**
 * Loads the current sample into the audio bank, converting its encoding and building loop padding when
 * needed. Once all samples are loaded, it initializes sound slots and marks the bank ready.
 */
void func_800864B4(SampleLoader *loader) {
    s32 sampleIndex;
    s32 loopIndex;
    s8 *sourceBytes;
    s8 *destinationBytes;
    u32 seg;
    s16 *sourceSamples;
    s16 *destinationSamples;
    s32 remainingSamples;
    s8 *decodedBuffer;
    s8 *rawBuffer;
    u8 fadeValue;
    u8 fadeStep;
    u8 rawFadeValue;
    u8 rawFadeStep;

    if (loader->loading) {
        if (loader->delay != 1) {
            loader->delay--;
            return;
        }
        loader->delay = 1;
        seg = 0x80000400;
        sampleIndex = loader->current;
        if (loader->samples[sampleIndex].flags & 1) {
            decodedBuffer = allocateScrollerAssetBuffer(loader->samples[sampleIndex].len * 2 + 0x20);
            debugPrint(D_800DF700, D_800DF73C, loader->samples[sampleIndex].len * 2 + 0x20, loader->samples[sampleIndex].len * 2 + 0x20, decodedBuffer, getAssetHeapFreeBytes());
            loadWonderImageFromAsset(decodedBuffer, loader->samples[sampleIndex].id);
            loader->bank->tables[sampleIndex].base = loader->heap;
            loader->bank->bases[sampleIndex] = loader->bank->tables[sampleIndex].base;
            if (loader->samples[sampleIndex].flags & 4) {
                loader->heap += (loader->samples[sampleIndex].len * 2 + 0x2F) & ~0xF;
                D_800D3B3C += (loader->samples[sampleIndex].len * 2 + 0x2F) & ~0xF;
            } else {
                loader->heap += (loader->samples[sampleIndex].len + 0x2F) & ~0xF;
                D_800D3B3C += (loader->samples[sampleIndex].len + 0x2F) & ~0xF;
            }
            if (loader->samples[sampleIndex].flags & 4) {
                loader->bank->tables[sampleIndex].len = loader->samples[sampleIndex].len * 2;
                loader->bank->lens[sampleIndex] = loader->samples[sampleIndex].len * 2;
                loader->bank->tables[sampleIndex].type = 1;
                loader->bank->tables[sampleIndex].flags = 0xFF;
                sourceBytes = decodedBuffer;
                destinationSamples = (s16 *) loader->bank->tables[sampleIndex].base;
                remainingSamples = loader->samples[sampleIndex].len;
                while (remainingSamples--) {
                    *destinationSamples = ((sourceBytes[1] << 8) & 0xFF00) + (sourceBytes[0] & 0xFF);
                    destinationSamples++;
                    sourceBytes += 2;
                }
                if (loader->samples[sampleIndex].flags & 4) {
                    destinationSamples = (s16 *) loader->bank->tables[sampleIndex].base;
                    sourceSamples = (s16 *) loader->bank->tables[sampleIndex].base;
                    if (loader->samples[sampleIndex].flags & 8) {
                        for (loopIndex = 0; loopIndex < 16; loopIndex++) {
                            destinationSamples[loader->samples[sampleIndex].loopEnd + loopIndex] = sourceSamples[loader->samples[sampleIndex].loopStart - loopIndex - 1];
                        }
                    } else {
                        for (loopIndex = 0; loopIndex < 16; loopIndex++) {
                            destinationSamples[loader->samples[sampleIndex].loopEnd + loopIndex] = sourceSamples[loader->samples[sampleIndex].loopStart + loopIndex];
                        }
                    }
                }
            } else {
                loader->bank->tables[sampleIndex].len = loader->samples[sampleIndex].len;
                loader->bank->lens[sampleIndex] = loader->samples[sampleIndex].len;
                loader->bank->tables[sampleIndex].type = 2;
                loader->bank->tables[sampleIndex].flags = 0xFF;
                sourceBytes = decodedBuffer;
                destinationBytes = (s8 *) loader->bank->tables[sampleIndex].base;
                remainingSamples = loader->samples[sampleIndex].len;
                while (remainingSamples--) {
                    *destinationBytes = decodeSignedBigEndian16(sourceBytes) >> 8;
                    destinationBytes++;
                    sourceBytes += 2;
                }
                destinationBytes = (s8 *) loader->bank->tables[sampleIndex].base;
                fadeStep = destinationBytes[loader->samples[sampleIndex].len] >> 4;
                fadeValue = 0;
                for (loopIndex = 0; loopIndex < 16; loopIndex++) {
                    destinationBytes[loopIndex + loader->samples[sampleIndex].len] = destinationBytes[loader->samples[sampleIndex].len] - fadeValue;
                    fadeValue += fadeStep;
                }
            }
            debugPrint(D_800DF750, D_800DF780, decodedBuffer, getAssetHeapFreeBytes());
            freeHeapBlock(decodedBuffer);
        } else {
            rawBuffer = allocateScrollerAssetBuffer(loader->samples[sampleIndex].len + 0x20);
            debugPrint(D_800DF794, D_800DF7D0, loader->samples[sampleIndex].len + 0x20, loader->samples[sampleIndex].len + 0x20, rawBuffer, getAssetHeapFreeBytes());
            loadWonderImageFromAsset(rawBuffer, loader->samples[sampleIndex].id);
            loader->bank->tables[sampleIndex].base = loader->heap;
            loader->bank->bases[sampleIndex] = loader->bank->tables[sampleIndex].base;
            if (loader->samples[sampleIndex].flags & 4) {
                loader->heap += (loader->samples[sampleIndex].len * 2 + 0x2F) & ~0xF;
                D_800D3B3C += (loader->samples[sampleIndex].len * 2 + 0x2F) & ~0xF;
            } else {
                loader->heap += (loader->samples[sampleIndex].len + 0x2F) & ~0xF;
                D_800D3B3C += (loader->samples[sampleIndex].len + 0x2F) & ~0xF;
            }
            if (loader->samples[sampleIndex].flags & 4) {
                loader->bank->tables[sampleIndex].len = loader->samples[sampleIndex].len * 2;
                loader->bank->tables[sampleIndex].type = 1;
                loader->bank->tables[sampleIndex].flags = 0xFF;
                loader->bank->lens[sampleIndex] = loader->samples[sampleIndex].len * 2;
                sourceBytes = rawBuffer;
                destinationSamples = (s16 *) loader->bank->tables[sampleIndex].base;
                remainingSamples = loader->samples[sampleIndex].len;
                while (remainingSamples--) {
                    *destinationSamples++ = *sourceBytes++ << 8;
                }
                destinationSamples = (s16 *) loader->bank->tables[sampleIndex].base;
                sourceSamples = (s16 *) loader->bank->tables[sampleIndex].base;
                if (loader->samples[sampleIndex].flags & 8) {
                    for (loopIndex = 0; loopIndex < 16; loopIndex++) {
                        destinationSamples[loader->samples[sampleIndex].loopEnd + loopIndex] = sourceSamples[loader->samples[sampleIndex].loopStart - loopIndex - 1];
                    }
                } else {
                    for (loopIndex = 0; loopIndex < 16; loopIndex++) {
                        destinationSamples[loader->samples[sampleIndex].loopEnd + loopIndex] = sourceSamples[loader->samples[sampleIndex].loopStart + loopIndex];
                    }
                }
            } else {
                loader->bank->tables[sampleIndex].len = loader->samples[sampleIndex].len;
                loader->bank->tables[sampleIndex].type = 2;
                loader->bank->tables[sampleIndex].flags = 0xFF;
                loader->bank->lens[sampleIndex] = loader->samples[sampleIndex].len;
                sourceBytes = rawBuffer;
                destinationBytes = (s8 *) loader->bank->tables[sampleIndex].base;
                remainingSamples = loader->samples[sampleIndex].len;
                while (remainingSamples--) {
                    *destinationBytes++ = *sourceBytes++;
                }
                destinationBytes = (s8 *) loader->bank->tables[sampleIndex].base;
                rawFadeStep = destinationBytes[loader->samples[sampleIndex].len] >> 4;
                rawFadeValue = 0;
                for (loopIndex = 0; loopIndex < 16; loopIndex++) {
                    destinationBytes[loopIndex + loader->samples[sampleIndex].len] = destinationBytes[loader->samples[sampleIndex].len] - rawFadeValue;
                    rawFadeValue += rawFadeStep;
                }
            }
            debugPrint(D_800DF7E4, D_800DF814, rawBuffer, getAssetHeapFreeBytes());
            freeHeapBlock(rawBuffer);
        }
        if (loader->samples[sampleIndex].flags & 4) {
            loader->bank->tables[sampleIndex].loop = &loader->bank->loops[sampleIndex];
            loader->bank->loops[sampleIndex].start = loader->samples[sampleIndex].loopStart;
            loader->bank->loops[sampleIndex].end = loader->samples[sampleIndex].loopEnd;
            loader->bank->loopStarts[sampleIndex] = loader->samples[sampleIndex].loopStart;
            loader->bank->loopEnds[sampleIndex] = loader->samples[sampleIndex].loopEnd;
            loader->bank->loops[sampleIndex].count = -1;
        } else {
            loader->bank->tables[sampleIndex].loop = 0;
            loader->bank->loops[sampleIndex].count = 0;
        }
        loader->current++;
        if (loader->current == loader->count) {
            loader->loading = 0;
            for (sampleIndex = 0; sampleIndex < 16; sampleIndex++) {
                loader->sounds[sampleIndex].table = loader->bank->tables;
                loader->sounds[sampleIndex].pitch = 1.0f;
                loader->sounds[sampleIndex].unk24 = 0;
                loader->sounds[sampleIndex].pan = 0x40;
                loader->sounds[sampleIndex].fxmix = 0;
            }
            loader->ready = 1;
            debugPrint(D_800DF828, loader->heap, D_800D3B3C, D_800D3B3C);
            osWritebackDCacheAll();
        }
    }
}

