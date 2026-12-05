typedef struct 
{
  char b[4];
} U4;
extern u32 func_8004A5A0(s32 *, s32 *, s32);
extern void *func_80052A28(void *);
extern void *func_80053670(s32);
extern void *func_80053DF8(void *, void *, void *, void *);
extern void *func_80054760(void *, void *);
extern void *func_8005FE68(void *, void *);
extern void *func_80060598(u8);
extern void *func_80066518(void *, s32 *, s32, s32, s32);
extern void *func_80069F68(void);
extern void *func_8006ADA4(void);
extern void *func_8006D200(void *, void *, void *);
extern void func_8006D2C0(u8 *, U4, s16);
extern void *func_80070D40(void *, s32);
extern void *func_800713F0(void *, s32 *);
extern void *func_800723A0(u8, u8, s32);
extern void *func_8007240C(u8, s32);
extern s32 func_8007283C(void);
extern void *func_80072D38(s32, s32 *);
extern void *func_80072E2C(s32, s32);
extern u8 D_8011EF20;
extern u8 D_8011EF21;
extern void *D_8011FC10;
extern void *D_8011FC70;
extern s32 D_8011FC80;
void func_800547F0(u8 *arg0, void *arg1)
{
  s32 sp3C;
  register u8 temp_s0;
  register u8 temp_s1;
  register u8 temp_s2;
  U4 sp34;
  sp3C = *((s32 *) arg1);
  *((u8 *) (arg0 + 0)) = 1;
  *((u8 *) (arg0 + 2)) = 1;
  *((u8 *) (arg0 + 3)) = 0;
  *((u8 *) (arg0 + 4)) = 1;
  func_800713F0(arg0 + 0x6690, &sp3C);
  func_80070D40(arg0 + 0x7D0, *((s32 *) (((s8 *) arg1) + 4)));
  func_80060598(*((u8 *) (((s8 *) arg1) + 8)));
  func_8006D200(arg0 + 0x830, arg0 + 0x6690, arg0 + 0x7D0);
  func_80066518(arg0 + 0x51F0, &sp3C, 0xA, 0x14, *((u8 *) (((s8 *) arg1) + 8)));
  func_8006ADA4();
  func_80069F68();
  func_80054760(arg0, arg1);
  func_80052A28(arg0 + 0x6808);
  func_8005FE68(&sp34, arg0 + 0x6750);
  func_8006D2C0(arg0 + 0x6838, sp34, ((s32) (*((u16 *) (((s8 *) D_8011FC10) + 2)))) >> 8);
  func_80053DF8(arg0 + 8, arg0 + 0x51F0, arg0 + 0x6840, arg0 + 0x6838);
  *((s32 *) (((s8 *) arg0) + 0x674C)) = func_8007283C();
  D_8011FC80 = *((s32 *) (((s8 *) arg0) + 0x674C));
  func_80072D38(*((s32 *) (((s8 *) arg0) + 0x674C)), &sp3C);
  temp_s2 = *((u8 *) (((s8 *) D_8011FC70) + 5));
  if (temp_s2 != 0)
  {
    if (temp_s2 != 1)
    {
      if (temp_s2 != 2)
      {
        func_8004A5A0("bad type", "tetris.c", 0x1F8);
      }
      else
      {
        func_80072E2C(D_8011FC80, 1);
        temp_s0 = D_8011EF21;
        func_800723A0(temp_s0, temp_s0, 0);
        func_8007240C(temp_s0, ((s32) (temp_s0 + 1)) % ((s32) D_8011EF20));
        if (D_8011EF20 == 2)
        {
          if (D_8011EF21 == 0)
          {
            func_8007240C(0U, 1);
          }
          else
          {
            func_8007240C(1U, 0);
          }
        }
      }
    }
    else
    {
      func_80072E2C(D_8011FC80, 1);
      temp_s1 = *((u8 *) (((s8 *) D_8011FC70) + 0x30));
      func_8007240C(D_8011EF21, temp_s1);
    }
  }
  else
  {
    func_80072E2C(D_8011FC80, 0);
  }
  *((s32 *) (((s8 *) arg0) + 0x6818)) = 0;
  func_80053670(1);
}

