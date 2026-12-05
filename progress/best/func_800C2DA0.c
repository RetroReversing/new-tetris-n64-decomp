#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

extern u8 *D_800DA780[2];
extern s32 D_A0000000;
extern s32 D_A4600014;
extern s32 D_A4600018;
extern s32 D_A460001C;
extern s32 D_A4600020;
extern s32 D_A4600024;
extern s32 D_A4600028;
extern s32 D_A460002C;
extern s32 D_A4600030;

s32 func_800C2DA0(void *arg0, s32 arg1, s32 arg2) {
register char *__repair_addr;

  register u8 temp_v0_1;
  register u8 temp_v0_2;
  u8 temp_v0_5;
  u8 temp_v0_3;
  u8 temp_v0_6;
  u8 temp_v0_7;
  u8 temp_v0_8;
  u8 temp_v0_9;
  void *temp_v1;
  while (1) {
      if (*(s32 *)0xA4600010 & 3) {
      } else {
          break;
      }
  }
  temp_v0_1 = (*(u8 *)((s8 *)arg0 + 9));
  if ((*(u8 *)((s8 *)arg0 + 4)) != (*(s32 *)((s8 *)(temp_v1 = D_800DA780[(*(u8 *)((s8 *)arg0 + 9))]) + 4)))
  {
    if (temp_v0_1 == 0)
    {
      temp_v0_2 = (((S_func_8006BA24_arg0*)arg0)->unk_05);
      if (((((S_func_8006BA24_arg0*)arg0)->unk_05)) != (((S_func_8006BA24_arg0*)temp_v1)->unk_05))
      {
        D_A4600014 = (s32) temp_v0_2;
      }
      temp_v0_3 = (*(u8 *)((s8 *)arg0 + 6));
      if (((*(u8 *)((s8 *)arg0 + 6))) != (*(u8 *)((s8 *)temp_v1 + 6)))
      {
        do { D_A460001C = (s32) temp_v0_3; } while (0);
      }
      if (((*(u8 *)((s8 *)arg0 + 7))) != (*(u8 *)((s8 *)temp_v1 + 7)))
      {
        D_A4600020 = (s32) ((*(u8 *)((s8 *)arg0 + 7)));
      }
      if ((*(u8 *)((s8 *)arg0 + 8)) != (*(u8 *)((s8 *)temp_v1 + 8)))
      {
        D_A4600018 = (s32) ((*(u8 *)((s8 *)arg0 + 8)));
      }
    }
    else
    {
      temp_v0_6 = (((S_func_8006BA24_arg0*)arg0)->unk_05);
      if (temp_v0_6 != (((S_func_8006BA24_arg0*)temp_v1)->unk_05))
      {
        D_A4600024 = (s32) temp_v0_6;
      }
      temp_v0_7 = (*(u8 *)((s8 *)arg0 + 6));
      if (temp_v0_7 != (*(u8 *)((s8 *)temp_v1 + 6)))
      {
        D_A460002C = (s32) temp_v0_7;
      }
      temp_v0_8 = (*(u8 *)((s8 *)arg0 + 7));
      if (temp_v0_8 != (*(u8 *)((s8 *)temp_v1 + 7)))
      {
        D_A4600030 = (s32) temp_v0_8;
      }
      temp_v0_9 = (*(u8 *)((s8 *)arg0 + 8));
      if (temp_v0_9 != (*(u8 *)((s8 *)temp_v1 + 8)))
      {
        D_A4600028 = (s32) temp_v0_9;
      }
    }
    (*(u8 *)((s8 *)temp_v1 + 4)) = (u8) (*(u8 *)((s8 *)arg0 + 4));
    (((S_func_8006BA24_arg0*)temp_v1)->unk_05) = (u8) (((S_func_8006BA24_arg0*)arg0)->unk_05);
    (*(u8 *)((s8 *)temp_v1 + 6)) = (u8) (*(u8 *)((s8 *)arg0 + 6));
    (*(u8 *)((s8 *)temp_v1 + 7)) = (u8) (*(u8 *)((s8 *)arg0 + 7));
    (*(u8 *)((s8 *)temp_v1 + 8)) = (u8) (*(u8 *)((s8 *)arg0 + 8));
  }
__repair_addr = (char *)((*(s32 *)((s8 *)arg0 + 0xC)) | arg1 | (s32) &D_A0000000);

  *(s32 *)(__repair_addr) = arg2;
  return 0;
}

