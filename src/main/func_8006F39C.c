#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void *gTrailGeometry;
extern u8 D_8011FC18[];
typedef struct 
{
  unsigned char pad_0[2];
  unsigned short field_2;
  unsigned char pad_4[4];
  unsigned short field_8;
  short field_A;
  short field_C;
  short field_E;
  short field_10;
  short field_12;
  short field_14;
} __repair_record_D_8011FC10;
/**
 * Builds the four screen-space corners and depth values for a trail quad using the active projection
 * geometry and the input bounds.
 */
void func_8006F39C(void *arg0)
{
  register u8 *p18;
  register s32 temp_a2;
  register s32 temp_a3;
  register u8 *p18b;
  register s32 temp_t1;
  register u32 temp_t2;
  register u32 temp_t3;
  register s32 temp_t4;
  register s32 temp_t5;
  p18b = D_8011FC18;
  p18 = D_8011FC18;
  *((s8 *) (p18b + 0x2C)) = 1;
  *((s16 *) (p18b + 0x2E)) = ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_A;
  *((s16 *) (p18b + 0x30)) = ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_C;
  temp_t1 = ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_8;
  temp_a2 = ((*((s16 *) arg0)) + (*((s16 *) (((s8 *) arg0) + 6)))) - ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_E;
  temp_a3 = ((*((s16 *) (((s8 *) arg0) + 2))) + (*((s16 *) (((s8 *) arg0) + 8)))) - ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_10;
  *((s16 *) (p18 + 0)) = (s16) (temp_a2 - temp_t1);
  *((s16 *) (p18 + 2)) = (s16) (temp_a3 - temp_t1);
  *((s16 *) (p18 + 0xA)) = (s16) (temp_a2 + temp_t1); *((s16 *) (p18 + 0xC)) = (s16) (temp_a3 - temp_t1);
  *((s16 *) (p18 + 0x14)) = (s16) (temp_a2 - temp_t1);
  *((s16 *) (p18 + 0x16)) = (s16) (temp_a3 + temp_t1);
 *((s16 *) (p18 + 0x1E)) = (s16) (temp_a2 + temp_t1); *((s16 *) (p18 + 0x20)) = (s16) (temp_a3 + temp_t1); temp_t2 = ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_2; temp_t3 = temp_t2 >> 7; temp_t4 = (((u32) (temp_a2 * temp_t2)) >> 0xE) + ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_12; temp_t5 = (((u32) (temp_a3 * temp_t2)) >> 0xE) + ((__repair_record_D_8011FC10 *) gTrailGeometry)->field_14;
  *((s16 *) (p18 + 6)) = (s16) (temp_t4 - temp_t3);
  *((s16 *) (p18 + 8)) = (s16) (temp_t5 - temp_t3);
  *((s16 *) (p18 + 0x24)) = (s16) (temp_t4 + temp_t3);
  *((s16 *) (p18 + 0x26)) = (s16) (temp_t5 + temp_t3);
}

