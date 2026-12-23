#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

extern M2C_UNK emitTextureLoadCommands;
extern M2C_UNK appendAudioDmaCommands;

/** Sets up audio command list state for the selected load mode and source data. */
void func_8008E368(void *audioState, s32 mode, s32 *commandData) {
  void *spC;
  void *sp8;
  spC = audioState;
  sp8 = audioState;
  switch (mode)
  {
    case 5:
      M2C_FIELD(spC, s32 **, 0x28) = commandData;
      M2C_FIELD(spC, s32 *, 0x44) = (s32) *M2C_FIELD(spC, s32 **, 0x28);
      M2C_FIELD(spC, s32 *, 0x38) = 0;
      switch (M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), u8 *, 8))
      {
        case 0:
        break;
        case 1:
        M2C_FIELD(sp8, M2C_UNK **, 4) = &emitTextureLoadCommands;
        if (M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), s32 **, 0xC) != NULL)
        {
          M2C_FIELD(spC, s32 *, 0x1C) = (s32) *M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), s32 **, 0xC);
          M2C_FIELD(spC, s32 *, 0x20) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), M2C_UNK **, 0xC), s32 *, 4);
          M2C_FIELD(spC, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), M2C_UNK **, 0xC), s32 *, 8);
        }
        else
        {
          M2C_FIELD(spC, s32 *, 0x24) = 0;
          M2C_FIELD(spC, s32 *, 0x1C) = M2C_FIELD(spC, s32 *, 0x20) = (s32) M2C_FIELD(spC, s32 *, 0x24);
        }
        break;
        case 2:
        M2C_FIELD(sp8, M2C_UNK **, 4) = &appendAudioDmaCommands;
        if (M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), s32 **, 0xC) != NULL)
        {
          M2C_FIELD(spC, s32 *, 0x1C) = (s32) *M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), s32 **, 0xC);
          M2C_FIELD(spC, s32 *, 0x20) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), M2C_UNK **, 0xC), s32 *, 4);
          M2C_FIELD(spC, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(spC, s32 **, 0x28), M2C_UNK **, 0xC), s32 *, 8);
        }
        else
        {
          M2C_FIELD(spC, s32 *, 0x24) = 0;
          M2C_FIELD(spC, s32 *, 0x1C) = M2C_FIELD(spC, s32 *, 0x20) = (s32) M2C_FIELD(spC, s32 *, 0x24);
        }
        break;
      }
      break;
    case 4:
      M2C_FIELD(spC, s32 *, 0x44) = (s32) *M2C_FIELD(spC, s32 **, 0x28);
      M2C_FIELD(spC, s32 *, 0x3C) = 0;
      M2C_FIELD(spC, s32 *, 0x40) = 1;
      M2C_FIELD(spC, s32 *, 0x38) = 0;
      break;
  }
}
