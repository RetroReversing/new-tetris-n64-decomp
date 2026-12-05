s32 osVirtualToPhysical();
s32 *func_800A4C20(s32 *arg0, u8 *arg1, volatile short arg2)
{
      register s32 *temp_s2;
  s32 temp_v0;
  register s32 var_s0;
  register char *var_s1;
  register char *var_s3;
  if ((*((s32 *) (((s8 *) arg1) + 0x28))) != 0)
  {
    var_s3 = (void *)((s8 *) arg0); var_s3 = (void *)((char *)var_s3 + (s32)(8));
    *((s32 *) (((s8 *) arg0) + 0)) = 0xDB060028;
    *((s32 *) (((s8 *) arg0) + 4)) = osVirtualToPhysical(*((s32 *) (((s8 *) (arg1 + (arg2 * 4))) + 0x20)));
  }
  else
  {
    do { var_s3 = (void *) ((8) + (s32) arg0); } while (0);
    *((s32 *) (((s8 *) arg0) + 4)) = osVirtualToPhysical(*((s32 *) (((s8 *) arg1) + 0x20)));
    *((s32 *) (((s8 *) arg0) + 0)) = 0xDB060028;
  }
  do {
      {
      var_s0 = *((s32 *) (((s8 *) arg1) + 0x14));
       if (var_s0 != 0)
       {
         var_s1 = *((s32 **) (((s8 *) arg1) + 0x1C));
         for (;;)
         {
         {
           temp_s2 = var_s3;
           var_s3 += 8;
           temp_v0 = osVirtualToPhysical(*((s32 *) var_s1));
           *((s32 *) ((0, ((s8 *) temp_s2) + 0))) = 0xDE000000;
           var_s1 += 4;
      if (1) { } if (1) { } if (1) { }
           *((s32 *) (((s8 *) temp_s2) + 4)) = temp_v0;
           var_s0 -= 1;
         }
         if (var_s0 != 0)
         {
             continue;
         }
         break;
         }
       }
       }
  } while (0);
  return var_s3;
}
