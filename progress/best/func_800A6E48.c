/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800A6AC8();

void func_800A6E48(void *arg0) {
  f32 *temp_v0_5;
  char *var_a0;
  char *var_v0;
  f32 temp_ft0;
  f32 temp_ft1;
  f32 temp_ft2;
  f32 temp_ft3;
  f32 temp_ft4;
  s32 temp_v1;
  s16 var_v1;
  s32 temp_a2_3;
  s32 temp_t3;
  s32 var_a1;
  s32 var_s1;
  u8 *temp_a1;
  
  u8 *temp_v0_3;
  u8 *temp_v0_4;
  char *var_s0;
  var_s1 = (*(s32 *)((s8 *)arg0 + 0x18));
  var_s0 = (*(s32 **)((s8 *)arg0 + 0x1C));
  if (var_s1 != 0)
  {
    do
    {
      if ((*(s16 *)((s8 *)var_s0 + 4)) == ((*(s16 *)((s8 *)var_s0 + 6))))
      {
        if (((*(s32 *)((s8 *)var_s0 + 0))) != 0)
        {
          switch (((*(s32 *)((s8 *)var_s0 + 0))))
          {
            case 1:
            func_800A6AC8(var_s0);
            break;
            case 2:
            func_800A6AC8(var_s0);
            break;
          }
        }
        else
        {
          func_800A6AC8(var_s0);
        }
      }
      else
      {
        var_a1 = 4;
        if (((*(s16 *)((s8 *)var_s0 + 6))) == (*(s16 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 8))) + 8)))
        {
          { void *temp_a2_2; temp_v1 = ((*(s32 **)((s8 *)var_s0 + 8))); temp_a2_2 = temp_v1 + 8;
          (*(s32 **)((s8 *)var_s0 + 8)) = temp_a2_2;
          var_v0 = (*(f32 **)((s8 *)var_s0 + 0x10));
          var_a0 = (*(f32 **)((s8 *)temp_a2_2 + 4));
          var_v1 = (*(s16 *)((s8 *)temp_a2_2 + 2)); }
          loop_12:
          if (!(var_v1 & 1))
          {
            var_a1 -= 1;
            var_v1 = (s16) (var_v1 >> 1);
            var_v0 += 4;
            if (var_a1 != 0)
            {
              goto loop_12;
            }
          }
          if (var_a1 != 0)
          {
            temp_a2_3 = (-(var_a1 & 3)) + var_a1;
            if ((-(var_a1 & 3)) == 0)
            {
              do
              {
                loop_21:
                temp_t3 = var_v1 >> 1;
                do { if (var_v1 & 1)
                {
                  temp_ft1 = *(f32 *)var_a0;
                  var_a0 += 4;
                  (*(f32 *)((s8 *)var_v0 + 0)) = temp_ft1;
                }
                else
                {
                  (*(f32 *)((s8 *)var_v0 + 0)) = 0.0f;
                } } while (0);
                temp_v0_3 = (void *) ((4) + (s32) var_v0);
                if (temp_t3 & 1)
                {
                  (*(f32 *)((s8 *)var_v0 + 4)) = (*(f32 *)var_a0);
                  var_a0 += 4;
                }
                else
                {
                  (*(f32 *)((s8 *)var_v0 + 4)) = 0.0f;
                }
                temp_v0_4 = (void *) ((4) + (s32) temp_v0_3);
                if (((s32) (temp_t3 >> 1)) & 1)
                {
                  temp_ft3 = *(f32 *)var_a0;
                  var_a0 += 4;
                  (*(f32 *)((s8 *)temp_v0_3 + 4)) = temp_ft3;
                }
                else
                {
                  (*(f32 *)((s8 *)temp_v0_3 + 4)) = 0.0f;
                }
                var_a1 -= 4;
                if (((s32) (((s32) (temp_t3 >> 1)) >> 1)) & 1)
                {
                  temp_ft4 = *(f32 *)var_a0;
                  var_a0 += 4;
                  (*(f32 *)((s8 *)temp_v0_4 + 4)) = temp_ft4;
                }
                else
                {
                  (*(f32 *)((s8 *)temp_v0_4 + 4)) = 0.0f;
                }
                var_v1 = (s16) (((s32) (((s32) (temp_t3 >> 1)) >> 1)) >> 1);
                var_v0 = (void *) (((4 + 4)) + (s32) temp_v0_4);
              }
              while (var_a1 != 0);
            }
            else
            {
              do
              {
                var_a1 -= 1;
                if (var_v1 & 1)
                {
                  temp_ft0 = *(f32 *)var_a0;
                  var_a0 += 4;
                  *(f32 *)var_v0 = temp_ft0;
                }
                else
                {
                  *(f32 *)var_v0 = 0.0f;
                }
                var_v1 = (s16) (var_v1 >> 1);
                var_v0 += 4;
              }
              while (temp_a2_3 != var_a1);
              if (var_a1 != 0)
              {
                goto loop_21;
              }
            }
          }
        }
        temp_v0_5 = (*(f32 **)((s8 *)var_s0 + 0x10)); do { } while (0);
        temp_v1 = (*(s16 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 8)) + 2));
        temp_a1 = (void *) ((4) + (s32) temp_v0_5);
        if (temp_v1 & 2)
        {
          (*(f32 *)((s8 *)temp_v0_5 + 0)) += (*(f32 *)((s8 *)temp_v0_5 + 4));
          if (temp_v1 & 4)
          {
            (*(f32 *)((s8 *)temp_v0_5 + 4)) += (*(f32 *)((s8 *)temp_a1 + 4));
            if (temp_v1 & 8)
            {
              (*(f32 *)((s8 *)temp_a1 + 4)) += (*(f32 *)((s8 *)(temp_a1 + 4) + 4));
            }
          }
        }
        (*(s16 *)((s8 *)var_s0 + 6)) += 1;
      }
      var_s1 -= 1;
      var_s0 += 0x14;
    }
    while (var_s1 != 0);
  }
}

