s32 func_8004370C();
s32 func_80066464(s32);
s32 initializePieceVisuals(s32);
s32 func_80068904();
s32 func_80068B18();
s32 reportGameError();
extern s32 gFrameDelta;
extern void *gMultisquareTrailVertices;
void func_80053AB0(void *arg0)
{
  register s32 var_s0;
  register s32 var_s1;
  var_s0 = gFrameDelta;
  if (0 < var_s0)
  {
    do
    {
      func_80068904();
      var_s0 -= 1;
    }
    while (var_s0 > 0);
  }
  var_s1 = *((u8 *) (((char *) gMultisquareTrailVertices) + 1));
  if (var_s1 != 0)
  {
    if (var_s1 == 1)
    {
      *((s8 *) (((char *) arg0) + 0)) = 2;
      *((s8 *) (((char *) arg0) + 1)) = 0;
      *((s8 *) (((char *) arg0) + 2)) = 0;
      var_s1 = func_80068B18();
      initializePieceVisuals(var_s1);
      func_80066464(*((s32 *) (((char *) arg0) + 4)));
      func_8004370C();
      return;
    }
    reportGameError("Invalid return value", "NextPieces:Update, frameact.c");
  }
}
