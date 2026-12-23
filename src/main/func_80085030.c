#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

extern void debugPrint(char *, ...);
extern s32 getAssetHeapFreeBytes(void);
extern u32 getAvailableAssetHeapSize(void);
extern s32 getWonderImageLoadSize(s32, s32);
extern void *allocateScrollerAssetBuffer(s32);
extern void freeHeapBlock(void *);
extern void loadWonderImage(s32 *, void *, s32);
extern void *loadSoundBankSamples(s32 *, void *, s32, s32);
extern void reportGameError(char *, char *);
extern void queueAudioTaskAndWait(s32 *);
extern void sendGraphicsStopMessageAndWait(s32 *);
extern void initializeAudioPlayer(s32 *, s32, s32);
extern void resetAudioPlayerVoices(s32 *);
extern void osWritebackDCacheAll(void);

extern char D_800DF3D0[];
extern char D_800DF3E8[];
extern char D_800DF418[];
extern char D_800DF428[];
extern char D_800DF450[];
extern char D_800DF470[];
extern char D_800DF488[];
extern char D_800DF490[];
extern char D_800DF4AC[];
extern char D_800DF4E8[];
extern char D_800DF4F8[];
extern char D_800DF534[];
extern char D_800DF53C[];
extern char D_800DF56C[];
extern char D_800DF574[];
extern char D_800DF59C[];
extern char D_800DF5B4[];
extern char D_800DF5C0[];
extern s32 D_5B9AB0;
extern u16 D_800D3B50;
extern u16 D_80121FF0;
extern s32 pieceAudioState;
extern s32 D_80123900;
extern s32 D_80126788;
extern s32 *soundEffectsBankHandle;

/**
 * Loads an SFX bank and its samples into audio memory, initializes the bank's sample records, and
 * reports allocation failures.
 */
void func_80085030(s32 *bankHeader) {
    s32 sampleIndex;
    s32 firstSampleId;
    s32 pad[2];
    void *sampleData;

    if (soundEffectsBankHandle == bankHeader) {
        debugPrint(D_800DF3D0);
        return;
    }
    resetAudioPlayerVoices(&pieceAudioState);
    sendGraphicsStopMessageAndWait(&pieceAudioState);
    if (soundEffectsBankHandle != NULL && soundEffectsBankHandle[2] != 0) {
        debugPrint(D_800DF3E8, D_800DF418, soundEffectsBankHandle[2], getAssetHeapFreeBytes());
        freeHeapBlock((void *)soundEffectsBankHandle[2]);
        soundEffectsBankHandle[2] = 0;
    }
    soundEffectsBankHandle = NULL;
    D_800D3B50 = *(u16 *)((u8 *)bankHeader + 0xC);
    firstSampleId = *(u16 *)((u8 *)bankHeader + 6);
    initializeAudioPlayer(&pieceAudioState, 1, 0x10);
    debugPrint(D_800DF428, *(s32 *)((u8 *)bankHeader + 0x10), (s32)bankHeader, D_80121FF0);
    if (*(u32 *)((u8 *)bankHeader + 0x10) > getAvailableAssetHeapSize()) {
        debugPrint(D_800DF450);
        reportGameError(D_800DF470, D_800DF488);
        return;
    }
    *(s32 *)((u8 *)bankHeader + 8) = (s32)allocateScrollerAssetBuffer(*(s32 *)((u8 *)bankHeader + 0x10));
    debugPrint(D_800DF490, (s32)bankHeader, *(s32 *)((u8 *)bankHeader + 8));
    D_80126788 = *(s32 *)((u8 *)bankHeader + 8);
    debugPrint(D_800DF4AC, D_800DF4E8, *(s32 *)((u8 *)bankHeader + 0x10), *(s32 *)((u8 *)bankHeader + 0x10), *(s32 *)((u8 *)bankHeader + 8), getAssetHeapFreeBytes());
    D_80123900 = D_80126788;
    D_80126788 += *(u16 *)((u8 *)bankHeader + 4) * 0x18;
    
    for (sampleIndex = 0; sampleIndex < (s32)*(u16 *)((u8 *)bankHeader + 4); sampleIndex += 1) {

            sampleData = allocateScrollerAssetBuffer(getWonderImageLoadSize((s32)&D_5B9AB0, firstSampleId));
            debugPrint(D_800DF4F8, D_800DF534, getWonderImageLoadSize((s32)&D_5B9AB0, firstSampleId), getWonderImageLoadSize((s32)&D_5B9AB0, firstSampleId), sampleData, getAssetHeapFreeBytes());
            loadWonderImage(&D_5B9AB0, (void *)sampleData, firstSampleId);
            firstSampleId += 1;
            D_80126788 = (s32)loadSoundBankSamples(&pieceAudioState, (void *)sampleData, D_80126788, 3);
            debugPrint(D_800DF53C, D_800DF56C, sampleData, getAssetHeapFreeBytes());
            freeHeapBlock((void *)sampleData);
}
    debugPrint(D_800DF574, D_80126788, D_80126788 - *(s32 *)((u8 *)bankHeader + 8));
    if ((u32)D_80126788 >= 0x8038AD01U) {
        reportGameError(D_800DF59C, D_800DF5B4);
    }
    soundEffectsBankHandle = bankHeader;
    queueAudioTaskAndWait(&pieceAudioState);
    osWritebackDCacheAll();
    debugPrint(D_800DF5C0);
}

