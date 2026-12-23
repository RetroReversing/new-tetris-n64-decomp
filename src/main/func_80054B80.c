#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct 
{
  s16 m0;
  s16 m2;
  s16 m4;
  s16 m6;
  s16 m8;
  s16 mA;
} Rec_func_80054B80_arg0;
/**
 * Moves six 16-bit color channels toward 0xFF0 according to the blend amount. Each channel is updated
 * in place.
 */
void func_80054B80(void *channels, int blendAmount)
{
  ((Rec_func_80054B80_arg0 *) channels)->m0 = (s16) ((((u32) ((0xFF0 - ((Rec_func_80054B80_arg0 *) channels)->m0) * blendAmount)) / 255U) + ((Rec_func_80054B80_arg0 *) channels)->m0);
  ((Rec_func_80054B80_arg0 *) channels)->m2 = (s16) ((((u32) ((0xFF0 - ((Rec_func_80054B80_arg0 *) channels)->m2) * blendAmount)) / 255U) + ((Rec_func_80054B80_arg0 *) channels)->m2);
  ((Rec_func_80054B80_arg0 *) channels)->m4 = (s16) ((((u32) ((0xFF0 - ((Rec_func_80054B80_arg0 *) channels)->m4) * blendAmount)) / 255U) + ((Rec_func_80054B80_arg0 *) channels)->m4);
  ((Rec_func_80054B80_arg0 *) channels)->m6 = (s16) ((((u32) ((0xFF0 - ((Rec_func_80054B80_arg0 *) channels)->m6) * blendAmount)) / 255U) + ((Rec_func_80054B80_arg0 *) channels)->m6);
  ((Rec_func_80054B80_arg0 *) channels)->m8 = (s16) ((((u32) ((0xFF0 - ((Rec_func_80054B80_arg0 *) channels)->m8) * blendAmount)) / 255U) + ((Rec_func_80054B80_arg0 *) channels)->m8);
  ((Rec_func_80054B80_arg0 *) channels)->mA = (s16) ((((u32) ((0xFF0 - ((Rec_func_80054B80_arg0 *) channels)->mA) * blendAmount)) / 255U) + ((Rec_func_80054B80_arg0 *) channels)->mA);
}


