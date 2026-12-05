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

s32 func_800AD2FC(void *);         /* extern */
s32 guMtxF2L(s32, void *);                  /* extern */

void func_800AD9AC(u8 *arg0, f32 unused_parameter, u8 *arg1, s32 arg2, s32 arg3) {
  register s16 var_v1;
  u8 *temp;
  void *temp2;
  do
  {
    do
    {
      var_v1 = 0;
    }
    while (0);
  }
  while (0);
  if (((*(s32 *)((s8 *)arg1 + 0x118)) & 4))
  {
    do
    {
      var_v1 = 1;
    }
    while (0);
  }
  do
  {
    do
    {
      temp = (arg1 + (var_v1 << 6));
    }
    while (0);
  }
  while (0);
  guMtxF2L(arg3, temp);
  (*((s32 *)((s8 *)arg0 + 0))) = 0xDA380003;
  temp2 = (void *) (arg1 + (var_v1 << 6));
  (*(s32 **)((s8 *)arg0 + 4)) = temp2;
  func_800AD2FC(arg0 + 8);
}

