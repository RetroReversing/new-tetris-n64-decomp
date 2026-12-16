#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8003E55C(s32);
void func_80040784(u8 *, s32, s32, u8 *);
s16 func_80040930(u8, s8);
void func_800413C0(u8, u8, u8, s32);
void func_80041E88(void);
void func_800423F0(s32);
extern s32 D_800C5E04;
extern u8 *D_800E1F20;
extern s32 *D_800E1F40;
typedef struct { u8 b[3]; } Ent;
typedef struct { Ent e[400]; } Tbl;
void func_80040F9C(u8 arg0, u8 arg1, s8 arg2)
{
  register u8 temp_s0;
  register u8 temp_s1;
  register u8 temp_s2;
  register u8 var_s3;
  register u8 var_s4;
  register u8 var_s5;
  register u8 *temp_s6;
  register u8 *temp_s7;
  func_80041E88();
  var_s3 = 0;
  var_s4 = 0;
  if (var_s3 < ((u8 *)D_800E1F20)[arg1])
  {
    loop_1:
    if (var_s4 >= 0xC8)
    {
      var_s4 = 0xC8;
    }
    else
    {
      temp_s7 = (u8 *)&((Tbl *)D_800E1F20)[arg1].e[var_s3];
      temp_s0 = temp_s7[2];
      temp_s1 = temp_s7[3];
      temp_s2 = temp_s7[4];
      temp_s7 += 2;
      func_800413C0(temp_s0, temp_s1, temp_s2, 8);
      temp_s6 = ((u8 *) (*D_800E1F40)) + (var_s4 * 8);
      temp_s6[2] = temp_s0;
      temp_s6[3] = temp_s1;
      temp_s6[4] = temp_s2;
      *((s16 *) temp_s6) = func_80040930(arg0, arg2);
      if ((arg0 == 0) && (func_8003E55C(D_800C5E04 + 0x2E) == 0))
      {
        *((s16 *) temp_s6) = (s16) ((*((s16 *) temp_s6)) - 0x32);
      }
      func_80040784(temp_s6 + 5, 0, 0, temp_s6 + 6);
      var_s4++;
      func_800413C0(temp_s0, temp_s1, temp_s2, 7);
      var_s3++;
      if (var_s3 < ((u8 *)D_800E1F20)[arg1])
      {
        goto loop_1;
      }
    }

  }
  func_800423F0(var_s4);
}


