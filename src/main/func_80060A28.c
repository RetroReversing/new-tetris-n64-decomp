#include "common_local_source_12884902211.h"

s32 func_80060A28(void *arg0, s32 arg1)
{
  if ((*((u8 *) (((char *) arg0) + 0))) == 0)
  {
    *((u8 *) (((char *) arg0) + 0)) = arg1;
    return 1;
  }
  if (((s32) (*((u8 *) (((char *) arg0) + 0)))) <= ((s32) (*((u8 *) (((char *) arg0) - (-2))))))
  {
    *((u8 *) (((char *) arg0) + 0)) = (u8) ((*((u8 *) (((char *) arg0) + 0))) + arg1);
    if (((s32) (*((u8 *) (((char *) arg0) + 0)))) > ((s32) (*((u8 *) (((char *) arg0) + 2)))))
    {
      return 1;
    }
    goto block_6;
  }
  *((u8 *) (((char *) arg0) + 1)) = (u8) ((*((u8 *) (((char *) arg0) + 1))) + arg1);
  block_6:
  if (((s32) (*((u8 *) (((char *) arg0) + 1)))) >= ((s32) (*((u8 *) (((char *) arg0) + 3)))))
  {
    *((u8 *) (((char *) arg0) + 1)) = (u8) ((*((u8 *) (((char *) arg0) + 1))) - (*((u8 *) (((char *) arg0) + 3))));
    return 1;
  }

  return 0;
}
