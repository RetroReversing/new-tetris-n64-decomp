#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 *alHeapDBAlloc(s32, s32, s32 *, s32, s32);
s32 alHeapInit(s32 *, s32 *, s32);
s32 waitForAssetTransfers();
s32 loadWonderImage(s32 *, void *, s32);
s32 *getWonderImageLoadSize(s32 *, s32);
s32 *allocateScrollerAssetBuffer(s32 *);
s32 freeHeapBlock(s32 *);
s32 *getAssetHeapFreeBytes();
s32 loadSfxBank(s32 *);
s32 loadSampleBankAsset(s32 *);
s32 initializeAudioManager(s32 *, s32, s32 *);
s32 initializeAudioVoicePlayer(s32 *, s32 *, s32 *, s32, s32, s32);
s32 *loadAudioSequence(s32 *, void *, s32, s32);
s32 initializeAudioPlayer(s32 *, s32, s32);
s32 debugPrint();
s32 osWritebackDCacheAll();
extern s32 D_5B9AB0;
extern s32 *D_800D3990;
extern s32 D_800D3B28;
extern char D_800DF130[];
extern char D_800DF13C[];
extern char D_800DF150[];
extern char D_800DF164[];
extern char D_800DF1A0[];
extern char D_800DF1AC[];
extern char D_800DF1DC[];
extern char D_800DF1E8[];
extern s32 gWonderBackdropState;
typedef struct S_80121FF0 { s16 unk0; s16 unk2; u8 unk4; } S_80121FF0;
S_80121FF0 D_80121FF0;
extern s32 *D_80122000;
extern s32 D_80122010;
extern s32 pieceAudioState;
extern s32 D_80123A18;
extern s32 D_80124678;
extern s32 D_80125858;
extern s32 D_801264B8;
typedef struct S_80126778
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
} S_80126778;
extern S_80126778 D_80126778;
extern u8 *D_80126788;
extern void *D_8012678C;
extern void *D_80126790;
extern s32 D_80126794;
extern s32 *D_80126798;
extern s32 soundEffectsBankHandle;
extern u16 D_80128DD8;
extern s32 D_80128DDC;
extern s32 D_8034AD00;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; S_80126778 *unk14; s32 unk18; s8 unk1C; s32 unk20; } Cfg5C;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Cfg50;
/**
 * Sets up audio heap and buffers, initializes the audio system, loads the first SFX bank, and flushes
 * the data cache.
 */
void func_80084700(void)
{
  Cfg5C audioConfig;
  Cfg50 soundConfig;
  s32 audioMemorySize;
  s32 audioBufferStart;
  D_80128DD8 = 0x4000;
  debugPrint(&D_800DF130, D_80126778, &D_8034AD00, 0x40000);
  alHeapInit(&D_80126778, &D_8034AD00, 0x40000);
  debugPrint(&D_800DF13C, &D_8034AD00);
  D_80126798 = &D_8034AD00;
  audioConfig.unk0 = 0;
  audioConfig.unk4 = 0x30;
  audioConfig.unk8 = 0x60;
  audioConfig.unk10 = 0;
  audioConfig.unk1C = 1;
  audioConfig.unk18 = 0;
  audioConfig.unk14 = &D_80126778;
  soundConfig.unk0 = 0x8CA0;
  soundConfig.unk4 = 1;
  soundConfig.unk8 = 0x1400;
  initializeAudioManager((s32 *) &audioConfig, 0xC, (s32 *) &soundConfig);
  debugPrint(&D_800DF150, ((s32) (&D_8034AD00)) - ((s32) D_80126798));
  D_80126788 = alHeapDBAlloc(0, 0, &D_80126778, 1, 0x10);
  D_8012678C = D_80126788;
  D_80122000 = D_80126788;
  initializeAudioVoicePlayer(&gWonderBackdropState, &D_80123A18, &D_80124678, 0x10, D_80128DD8, 1);
  initializeAudioVoicePlayer(&D_80122010, &D_80125858, &D_801264B8, 0x10, 0x7FFF, 0);
  D_80122000 = allocateScrollerAssetBuffer((s32 *) 0xBCF20);
  D_80126790 = allocateScrollerAssetBuffer(getWonderImageLoadSize(&D_5B9AB0, 0));
  debugPrint(&D_800DF164, &D_800DF1A0, getWonderImageLoadSize(&D_5B9AB0, 0), getWonderImageLoadSize(&D_5B9AB0, 0), D_80126790, getAssetHeapFreeBytes());
  loadWonderImage(&D_5B9AB0, D_80126790, 0);
  D_80126788 = loadAudioSequence(&gWonderBackdropState, D_80126790, D_80126794, 1); D_80121FF0.unk0 = 0; D_80121FF0.unk2 = 0; D_80121FF0.unk4 = 0; D_80128DDC = 5;
  waitForAssetTransfers();
  if (D_80121FF0.unk4 == 0)
  {
    do
    {
      loadSampleBankAsset(&gWonderBackdropState);
    }
    while (D_80121FF0.unk4 == 0);
  }
  debugPrint(&D_800DF1AC, &D_800DF1DC, D_80126790, getAssetHeapFreeBytes());
  freeHeapBlock(D_80126790);
  D_80126788 = D_800D3990;
  audioBufferStart = D_800D3990;
  initializeAudioPlayer(&pieceAudioState, 0, 0x10);
  soundEffectsBankHandle = 0;
  loadSfxBank(&D_800D3B28);
  debugPrint(&D_800DF1E8, (s32) D_80126788 - audioBufferStart, (s32) D_80126788 - audioBufferStart, audioBufferStart);
  osWritebackDCacheAll();
}
