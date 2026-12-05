#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8005F388(s32 *);
s32 func_8005F6F8(void *arg0, s32 **arg1, s32 **arg2, s32 arg3)
{
  s32 sp24;
  s32 *sp20;
  s32 *sp1C;
  sp24 = arg3;
  sp20 = *((s32 **) (((char *) arg0) + 0x268));
  sp1C = *((s32 **) (((char *) arg0) + 0x264));
  if (((*((s32 *) (((char *) arg0) + 0x280))) != 0) && (arg3 & 2))
  {
    if ((sp20 != NULL) && ((*((s32 *) (((char *) sp20) + 8))) & 0x10))
    {
      *arg1 = sp20;
      sp24 &= ~2;
    }
    else
    {
      *arg1 = sp1C;
      sp24 &= ~2;
      *((s32 *) (((char *) arg0) + 0x280)) = 0;
      *((s32 **) (((char *) arg0) + 0x264)) = (s32 *) (*(*((s32 **) (((char *) arg0) + 0x264))));
      if ((*((s32 **) (((char *) arg0) + 0x264))) == NULL)
      {
        *((s32 *) (((char *) arg0) + 0x26C)) = 0;
      }
    }
  }
  else
    if (func_8005F388(sp20) != 0)
  {
    switch (((*((s32 *) (((char *) sp20) + 8))) & 7))
    {
      case 1:

      case 4:

      case 5:
        break;

      case 3:
        if ((*((s32 *) (((char *) sp20) + 4))) & 0x20)
      {
        if (sp24 & 2)
        {
          *arg1 = sp20;
          sp24 &= ~2;
          if ((*((s32 *) (((char *) sp20) + 4))) & 1)
          {
            *arg2 = sp20;
            sp24 &= ~1;
          }
          *((s32 **) (((char *) arg0) + 0x268)) = (s32 *) (*(*((s32 **) (((char *) arg0) + 0x268))));
          if ((*((s32 **) (((char *) arg0) + 0x268))) == NULL)
          {
            *((s32 *) (((char *) arg0) + 0x270)) = 0;
          }
        }
      }
      else
        if (sp24 == 3)
      {
        *arg2 = sp20;
        *arg1 = *arg2;
        sp24 &= ~3;
        *((s32 **) (((char *) arg0) + 0x268)) = (s32 *) (*(*((s32 **) (((char *) arg0) + 0x268))));
        if ((*((s32 **) (((char *) arg0) + 0x268))) == NULL)
        {
          *((s32 *) (((char *) arg0) + 0x270)) = 0;
        }
      }
        break;

      case 2:

      case 6:

      case 7:
        if ((*((s32 *) (((char *) sp20) + 4))) & 2)
      {
        if (sp24 & 2)
        {
          *arg1 = sp20;
          sp24 &= ~2;
        }
      }
      else
        if (((*((s32 *) (((char *) sp20) + 4))) & 1) && (sp24 & 1))
      {
        *arg2 = sp20;
        sp24 &= ~1;
        *((s32 **) (((char *) arg0) + 0x268)) = (s32 *) (*(*((s32 **) (((char *) arg0) + 0x268))));
        if ((*((s32 **) (((char *) arg0) + 0x268))) == NULL)
        {
          *((s32 *) (((char *) arg0) + 0x270)) = 0;
        }
      }
        break;

    }

  }
  if (sp24 != arg3)
  {
    sp24 = func_8005F6F8(arg0, arg1, arg2, sp24);
  }
  return sp24;
}

