extern s32 D_800D0260;
extern void *D_8011FB70;
typedef struct { unsigned char pad_0[10]; unsigned char field_A; unsigned char pad_B[4]; signed char field_F; signed char field_10; signed char field_11; signed char field_12; unsigned char pad_13[17]; int field_24; } Rec80066C10;
void func_80066C10(s32 arg0, void *arg1)
{
  register Rec80066C10 *r = (Rec80066C10 *)D_8011FB70;
  register int temp_t1;
  register void *temp_t3;
  register s32 temp_t2;
  register int temp_p0;
  s32 temp_a3;
  temp_a3 = (u32) ((s8 *) (&D_800D0260) + (r->field_A) * 8);
  temp_t1 = *((s32 *) ((s8 *) (&D_800D0260) + (r->field_A) * 8));
  temp_p0 = r->field_24;
  temp_t3 = (void *)(temp_p0 + ((arg0 & 0xFF) * 2));
  temp_t2 = *((s32 *) (((s8 *) temp_a3) + 4));
  temp_a3 = (*((s8 *) (((s8 *) temp_t3) + 1))) - r->field_F;
  arg0 = (*((s8 *) (((s8 *) temp_t3) + 2))) - r->field_10;
  temp_t3 = (void *)((s8 *)temp_t3 + 1);
  *((s8 *) (((s8 *) arg1) + 0)) = (s8) (r->field_11 + ((temp_a3 * temp_t2) - (arg0 * temp_t1)));
  *((s8 *) (((s8 *) arg1) + 1)) = (s8) (((arg0 * temp_t2) + (temp_a3 * temp_t1)) + r->field_12);
}
