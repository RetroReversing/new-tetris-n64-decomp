#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u32 m2c_bits;
extern f32 m2c_fbits;
s32 initializePieceDisplayState();
s32 initializeFallingPieceDisplayState();
extern char gPieceTypeDataPointers[];
extern s32 D_800D0534;
typedef struct { u8 b[4]; } FourB8006832C;
/**
 * Loads the selected piece type data and initializes its display state and falling-piece display
 * state.
 */
void func_8006832C(u8 *pieceState, u8 pieceType)
{
  register void *temp_s0;
  volatile s32 sp28;
  do
  {
    temp_s0 = *((s32 *) (gPieceTypeDataPointers + (pieceType * 4)));
  }
  while (0 != 0);
  sp28 = D_800D0534;
  *((u8 *) (((s8 *) pieceState) + 0)) = pieceType;
  *((u8 *) (((s8 *) pieceState) + 1)) = (u8) (*((u8 *) (((s8 *) temp_s0) + 0x1E)));
  initializePieceDisplayState(pieceState + 0x20, temp_s0, *(FourB8006832C *)&sp28, *(FourB8006832C *)&sp28, (*((u8 *) (((s8 *) temp_s0) + 0x1E))) << 0xE, 0);
  initializeFallingPieceDisplayState(pieceState + 0x518, pieceType);
}

