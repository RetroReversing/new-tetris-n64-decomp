#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s16 func_800A2EF0(f32);                             /* extern */
extern u32 D_8011EEE8;
extern void *D_8011FB70;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80052904_arg0;
typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_80052904_D_8011FB70;

void func_80052904(void *arg0_in) {
  register f32 var_fs0;
  var_fs0 = (((Rec_func_80052904_arg0 *) arg0_in)->m0) + ((f32) D_8011EEE8 * (((Rec_func_80052904_arg0 *) arg0_in)->m8));
  if (((((Rec_func_80052904_arg0 *) arg0_in)->m4)) < var_fs0)
  {
    var_fs0 = ((((Rec_func_80052904_arg0 *) arg0_in)->m4));
  }
  (((Rec_func_80052904_D_8011FB70 *) D_8011FB70)->m8) = func_800A2EF0(var_fs0 * 256.0f);
}

