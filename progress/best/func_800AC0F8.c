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

s32 bzero(s32 *, s32);       /* extern */
s32 func_800B3BFC(s32 *); /* extern */
s32 osEPiLinkHandle(s32 *);                 /* extern */
extern s32 D_800E1150;
extern s32 D_8012CA68;
extern s32 D_8012CA7C;
extern s32 *D_8012CADC[];

void func_800AC0F8(void) {
  if ((*(s32 *)((s8 *)&D_8012CA68 + 0xC)) == 0xA8000000)
  {
    D_8012CADC[0] = &D_8012CA68;
    return;
  }
  (*(s8 *)((s8 *)&D_8012CA68 + 4)) = 3;
  (*(s32 *)((s8 *)&D_8012CA68 + 0xC)) = 0xA8000000;
  (*(s8 *)((s8 *)&D_8012CA68 + 5)) = 5;
  (*(s8 *)((s8 *)&D_8012CA68 + 8)) = 0xC;
  (*(s8 *)((s8 *)&D_8012CA68 + 6)) = 0xD;
  (*(s8 *)((s8 *)&D_8012CA68 + 7)) = 2;
  (*(s8 *)((s8 *)&D_8012CA68 + 9)) = 1;
  (*(s32 *)((s8 *)&D_8012CA68 + 0x10)) = 0;
  bzero(&D_8012CA7C, 0x60);
  osEPiLinkHandle(&D_8012CA68);
  D_8012CADC[0] = &D_8012CA68;
  func_800B3BFC(&D_800E1150);
}

