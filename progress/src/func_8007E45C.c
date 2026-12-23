extern void *assetHeapFreeList;
s32 func_8007E45C(void)
{
  register void *var_a0;
  s32 sp0;
  var_a0 = (0, assetHeapFreeList);
  sp0 = 0;
  if (var_a0 != NULL)
  {
    
    do
    {
      sp0 = (sp0 + (*((s32 *) (((s8 *) var_a0) + 4)))) + ((0, 0x10));
      var_a0 = *((s32 **) (((s8 *) var_a0) + 8));
    }
    while (var_a0 != NULL);
  }
  return sp0;
}

