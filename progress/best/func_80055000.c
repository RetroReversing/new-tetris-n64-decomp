s32 func_8005102C();
s32 func_8005282C();
void *func_8007AA5C();
s32 func_8007AADC();
void func_8007B420();
void func_8007C5CC();
s8 func_80050E60();
s32 func_8007875C();
void func_8007AF88();
extern s8 D_800CFD48;
extern s16 D_800CFED4;
extern u8 D_800CFEE8;
extern s32 D_800D0140;
extern s32 D_800D0144;
extern s8 D_800D0148;
extern s32 D_800D014C;
extern char D_80110A00[];
extern char D_8011EB2C[];
extern u8 D_8011EEEC;
extern u8 D_8011EF20;
extern u8 D_8011F254;
extern s32 *D_8011FCF0;
void func_80055000(void)
{
  s32 sp34;
  u8 dummy[16];
  s32 sp30;
  void *sp2C;
  u8 *sp28;
  sp28 = D_80110A00 + 0xE49C;
  D_800D0148 = 0;
  D_8011F254 = 0;
  D_800D014C = 0;
  if (D_800CFEE8 != 0xB)
  {
    for (sp34 = 0; sp34 < 4; sp34++)
    {
      *((s32 *) ((sp28 + (sp34 * 4)) + 8)) = 0;
      *((s32 *) ((sp28 + (sp34 * 4)) + 0x18)) = 0;
      *((u8 *) ((sp28 + sp34) + 1)) = 0xFF;
      *((s32 *) ((sp28 + (sp34 * 4)) + 0x3C)) = 0;
    }

    *((u32 *) (sp28 + 0x38)) = 0;
    *((u8 *) (sp28 + 5)) = D_8011EF20;
    *((u8 *) (sp28 + 0)) = func_8005102C(D_80110A00);
    for (sp34 = 0; sp34 < ((s32) (*((u8 *) (sp28 + 5)))); sp34++)
    {
      *((u32 *) ((sp28 + (sp34 * 4)) + 8)) = (u32) ((*((u32 *) ((*((s32 *) (D_8011EB2C + (sp34 * 4)))) + 0x6818))) / 60U);
      *((s32 *) ((sp28 + (sp34 * 4)) + 0x18)) = func_8005282C((*((s32 *) (D_8011EB2C + (sp34 * 4)))) + 0x681C);
      *((u32 *) (sp28 + 0x38)) += *((u32 *) ((sp28 + (sp34 * 4)) + 0x18));
      *((s32 *) ((sp28 + (sp34 * 4)) + 0x28)) = *((s32 *) ((*((s32 *) (D_8011EB2C + (sp34 * 4)))) + 0x440));
      if (D_8011EEEC == 1)
      {
        if ((*((u32 *) ((sp28 + (sp34 * 4)) + 8))) >= 0xB3U)
        {
          *((u32 *) ((sp28 + (sp34 * 4)) + 8)) = 0xB4U;
        }
      }
    }

    if ((*((u8 *) (sp28 + 0))) == 0)
    {
      *((u8 *) (sp28 + 0)) = 1U;
    }
    *((u32 *) (sp28 + 0x38)) = (*((u32 *) (sp28 + 0x38))) / (*((u8 *) (sp28 + 0)));
    if (D_800CFED4 >= 2)
    {
      for (sp34 = 0; sp34 < ((s32) (*((u8 *) (sp28 + 5)))); sp34++)
      {
        *((s8 *) ((sp28 + sp34) + 1)) = func_80050E60(D_80110A00, sp34);
      }

    }
    else
    {
      *((s8 *) (sp28 + 1)) = 1;
    }
    for (sp34 = 0; sp34 < ((s32) (*((u8 *) (sp28 + 5)))); sp34++)
    {
      do
      {
        sp2C = func_8007AA5C("GUEST\0\0\0\0  \016\0\0\0", ((sp34 * 0xD8) + 0xE13C) + D_80110A00);
      }
      while (0);
      if (sp2C != NULL)
      {
        if ((*((s32 *) (((char *) sp2C) + 0xC))) != 0)
        {
          *((s32 *) (((sp34 * 4) + sp28) + 0x3C)) = *((s32 *) (((char *) sp2C) + 0xC));
          func_8007875C(*((s32 *) (((char *) sp2C) + 0xC)), sp28, sp34);
          func_8007B420(*((s32 *) (((char *) sp2C) + 0xC)));
          if (((*((u8 *) (((char *) sp2C) + 0xB))) & 0xF) != 0xC)
          {
            if (((*((u8 *) (((char *) sp2C) + 0xB))) & 0xF) == 0xD)
            {
              for (sp30 = 0; sp30 < 0x20; sp30++)
              {
                if ((1 << sp30) & (*D_8011FCF0))
                {
                  if (func_8007AADC((((u8 *) D_8011FCF0) + (sp30 * 0x78)) + 4, *((u8 *) (((char *) (*((s32 *) (((char *) sp2C) + 0xC)))) + 9)), *((u8 *) (((char *) (*((s32 *) (((char *) sp2C) + 0xC)))) + 0xA))) != 0)
                  {
                    func_8007AF88(*((s32 *) (((char *) sp2C) + 0xC)), ((u8 *) ((0, D_8011FCF0))) + 4, sp30 * 0x78);
                  }
                }
              }

              func_8007C5CC(D_8011FCF0);
            }
          }
          else
          {
            D_8011F254 |= 1 << sp34;
          }
        }
        else
        {
          *((s32 *) ((sp28 + (sp34 * 4)) + 0x3C)) = 0;
        }
      }
    }

    D_800D0144 = 0;
  }
  else
  {
    *((u8 *) (sp28 + 5)) = D_8011EF20;
    D_800D0144 = 1;
  }
  D_800CFEE8 = 0xA;
  D_800CFD48 = 1;
  D_800D0140 = 1;
}

