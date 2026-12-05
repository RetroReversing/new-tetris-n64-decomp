s16 func_8008D2C0(f64, f64, s32, void **);
s32 osVirtualToPhysical(s32);
extern s16 D_800D3BB0[];
extern s16 D_800D3CAE[];
s32 *func_8008CD1C(void **arg0, s16 *arg1, s16 *arg2, s32 arg3, s32 arg4, s32 *arg5)
{
  s32 *sp4C;
  void **sp48;
  void *sp44;
  s32 *sp40;
  s32 *sp3C;
  s32 *sp38;
  s32 *sp34;
  s32 *sp30;
  s32 *sp2C;
  s32 *sp28;
  s32 *sp24;
  s32 *sp20;
  sp4C = arg5;
  sp48 = arg0;
  sp44 = *arg0;
  if (arg3 == 0)
  {
    return arg5;
  }
  sp4C = (*((s32 *(**)(void *, s16 *, s32, s32, s32 *)) (((char *) sp44) + 4)))(sp44, arg1, arg3, arg4, arg5);
  sp40 = sp4C;
  sp4C = ((s8 *) sp4C) + 8;
  *((s32 *) (((char *) sp40) + 0)) = ((*arg1) & 0xFFFF) | 0x08000000;
  *((s32 *) (((char *) sp40) + 4)) = ((s32) (((arg2[0] + 0x440) & 0xFFFF) << 0x10)) | ((arg3 * 2) & 0xFFFF);
  sp3C = sp4C;
  sp4C = ((s8 *) sp4C) + 8;
  *((s32 *) (((char *) sp3C) + 0)) = ((arg2[0] + 0x580) & 0xFFFF) | 0x08080000;
  *((s32 *) (((char *) sp3C) + 4)) = (s32) (((arg2[0] + 0x800) & 0xFFFF) | (((arg2[0] + 0x6C0) & 0xFFFF) << 0x10));
  if ((*((s32 *) (((char *) sp48) + 0x38))) != 0)
  {
    *((s32 *) (((char *) sp48) + 0x38)) = 0;
    *((s16 *) (((char *) sp48) + 0x28)) = (s16) (((s32) (D_800D3BB0[*((s16 *) (((char *) sp48) + 0x18))] * (*((s16 *) (((char *) sp48) + 0x1A))))) >> 0xF);
    *((s16 *) (((char *) sp48) + 0x26)) = func_8008D2C0((f64) (*((s16 *) (((char *) sp48) + 0x1C))), (f64) (*((s16 *) (((char *) sp48) + 0x28))), *((s32 *) (((char *) sp48) + 0x34)), ((s8 *) sp48) + 0x24);
    *((s16 *) (((char *) sp48) + 0x2E)) = (s16) (((s32) ((*((s16 *) (((char *) sp48) + 0x1A))) * D_800D3CAE[-(*((s16 *) (((char *) sp48) + 0x18)))])) >> 0xF);
    *((s16 *) (((char *) sp48) + 0x2C)) = func_8008D2C0((f64) (*((s16 *) (((char *) sp48) + 0x1E))), (f64) (*((s16 *) (((char *) sp48) + 0x2E))), *((s32 *) (((char *) sp48) + 0x34)), ((s8 *) sp48) + 0x2A);
    sp38 = sp4C;
    sp4C = ((s8 *) sp4C) + 8;
    *((s32 *) (((char *) sp38) + 0)) = ((*((s16 *) (((char *) sp48) + 0x1C))) & 0xFFFF) | 0x09060000;
    *((s32 *) (((char *) sp38) + 4)) = 0;
    sp34 = sp4C;
    sp4C = ((s8 *) sp4C) + 8;
    *((s32 *) (((char *) sp34) + 0)) = ((*((s16 *) (((char *) sp48) + 0x1E))) & 0xFFFF) | 0x09040000;
    *((s32 *) (((char *) sp34) + 4)) = 0;
    sp30 = sp4C;
    sp4C = ((s8 *) sp4C) + 8;
    *((s32 *) (((char *) sp30) + 0)) = ((*((s16 *) (((char *) sp48) + 0x28))) & 0xFFFF) | 0x09020000;
    *((s32 *) (((char *) sp30) + 4)) = (s32) (((*((u16 *) (((char *) sp48) + 0x24))) & 0xFFFF) | (((*((s16 *) (((char *) sp48) + 0x26))) & 0xFFFF) << 0x10));
    sp2C = sp4C;
    sp4C = ((s8 *) sp4C) + 8;
    *((s32 *) (((char *) sp2C) + 0)) = ((*((s16 *) (((char *) sp48) + 0x2E))) & 0xFFFF) | 0x09000000;
    *((s32 *) (((char *) sp2C) + 4)) = (s32) ((((*((s16 *) (((char *) sp48) + 0x2C))) & 0xFFFF) << 0x10) | ((*((u16 *) (((char *) sp48) + 0x2A))) & 0xFFFF));
    sp28 = sp4C;
    sp4C = ((s8 *) sp4C) + 8;
    *sp28 = ((*((s16 *) (((char *) sp48) + 0x20))) & 0xFFFF) | 0x09080000;
    *((s32 *) (((char *) sp28) + 4)) = (s32) ((*((s16 *) (((char *) sp48) + 0x22))) & 0xFFFF);
    sp24 = sp4C;
    sp4C = ((s8 *) sp4C) + 8;
    *((s32 *) (((char *) sp24) + 0)) = 0x03090000;
    *((s32 *) (((char *) sp24) + 4)) = osVirtualToPhysical(*((s32 *) (((char *) sp48) + 0x14)));
  }
  else
  {
    sp20 = sp4C;
    sp4C += 2;
    *((s32 *) (((char *) sp20) + 0)) = 0x03080000;
    *((s32 *) (((char *) sp20) + 4)) = osVirtualToPhysical(*((s32 *) (((char *) sp48) + 0x14)));
  }
  *arg1 += arg3 * 2;
  return sp4C;
}

