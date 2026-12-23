#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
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
s8 decodeRleByte();
typedef struct { u16 v; } Field_u16;
typedef struct { u8 v; } Field_u8;
/**
 * Decodes RLE bytes into tile rows until the decoded row count reaches the requested endpoint.
 */
void func_800874AC(u8 *tileData)
{
  *((u16 *) (((char *) tileData) + 0x1568)) = (u16) (((((Field_u16 *) (((char *) tileData) + 0x1568))->v)) & 0xFF);
  *((u16 *) (((char *) tileData) + 0x156A)) = (u16) (((((Field_u16 *) (((char *) tileData) + 0x156A))->v)) & 0xFF);
  if (((((Field_u8 *) (((char *) tileData) + 0x1569))->v)) != ((*((u8 *) (((char *) (((char *) tileData) + 0x156B)) + 0x0)))))
  {
    do
    {
      *((s8 *) (((char *) (tileData + ((((Field_u8 *) (((char *) tileData) + 0x156B))->v)))) + 0x1468)) = decodeRleByte(tileData + 0x458);
      *((u16 *) (((char *) tileData) + 0x156A)) = (u16) ((((((Field_u16 *) (((char *) tileData) + 0x156A))->v)) + 1) & 0xFF);
    }
    while (((((Field_u8 *) (((char *) tileData) + 0x156B))->v)) != ((((Field_u8 *) (((char *) tileData) + 0x1569))->v)));
  }
}


