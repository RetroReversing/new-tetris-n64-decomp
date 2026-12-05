s32 func_8003E68C();
s32 func_8003F300();
u8 func_8003F4F4();
s32 func_80040784();
s32 func_800413C0();
s32 func_80041B48();
s32 func_80083560();
extern char D_800C55A0[];
extern s32 D_800E1F20;
extern s32 D_800E1F30;
extern s32 *D_800E1F40;
s32 func_8003ED40(s32 arg0, u8 arg1, u8 *arg2, u8 arg3, u8 arg4)
{
  register s32 var_s0;
  register s32 var_s1;
  register s32 var_s2;
  register s32 var_s3;
  register u8 *temp_s4;
  register u8 *temp_s5;
  register u8 *temp_s6;
  register u8 *base;
  register s32 var_s5;
  u8 sp5B;
  u8 sp5A;
  u8 sp59;
  u8 sp58;
  u8 sp57;
  u8 sp56;
  u8 sp55;
  s16 sp52;
  s8 sp40[16];
  var_s1 = 0;
  var_s0 = *arg2;
  temp_s4 = (u8 *) ((arg0 + ((*((s8 *) ((arg0 + arg1) + ((0, 1))))) * 3)) + 7);
  while (var_s1 < (*((u8 *) (D_800E1F20 + arg3))))
  {
    if (var_s0 >= 0xC8)
    {
      func_80083560("NOT ENOUGH AI SCORES", "AISQUARELIST.C");
      *arg2 = 0xC8;
      return 0;
    }
    base = (u8 *) ((D_800E1F20 + (arg3 * 0x4B0)) + (var_s1 * 3));
    sp5B = *(base + 2);
    base += 2;
    sp5A = *((s8 *) (base + 1));
    sp59 = *(base + 2);
    if ((((sp5B >= (*(temp_s4 + 0))) && (((*(temp_s4 + 0)) + 3) >= sp5B)) && ((*(temp_s4 + 1)) <= sp5A)) && (sp5A <= ((*(temp_s4 + 1)) + 3)))
    {
      func_800413C0(sp5B, sp5A, sp59, 8);
      sp52 = 0;
      if (func_80041B48(*(temp_s4 + 0), *(temp_s4 + 1), &sp56, &sp58, &sp57) != 0)
      {
        if (sp58 == 4)
        {
          temp_s5 = (u8 *) (((s32) (*D_800E1F40)) + (var_s0 * 8));
          *(temp_s5 + 2) = sp5B;
          *(temp_s5 + 3) = sp5A;
          *((s16 *) (temp_s5 + 0)) = 0x7FFF;
          *(temp_s5 + 4) = sp59;
          func_80040784(temp_s5 + 5, 0, 0, temp_s5 + 6);
          func_800413C0(sp5B, sp5A, sp59, 7);
          var_s0 = (var_s0 + 1) & 0xFF;
          *arg2 = var_s0;
          return 1;
        }
        for (var_s3 = 0; var_s3 < 4; var_s3 = (var_s3 + 1) & 0xFF)
        {
          for (var_s2 = 0; var_s2 < 4; var_s2 = (var_s2 + 1) & 0xFF)
          {
            sp40[(var_s2 * 4) + var_s3] = 0;
          }

        }

        if (!(func_8003F300(sp40, *(temp_s4 + 0), *(temp_s4 + 1), *(temp_s4 + 0), *(temp_s4 + 1)) % 4))
        {
          for (var_s3 = 0; var_s3 < 4; var_s3 = (var_s3 + 1) & 0xFF)
          {
            for (var_s2 = 0; var_s2 < 4; var_s2 = (var_s2 + 1) & 0xFF)
            {
              temp_s6 = (u8 *) (D_800E1F30 + (((var_s2 + (*(temp_s4 + 0))) + ((var_s3 + (*(temp_s4 + 1))) * 0xA)) * 3));
              if ((*(temp_s6 + 0)) == 7)
              {
                sp40[(var_s2 * 4) + var_s3] = -1;
              }
              else
              {
                sp40[(var_s2 * 4) + var_s3] = *(temp_s6 + 1);
              }
            }

          }

          if (sp56 == 0)
          {
            for (var_s2 = 0; var_s2 < 5; var_s2 = (var_s2 + 1) & 0xFF)
            {
              if ((func_8003F4F4(sp40, 0, sp57, var_s2) != 0) && (func_8003E68C(temp_s4, 0, sp58, sp57, &sp52, (s32) arg4) != 0))
              {
                sp52 += 0x14;
              }
            }

          }
          for (var_s2 = 0; var_s2 < 0x13; var_s2 = (var_s2 + 1) & 0xFF)
          {
            sp55 = func_8003F4F4(sp40, 1, sp57, var_s2);
            if ((sp55 != 0) && (func_8003E68C(temp_s4, 1, sp58, sp57, &sp52, (s32) arg4) != 0))
            {
              sp52 += sp55 * 0xA;
            }
          }

          if (sp52 != 0)
          {
            sp52 += *((u8 *) (D_800C55A0 + sp58));
          }
        }
        if (sp52 != 0)
        {
          temp_s5 = (u8 *) (((s32) (*D_800E1F40)) + (var_s0 * 8));
          *(temp_s5 + 2) = sp5B;
          *(temp_s5 + 3) = sp5A;
          *(temp_s5 + 4) = sp59;
          *((s16 *) (temp_s5 + 0)) = sp52;
          func_80040784(temp_s5 + 5, 0, 0, temp_s5 + 6);
          var_s0 = (var_s0 + 1) & 0xFF;
        }
        func_800413C0(sp5B, sp5A, sp59, 7);
      }
    }
    var_s1 = (var_s1 + 1) & 0xFF;
  }

  *arg2 = var_s0;
  return 0;
}

