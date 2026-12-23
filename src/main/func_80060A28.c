#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Advances a controller repeat timer using its initial delay, repeat delay, and interval fields.
 * Returns 1 when a repeat threshold is crossed and 0 otherwise.
 */
s32 func_80060A28(void *repeatState, s32 frameIncrement)
{
  if ((*((u8 *) (((char *) repeatState) + 0))) == 0)
  {
    *((u8 *) (((char *) repeatState) + 0)) = frameIncrement;
    return 1;
  }
  if (((s32) (*((u8 *) (((char *) repeatState) + 0)))) <= ((s32) (*((u8 *) (((char *) repeatState) - (-2))))))
  {
    *((u8 *) (((char *) repeatState) + 0)) = (u8) ((*((u8 *) (((char *) repeatState) + 0))) + frameIncrement);
    if (((s32) (*((u8 *) (((char *) repeatState) + 0)))) > ((s32) (*((u8 *) (((char *) repeatState) + 2)))))
    {
      return 1;
    }
    goto block_6;
  }
  *((u8 *) (((char *) repeatState) + 1)) = (u8) ((*((u8 *) (((char *) repeatState) + 1))) + frameIncrement);
  block_6:
  if (((s32) (*((u8 *) (((char *) repeatState) + 1)))) >= ((s32) (*((u8 *) (((char *) repeatState) + 3)))))
  {
    *((u8 *) (((char *) repeatState) + 1)) = (u8) ((*((u8 *) (((char *) repeatState) + 1))) - (*((u8 *) (((char *) repeatState) + 3))));
    return 1;
  }

  return 0;
}


