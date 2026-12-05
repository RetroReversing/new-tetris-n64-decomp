s32 func_800ABAB8(void *, void *);
void func_800AA980(u8 *arg0)
{
    volatile s32 scratch;
  char temp_a1;
  s32 temp_t0;
  long long pad;
  s32 var_v1;
  void *temp_a0_2;
  void *temp_t5;
  u8 *var_v0;
  s32 temp;
  if ((*((s32 **) (((s8 *) arg0) + 0x28))) != NULL)
  {
    var_v1 = *((s32 *) (((s8 *) arg0) + 0x10));
    var_v0 = (((s32) (*((s32 **) (((s8 *) arg0) + 0x28)))) + ((s32) arg0)) + 0x10;
    *((s32 **) (((s8 *) arg0) + 0x28)) = var_v0;
    if (var_v1 != 0)
    {
      s32 temp_a0;
      temp_a1 = -(var_v1 & 3);
      if (temp_a1 != 0)
      {
        if (1)
        {
          temp_a0 = temp_a1 + var_v1;
          do
          {
            temp_t0 = *((s32 *) (((s8 *) var_v0) + 4));
            var_v1 -= 1;
            var_v0 += 0x40;
            *((s32 **) (((s8 *) var_v0) + (-0x3C))) = (void *) ((temp_t0 + arg0) + 0x10);
          }
          while (var_v1 != temp_a0);
          if (var_v1 != 0)
          {
            if (1)
            {
            }
            goto loop_5;
          }
        }
      }
      else
      {
        do
        {
          loop_5:
          temp_t5 = ((*((s32 *) (((s8 *) var_v0) + 4))) + arg0) + 0x10;

          *((s32 **) (((s8 *) var_v0) + 0x44)) = (void *) ((((s32) (*((s32 **) (((s8 *) var_v0) + 0x44)))) + ((s32) arg0)) + 0x10);
          var_v1 -= 4;
          *((s32 **) (((s8 *) var_v0) + 0x84)) = (void *) ((((s32) (*((s32 **) (((s8 *) var_v0) + 0x84)))) + ((s32) arg0)) + 0x10);
          *((s32 **) (((s8 *) var_v0) + 0xC4)) = (void *) ((((s32) (*((s32 **) (((s8 *) var_v0) + 0xC4)))) + ((s32) arg0)) + 0x10);
          var_v0 += 0x100;
          *((s32 **) (((s8 *) var_v0) + (-0xFC))) = temp_t5;
        }
        while (var_v1 != 0);
      }
    }
  }
  if ((*((s32 **) (((s8 *) arg0) + 0x30))) != NULL)
  {
    *((s32 **) (((s8 *) arg0) + 0x30)) = (void *) ((((s32) (*((s32 **) (((s8 *) arg0) + 0x30)))) + ((s32) arg0)) + 0x10);
  }
  if ((*((s32 **) (((s8 *) arg0) + 0x2C))) != NULL)
  {
    temp_a0_2 = (((s32) (*((s32 **) (((s8 *) arg0) + 0x2C)))) + ((s32) arg0)) + 0x10;
    *((s32 **) (((s8 *) arg0) + 0x2C)) = temp_a0_2;
    func_800ABAB8(temp_a0_2, arg0 + 0x10);
  }
  if ((*((s32 **) (((s8 *) arg0) + 0x38))) != NULL)
  {
    *((s32 **) (((s8 *) arg0) + 0x38)) = (void *) ((((s32) (*((s32 **) (((s8 *) arg0) + 0x38)))) + ((s32) arg0)) + 0x10);
  }
  if ((*((s32 **) (((s8 *) arg0) + 0x3C))) != NULL)
  {
    *((s32 **) (((s8 *) arg0) + 0x3C)) = (void *) ((((s32) (*((s32 **) (((s8 *) arg0) + 0x3C)))) + ((s32) arg0)) + 0x10);
  }
  if ((*((s32 **) (((s8 *) arg0) + 0x40))) != NULL)
  {
    *((s32 **) (((s8 *) arg0) + 0x40)) = (void *) ((((s32) (*((s32 **) (((s8 *) arg0) + 0x40)))) + ((s32) arg0)) + 0x10);
  }
  if ((*((s32 **) (((s8 *) arg0) + 0x44))) != NULL)
  {
    *((s32 **) (((s8 *) arg0) + 0x44)) = (void *) ((((s32) (*((s32 **) (((s8 *) arg0) + 0x44)))) + ((s32) arg0)) + 0x10);
  }
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 **) (((s8 *) arg0) + 0x48)) = (void *) ((((s32) (*((s32 **) (((s8 *) arg0) + 0x48)))) + ((s32) arg0)) + 0x10);
}

