extern u8 numberOfActivePlayers;
extern s32 *playerLandfillRenderStates;
void func_8007232C(void)
{
  register s32 var_a0;
  register s32 i;
  register s32 count;
  s32 sp0;

  var_a0 = (s32) playerLandfillRenderStates;
  i = 0;
  count = 0;
  while (i < numberOfActivePlayers) {
    if ((*(u8 *)((u8 *)*playerLandfillRenderStates + i * 0x24)) != 0) {
      count++;
    }
    i++;
  }
}
