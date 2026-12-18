#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D0260;
extern void *D_8011FB70;
typedef struct { unsigned char pad_0[10]; unsigned char field_A; unsigned char pad_B[4]; signed char field_F; signed char field_10; signed char field_11; signed char field_12; unsigned char pad_13[17]; int field_24; } Rec80066C10;
void func_80066C10(u8 arg0, s8 *arg1)
{
    register Rec80066C10 *r = (Rec80066C10 *)D_8011FB70;
    register s32 temp_a3;
    register s32 temp_t0;
    register s32 temp_t1;
    register s32 temp_t2;
    register s8 *temp_t3;

    temp_t1 = *(s32 *)((s8 *)&D_800D0260 + r->field_A * 8);
    temp_t2 = *(s32 *)((s8 *)&D_800D0260 + r->field_A * 8 + 4);
    temp_t3 = (s8 *)(r->field_24 + (arg0 * 2));
    temp_a3 = temp_t3[1] - r->field_F;
    temp_t0 = temp_t3[2] - r->field_10;
    temp_t3 = temp_t3 + 1;
    arg1[0] = (s8)(temp_a3 * temp_t2 - temp_t0 * temp_t1 + r->field_11);
    arg1[1] = (s8)(temp_a3 * temp_t1 + temp_t0 * temp_t2 + r->field_12);
}

