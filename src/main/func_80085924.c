#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 resetAudioHeapAfterTask();
s32 appendAudioSamples(s32, s32 *, s32, s16);
s32 startAudioDmaTransfer(s32, s32);
u32 getAudioHardwareStatus();
s32 osSendMesg(s32, void *, s32);
s32 osVirtualToPhysical(s32);
extern s32 D_800C33E0;
extern s32 D_800C4770;
extern s32 D_800D3918;
extern s32 D_800E1C50;
extern s32 audioManagerBufferCount;
extern s32 audioManagerState;
extern u32 audioBufferThresholdLow;
extern s32 audioFramesPerBuffer;
extern s32 func_800C3310;
/**
 * Prepares the next audio task from the current frame state and queues it for the audio manager.
 * Returns zero when audio task generation fails and one when the task is submitted.
 */
s32 func_80085924(u8 *audioState, void *previousTask)
{
  s32 sp2C;
  s32 sp28;
  s32 sp24;
  u32 sp20;
  void *temp_t5;
  sp20 = 0;
  resetAudioHeapAfterTask();
  sp2C = osVirtualToPhysical(*((s32 *) (((char *) audioState) + 0)));
  if (previousTask != NULL)
  {
    startAudioDmaTransfer(*((s32 *) (((char *) previousTask) + 0)), (*((s16 *) (((char *) previousTask) + 4))) * 4);
  }
  sp20 = getAudioHardwareStatus() >> 2;
  *((s16 *) (((char *) audioState) + 4)) = (s16) (((audioFramesPerBuffer - sp20) + 0x60) & (~0xF));
  if (((u32) (*((s16 *) (((char *) audioState) + 4)))) < ((u32) audioBufferThresholdLow))
  {
    *((s16 *) (((char *) audioState) + 4)) = (s16) audioBufferThresholdLow;
  }
  sp24 = 0;
  sp28 = appendAudioSamples(*((&audioManagerState) + D_800D3918), &sp24, sp2C, *((s16 *) (((char *) audioState) + 4)));
  if (sp24 == 0)
  {
    return 0;
  }
  if (sp24 == 0)
  {
    return 0;
  }
  temp_t5 = audioState + 8;
  ;
  *((s32 *) (((char *) audioState) + 8)) = 0;
  *((s32 **) (((char *) temp_t5) + 0x50)) = (void *) ((&audioManagerState) + 0x80);
 goto dummy_label_26319; dummy_label_26319: ;
  *((s32 **) (((char *) temp_t5) + 0x54)) = (void *) (audioState + 0x70);
  *((s32 *) (((char *) temp_t5) + 8)) = 2;
  *((s32 *) (((char *) temp_t5) + 0x40)) = (s32) (*((&audioManagerState) + D_800D3918));
  *((s32 *) (((char *) temp_t5) + 0x44)) = (s32) ((((s32) (sp28 - (*((&audioManagerState) + D_800D3918)))) >> 3) * 8);
  *((s32 *) (((char *) temp_t5) + 0x10)) = 2;
  *((s32 **) (((char *) temp_t5) + 0x18)) = &func_800C3310;
  *((s32 *) (((char *) temp_t5) + 0x1C)) = (s32) &D_800C33E0 - (s32) &func_800C3310;
  *((s32 *) (((char *) temp_t5) + 0x14)) = 0;
  *((s32 **) (((char *) temp_t5) + 0x20)) = &D_800C4770;
  *((s32 **) (((char *) temp_t5) + 0x28)) = &D_800E1C50;
  *((s32 *) (((char *) temp_t5) + 0x2C)) = 0x800;
  *((s32 *) (((char *) temp_t5) + 0x30)) = 0;
  *((s32 *) (((char *) temp_t5) + 0x38)) = 0;
  *((s32 *) (((char *) temp_t5) + 0x3C)) = 0;
  *((s32 *) (((char *) temp_t5) + 0x48)) = 0;
  *((s32 *) (((char *) temp_t5) + 0x4C)) = 0;
  osSendMesg(audioManagerBufferCount, temp_t5, 1);
  D_800D3918 ^= 1;
  return 1;
}
