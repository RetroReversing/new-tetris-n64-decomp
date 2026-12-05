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
s32 func_800A5660();
s32 func_800A56E4();
s32 func_800AF0C4();
extern char D_80129480[];
void func_800A57FC(void *arg0, s32 *arg1)
{
  s32 sp28[22];
  int temp2;
  u16 temp_t8;
  volatile int var_s0;
  void **var_s1;
  s8 *temp;
  do { temp = (s8 *) arg0; } while (0);
  func_800A5660(arg0, arg0);
  func_800AF0C4(sp28);
  func_800A56E4(sp28, (*((s32 *) (temp + 0xC))) + 0xC0);
  temp_t8 = (*((u16 *) (((s8 *) arg0) + 0))) & 0xFFFD;
  
  var_s1 = *((void ***) (((s8 *) arg0) + 4));
  *((u16 *) (((s8 *) arg0) + 0)) = temp_t8;
  *((u16 *) (((s8 *) arg0) + 0)) = (u16) (temp_t8 | 0x10);
  if ((var_s0 = *((u8 *) (((s8 *) arg0) + 3))) != 0)
  {
    do
    {
      var_s1 += 4;
      func_800A57FC(var_s1[-4], sp28);
      var_s0 -= 1;
    }
    while (var_s0 != 0);
  }
}

