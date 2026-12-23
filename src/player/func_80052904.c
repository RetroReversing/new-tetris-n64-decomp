#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s16 floatToInteger(f32);                             /* extern */
extern u32 D_8011EEE8;
extern void *gCurrentFallingPiece;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80052904_arg0;
typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_80052904_D_8011FB70;

/**
 * Computes a scaled vertical extent, caps it at the supplied maximum, and stores the converted value
 * in the falling piece.
 */
void func_80052904(void *limits) {
  register f32 extent;
  extent = (((Rec_func_80052904_arg0 *) limits)->m0) + ((f32) D_8011EEE8 * (((Rec_func_80052904_arg0 *) limits)->m8));
  if (((((Rec_func_80052904_arg0 *) limits)->m4)) < extent)
  {
    extent = ((((Rec_func_80052904_arg0 *) limits)->m4));
  }
  (((Rec_func_80052904_D_8011FB70 *) gCurrentFallingPiece)->m8) = floatToInteger(extent * 256.0f);
}

