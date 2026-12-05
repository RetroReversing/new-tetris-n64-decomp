#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))
extern void func_80064F54(s32, s32);
extern void func_800655C4(void *, s32);
extern void func_80066920(u8 *, s32);
extern s32 func_80067020(void *);
extern void func_8006705C(void *);
extern s32 func_80067078(void *);
extern void func_80067604(void);
extern void func_80067708(void *);
u8 func_800677B8(u8 *arg0, volatile int arg1)
{
  register void *temp_s0;
  register s16 temp_s1;
  register s16 temp_s2;
  register s16 temp_t7;
  register s16 temp_s4;
  temp_s0 = arg0 + 0x20;
  func_800655C4(arg0 + 0x518, arg1);
  func_80064F54(arg0 + 0x20, arg1);
  if (arg1 != 0)
  {
    loop_1:
    if ((*((u8 *) (((s8 *) arg0) + 0))) == 1)
    {
 goto dummy_label_408170; dummy_label_408170: ;
      *((u8 *) (((s8 *) arg0) + 1)) = 0U;
      *((u8 *) (((s8 *) arg0) + 3)) = (u8) ((*((s16 *) (((s8 *) temp_s0) + 0x10))) >= (((*((s8 *) (((s8 *) arg0) + 0x12))) << 8) - (*((s16 *) (((s8 *) arg0) + 6)))));
      func_80067708(arg0);
      temp_s1 = ((*((s8 *) (((s8 *) arg0) + 0xF))) << 8) + 0x80;
      temp_s2 = ((*((s8 *) (((s8 *) arg0) + 0x10))) << 8) + 0x80;
      if ((*((s16 *) (((s8 *) temp_s0) + 0xA))) < temp_s1)
      {
        if ((*((s16 *) (((s8 *) temp_s0) + 0xA))) < (temp_s1 - 0x40))
        {
          *((s16 *) (((s8 *) temp_s0) + 0xA)) = (s16) ((*((s16 *) (((s8 *) temp_s0) + 0xA))) + 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) temp_s0) + 0xA)) = temp_s1;
        }
      }
      if ((*((s16 *) (((s8 *) temp_s0) + 0xC))) < temp_s2)
      {
        if ((*((s16 *) (((s8 *) temp_s0) + 0xC))) < (temp_s2 - 0x40))
        {
          *((s16 *) (((s8 *) temp_s0) + 0xC)) = (s16) ((*((s16 *) (((s8 *) temp_s0) + 0xC))) + 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) temp_s0) + 0xC)) = temp_s2;
        }
      }
      if (temp_s1 < (*((s16 *) (((s8 *) temp_s0) + 0xA))))
      {
        if ((temp_s1 + 0x40) < (*((s16 *) (((s8 *) temp_s0) + 0xA))))
        {
          *((s16 *) (((s8 *) temp_s0) + 0xA)) = (s16) ((*((s16 *) (((s8 *) temp_s0) + 0xA))) - 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) temp_s0) + 0xA)) = temp_s1;
        }
      }
      if (temp_s2 < (*((s16 *) (((s8 *) temp_s0) + 0xC))))
      {
        if ((temp_s2 + 0x40) < (*((s16 *) (((s8 *) temp_s0) + 0xC))))
        {
          *((s16 *) (((s8 *) temp_s0) + 0xC)) = (s16) ((*((s16 *) (((s8 *) temp_s0) + 0xC))) - 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) temp_s0) + 0xC)) = temp_s2;
        }
      }
      temp_t7 = (*((s8 *) (((s8 *) arg0) + 0x11))) << 8;
      temp_s4 = (*((s8 *) (((s8 *) arg0) + 0x12))) << 8;
      if (temp_t7 < (*((s16 *) (((s8 *) temp_s0) + 0xE))))
      {
        if ((temp_t7 + 0x40) < (*((s16 *) (((s8 *) temp_s0) + 0xE))))
        {
          *((s16 *) (((s8 *) temp_s0) + 0xE)) = (s16) ((*((s16 *) (((s8 *) temp_s0) + 0xE))) - 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) temp_s0) + 0xE)) = temp_t7;
        }
      }
      if ((*((s16 *) (((s8 *) temp_s0) + 0xE))) < temp_t7)
      {
        if ((*((s16 *) (((s8 *) temp_s0) + (((((((((((0xE & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF)))) < (temp_t7 - 0x40))
        {
          *((s16 *) (((s8 *) temp_s0) + 0xE)) = (s16) ((*((s16 *) (((s8 *) temp_s0) + 0xE))) + 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) temp_s0) + 0xE)) = temp_t7;
        }
      }
      if (((s32) (*((u8 *) (((s8 *) arg0) + 0xE)))) > 0)
      {
        if (1 & 0xFFFFu)
        {
        }
        *((u16 *) (((s8 *) temp_s0) + 8)) = (u16) ((*((u16 *) (((s8 *) temp_s0) + 8))) + (*((s16 *) (((s8 *) arg0) + 0xC))));
        *((u8 *) (((s8 *) arg0) + 0xE)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xE))) - 1);
      }
      if ((*((u8 *) (((s8 *) arg0) + 3))) == 0)
      {
        func_8006705C(arg0);
      }
      else
        if ((func_80067078(arg0) & 0xFFFF) != 0)
      {
        func_8006705C(arg0);
      }
      else
      {
        *((s16 *) (((s8 *) arg0) + 0x30)) = (s16) ((*((s8 *) (((s8 *) arg0) + 0x12))) << 8);
      }
      if (func_80067020(arg0) != 0)
      {
        if ((*((u8 *) (((s8 *) arg0) + 4))) == 0)
        {
          func_80067604();
        }
        else
        {
          *((u8 *) (((s8 *) arg0) + 4)) = (u8) ((*((u8 *) (((s8 *) arg0) + 4))) - 1);
        }
      }
      arg1 -= 1;
      if (arg1 != 0)
      {
        goto loop_1;
      }
    }

  }
  if ((*((u8 *) (((s8 *) arg0) + 0))) == 1)
  {
    func_80066920(arg0, 1);
  }
  return *((u8 *) (((s8 *) arg0) + 1));
}
