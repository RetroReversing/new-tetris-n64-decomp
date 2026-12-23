s32 func_80085D04();
s32 func_8008EAAC(s32, s32 *, s32, s16);
s32 func_800B8820(s32, s32);
u32 func_800B88D0();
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
s32 func_80085924(u8 *arg0, void *arg1)
{
  s32 sp2C;
  s32 sp28;
  s32 sp24;
  u32 sp20;
  void *temp_t5;
  sp20 = 0;
  func_80085D04();
  sp2C = osVirtualToPhysical(*((s32 *) (((char *) arg0) + 0)));
  if (arg1 != NULL)
  {
    func_800B8820(*((s32 *) (((char *) arg1) + 0)), (*((s16 *) (((char *) arg1) + 4))) * 4);
  }
  sp20 = func_800B88D0() >> 2;
  *((s16 *) (((char *) arg0) + 4)) = (s16) (((audioFramesPerBuffer - sp20) + 0x60) & (~0xF));
  if (((u32) (*((s16 *) (((char *) arg0) + 4)))) < ((u32) audioBufferThresholdLow))
  {
    *((s16 *) (((char *) arg0) + 4)) = (s16) audioBufferThresholdLow;
  }
  sp24 = 0;
  sp28 = func_8008EAAC(*((&audioManagerState) + D_800D3918), &sp24, sp2C, *((s16 *) (((char *) arg0) + 4)));
  if (sp24 == 0)
  {
    return 0;
  }
  if (sp24 == 0)
  {
    return 0;
  }
  temp_t5 = arg0 + 8;
  ;
  *((s32 *) (((char *) arg0) + 8)) = 0;
  *((s32 **) (((char *) temp_t5) + 0x50)) = (void *) ((&audioManagerState) + 0x80);
 goto dummy_label_26319; dummy_label_26319: ;
  *((s32 **) (((char *) temp_t5) + 0x54)) = (void *) (arg0 + 0x70);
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
