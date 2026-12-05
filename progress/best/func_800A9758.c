s32 func_800A9878(void *);
s32 func_800A989C(void *);
extern void *D_800D7AF0;
void func_800A9758(void)
{
    u8 dead_count = 0;
  volatile s32 scratch;
  void *__fence_temp_t3;
  void *temp_v0;
  u8 *var_s0;
  int temp2;
  var_s0 = D_800D7AF0;
  if (var_s0 != NULL)
  {
    for (;;)
    {
    {
      do { temp2 = 2 * 12; } while (0);
      temp_v0 = var_s0 + (temp2 * (*((u8 *) (((char *) var_s0) + 5))));
      if (0)
      {
          dead_count = (dead_count + 1) & 7;
      }
      if ((*((u16 *) (((char *) temp_v0) + 8))) == 3)
      {
    void *temp_t3;
        
        temp2 = (s32) (*((s32 *) (((char *) temp_v0) + 0x10)));
        *((s32 *) (((char *) (temp_t3 = var_s0 + ((*((u8 *) (((char *) var_s0) + 0x38))) * 0x18))) + 0x48)) = temp2;
        {
          {
            __fence_temp_t3 = temp_t3;
          }
          *((s32 *) (((char *) __fence_temp_t3) + 0x4C)) = (s32) (*((s32 *) (((char *) temp_v0) + 0x14)));
        }
        temp_v0 = var_s0 + ((*((u8 *) (((char *) var_s0) + 0x38))) * 0x18);
        *((s32 *) (((char *) temp_v0) + 0x50)) = (s32) (*((s32 *) (((char *) (var_s0 + ((*((u8 *) (((char *) var_s0) + 5))) * 0x18))) + 0x18)));
        *((s32 *) (((char *) temp_v0) + 0x54)) = (s32) (*((s32 *) (((char *) (var_s0 + ((*((u8 *) (((char *) var_s0) + 5))) * 0x18))) + 0x1C)));
        *((s16 *) (((char *) (var_s0 - (-((*((u8 *) (((char *) var_s0) + 5))) * 0x18)))) + 8)) = 0;
        *((s16 *) (((char *) (var_s0 + ((3 * (*((u8 *) (((char *) var_s0) + 0x38)))) * 8))) + 0x40)) = 1;
        func_800A9878(var_s0);
        func_800A989C(var_s0);
      }
      var_s0 = *((s32 **) (((char *) var_s0) + 0x74));
    }

    if (var_s0 != NULL)
    {
      continue;
    }
    break;
    }
  }
}

