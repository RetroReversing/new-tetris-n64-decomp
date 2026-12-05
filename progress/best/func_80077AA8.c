s32 func_80059048(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_800D2CD0[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } __repair_record_arg1;
s32 func_80077AA8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8)
{
  s32 sp3C;
  if (!(((__repair_record_arg1*)arg1)->field_0))
  {
    return 0;
  }
  sp3C = arg2;
  ;
  ;
  func_80059048(arg0, ((__repair_record_arg1*)arg1)->field_0, 0, (*(D_800D2CD0 + arg4)) * (((__repair_record_arg1*)arg1)->field_76), ((*((s16 *) (((s8 *) (arg1 + ((*(D_800D2CD0 + arg4)) * 2))) + 4))) ^ ((*(D_800D2CD0 + arg4)) * 0)) - 1, (((*(D_800D2CD0 + arg4)) * (((__repair_record_arg1*)arg1)->field_76)) + (((__repair_record_arg1*)arg1)->field_76)) - 1, arg2, arg3, arg5, arg6, arg7, arg8);
  arg2 = arg2 + (*((s16 *) (((s8 *) (arg1 + ((*(D_800D2CD0 + arg4)) * 2))) + 4)));
  return arg2;
  ;
  ;
  func_80059048(arg0, ((__repair_record_arg1*)arg1)->field_0, 0, (*(D_800D2CD0 + arg4)) * (((__repair_record_arg1*)arg1)->field_76), (*((s16 *) (((s8 *) (arg1 + ((*(D_800D2CD0 + arg4)) * 2))) + 4))) - 1, (((*(D_800D2CD0 + arg4)) * (((__repair_record_arg1*)arg1)->field_76)) + (((__repair_record_arg1*)arg1)->field_76)) - 1, arg2, arg3, arg5, arg6, arg7, arg8);
  arg2 = arg2 + (*((s16 *) (((s8 *) (arg1 + ((*(D_800D2CD0 + arg4)) * 2))) + 4)));
  return arg2;
}

