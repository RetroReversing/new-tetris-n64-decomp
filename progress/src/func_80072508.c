s32 updateLandfillPieceRenderState(u8, s32);
s32 func_80072494(u8);
s32 func_800724C0(u8, s32);
void func_80072508(u8 arg0) {
  register s32 count;
  register s32 i;

  count = func_80072494(arg0);
  if (count > 0) {
    i = count;
    while (1) {
      i--;
      if (func_800724C0(arg0, i) != 0) {
        break;
      }
      if (i < 0) {
        break;
      }
    }
    if (i >= 0) {
      updateLandfillPieceRenderState(arg0, i);
    }
  }
}
