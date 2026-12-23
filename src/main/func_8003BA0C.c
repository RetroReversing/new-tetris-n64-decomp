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

M2C_UNK osRecvMesg(void *, M2C_UNK, M2C_UNK);
M2C_UNK osSendMesg(void *, void *, M2C_UNK);

/** Submits a controller pak command, waits for its completion message, and returns the command result. */
s32 func_8003BA0C(u8 *controllerPak, u8 command) {
    M2C_FIELD(controllerPak, s16 *, 0x2578) = 6;
    M2C_FIELD(controllerPak, u8 *, 0x2570) = command;
    M2C_FIELD(controllerPak, M2C_UNK **, 0x2584) = (void *)(controllerPak + 0x240);
    osSendMesg(controllerPak + 0x1F8, controllerPak + 0x2570, 0);
    osRecvMesg(controllerPak + 0x240, 0, 1);
    return M2C_FIELD(controllerPak, s32 *, 0x2580);
}
