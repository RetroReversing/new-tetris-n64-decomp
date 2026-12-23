extern s32 overlayResourceReferences;
s32 func_800AA134(unsigned int arg0)
{
  return *((s32 *) (((char *) (overlayResourceReferences + (arg0 * 8))) + 4));
}

