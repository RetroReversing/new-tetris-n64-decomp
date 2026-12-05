extern u8 D_8011EF20;
extern s32 *D_8011FC70;
void func_8007232C(void)
{
  register s32 count;
  register s32 i;
  s32 sp0;

  count = 0;
  i = 0;
  while (i < D_8011EF20) {
    if ((*(u8 *)((u8 *)*D_8011FC70 + i * 0x24)) != 0) {
      count++;
    }
    i++;
  }
}
