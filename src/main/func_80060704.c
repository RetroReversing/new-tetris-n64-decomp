#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct 
{
  s16 m0;
  s16 m2;
  s16 m4;
  s16 m6;
} Rec_func_80060704_arg0;
/**
 * Returns the inclusive area of a rectangle from its two signed-coordinate corners. It adds one to
 * each coordinate difference before multiplying the dimensions.
 */
s32 func_80060704(void *bounds, s32 width, s32 height)
{
  u8 __repair_frame[8];
  width = ((Rec_func_80060704_arg0 *) bounds)->m4 - ((Rec_func_80060704_arg0 *) bounds)->m0;
  height = ((Rec_func_80060704_arg0 *) bounds)->m6 - ((Rec_func_80060704_arg0 *) bounds)->m2;
  width += 1;
  height += 1;
  return width * height;
}

