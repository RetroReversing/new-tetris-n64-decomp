s32 releaseMemoryBlock(s32);
struct __rows_arg0_2 { char pad[0x3c]; struct { u16 m0; } e[1]; };
void func_800766C8(u8 *arg0)
{
  s32 var_s0;
  for (var_s0 = arg0[0x78] - 1; var_s0 >= 0; var_s0--) {
    if (*(*(s32 **)(arg0 + 0x80) + var_s0)) {
      releaseMemoryBlock(*(*(s32 **)(arg0 + 0x80) + var_s0));
    }
    if ((((struct __rows_arg0_2 *)arg0)->e[var_s0].m0)) {
      if (*(*(s32 **)(arg0 + 0x84) + var_s0)) {
        releaseMemoryBlock(*(*(s32 **)(arg0 + 0x84) + var_s0));
      }
    }
  }
  if (*(s32 *)(arg0 + 0x80)) releaseMemoryBlock(*(s32 *)(arg0 + 0x80));
  if (*(s32 *)(arg0 + 0x84)) releaseMemoryBlock(*(s32 *)(arg0 + 0x84));
}
