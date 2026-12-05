typedef struct { s16 v; } Field_s16;
typedef struct { s32 * v; } Field_s32;
void func_800AB700(u8 *arg0)
{
  u8 *var_a3;
  u8 *var_v1;
  u16 temp_a2;
  s32 temp_v0;
  s32 var_a1;
  s32 var_t0;
  u8 *var_t1;
  temp_v0 = (((Field_s32 *) (((s8 *) arg0) + 0x24))->v);
  var_v1 = (((s32) ((((Field_s32 *) (((s8 *) arg0) + 0x28))->v))) + ((s32) arg0)) + 0x20;
  (((Field_s32 *) (((s8 *) arg0) + 0x28))->v) = var_v1;
  var_a1 = 0;
  if (temp_v0 > 0)
  {
    loop_0:
    {
      s32 *temp;
      temp = (s32 *) (((s8 *) var_v1) + 0x18);
      (((Field_s32 *) (((s8 *) var_v1) + 0x20))->v) = arg0;
      temp_a2 = *temp;
      var_t0 = 0;
      var_a3 = (((s32) ((((Field_s32 *) (((s8 *) var_v1) + 0x1C))->v))) + ((s32) arg0)) + 0x20;
      (((Field_s32 *) (((s8 *) var_v1) + 0x1C))->v) = var_a3;
      if (temp_a2 > 0)
      {
        do
        {
          var_t1 = (((s32) ((((Field_s32 *) (((s8 *) var_a3) + 0xC))->v))) + ((s32) arg0)) + 0x20;
          var_t0 += 1;
          (((Field_s32 *) (((s8 *) var_a3) + 0xC))->v) = var_t1;
          loop_3:
          (((Field_s32 *) (((s8 *) var_t1) + 4))->v) = (void *) ((((s32) ((((Field_s32 *) (((s8 *) var_t1) + 4))->v))) + ((s32) arg0)) + 0x20);

          if (((((Field_s16 *) (((s8 *) var_t1) + 0))->v)) != ((((Field_s16 *) (((s8 *) var_a3) + 4))->v)))
          {
            var_t1 += 8;
            goto loop_3;
          }
          var_a3 += 0x14;
        }
        while (var_t0 != temp_a2);
      }
      var_v1 += 0x24;
      var_a1 += 1;
    }

    if (var_a1 != temp_v0)
    {
      goto loop_0;
    }
  }
}

