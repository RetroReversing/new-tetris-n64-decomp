#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct S8008CB88Inner S8008CB88Inner;
typedef struct S8008CB88Arg0 S8008CB88Arg0;
struct S8008CB88Inner
{
  u8 unk_00[8];
  void (*unk_08)(S8008CB88Inner *, s32, void *);
};
struct S8008CB88Arg0
{
  S8008CB88Inner *unk_00;
  u8 unk_04[0x16];
  s16 unk_1A;
  u8 unk_1C[0x1C];
  s32 unk_38;
  void *unk_3C;
  void *unk_40;
  u8 unk_44[4];
  s32 unk_48;
};
s32 func_8008CB88(S8008CB88Arg0 *arg0, s32 arg1, void *arg2)
{
  void **sp2C;
  S8008CB88Arg0 *sp28;
  sp2C = (void **) arg0;
  sp28 = arg0;
  if (!sp2C || !sp28)
  {
    return 0;
  }
  switch (arg1)
  {
    case 3:
      if (sp28->unk_40 != NULL)
    {
      *((void **) sp28->unk_40) = arg2;
    }
    else
    {
      sp28->unk_3C = arg2;
    }
      sp28->unk_40 = arg2;
      break;

    case 4:
      sp28->unk_38 = 1;
      sp28->unk_48 = 0;
      sp28->unk_1A = 1;
      if (*sp2C != NULL)
    {
      ((S8008CB88Inner *) *sp2C)->unk_08((S8008CB88Inner *) *sp2C, 4, arg2);
    }
      break;

    case 9:
      sp28->unk_48 = 1;
      if (*sp2C != NULL)
    {
      ((S8008CB88Inner *) *sp2C)->unk_08((S8008CB88Inner *) *sp2C, 9, arg2);
    }
      break;

    case 1:
      *sp2C = arg2;
      break;

    default:
      if (*sp2C != NULL)
    {
      ((S8008CB88Inner *) *sp2C)->unk_08((S8008CB88Inner *) *sp2C, arg1, arg2);
    }
      break;

  }

  return 0;
}

