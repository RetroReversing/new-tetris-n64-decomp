void *func_8007E03C(s32);
extern void *D_800D7AF0;
extern void *D_800D7AF4;
void *func_800A939C(volatile s32 arg0, u8 arg1, u8 arg2, u8 arg3)
{
  register s32 var_a0;
  register void *temp_v0;
  register u8 *var_v1;
  temp_v0 = func_8007E03C(0x78);
  do {
  var_a0 = 0;
  var_v1 = temp_v0;
  *((s32 *) (((s8 *) temp_v0) + 0)) = arg0;
  } while (0);
  do
  {
    var_a0 = 1 + var_a0;
    var_v1 += 0x18;
    *((s16 *) (((s8 *) var_v1) + (-0x10))) = 0;
    *((s32 *) (((s8 *) var_v1) + (-4))) = 0;
    *((s32 *) (((s8 *) var_v1) + (-8))) = 0;
    *((s32 *) (((s8 *) var_v1) + 4)) = 0;
    *((s32 *) (((s8 *) var_v1) + 0)) = 0;
    *((s16 *) (((s8 *) var_v1) + 0x28)) = 0;
    *((s32 *) (((s8 *) var_v1) + 0x34)) = 0;
    *((s32 *) (((s8 *) var_v1) + 0x30)) = 0;
    *((s32 *) (((s8 *) var_v1) + 0x3C)) = 0;
    *((s32 *) (((s8 *) var_v1) + 0x38)) = 0;
  }
  while (var_a0 != 2);
  *((s8 *) (((s8 *) temp_v0) + 4)) = 0;
  *((s8 *) (((s8 *) temp_v0) + 5)) = 0;
  *((s8 *) (((s8 *) temp_v0) + 0x38)) = 0;
  *((s8 *) (((s8 *) temp_v0) + 0x39)) = 0;
  *((u8 *) (((s8 *) temp_v0) + 0x70)) = arg1 & 0xFF;
  *((u8 *) (((s8 *) temp_v0) + 0x71)) = arg2;
  *((u8 *) (((s8 *) temp_v0) + 0x72)) = arg3;
  if (D_800D7AF0 == NULL)
  {
    D_800D7AF0 = temp_v0;
      do { D_800D7AF4 = temp_v0; } while (0);
  }
  else
  {
    *((s32 **) (((s8 *) D_800D7AF4) + 0x74)) = temp_v0;
      do { D_800D7AF4 = temp_v0; } while (0);
  }
  *((s32 **) (((s8 *) D_800D7AF4) + 0x74)) = NULL;
  return temp_v0;
}

