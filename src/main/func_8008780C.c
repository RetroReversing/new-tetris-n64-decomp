#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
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

M2C_UNK prepareGameMessage(s32);                         /* extern */
M2C_UNK finishGameMessage(s32);                         /* extern */
M2C_UNK osJamMesg(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK D_80128CE0;
extern M2C_UNK D_80128D18;
typedef struct { s16 type; s16 pad; s32 arg; } S_msg;
S_msg D_80128DC0;

/**
 * Prepares and queues a game message, waits for the completion signal, then performs message cleanup.
 */
void func_8008780C(s32 messageArgument) {
    char sp20[0x8];
    s32 pad[2];

    prepareGameMessage(messageArgument);
    D_80128DC0.type = 0;
    D_80128DC0.arg = messageArgument;
    osJamMesg(&D_80128CE0, &D_80128DC0, 0);
    osRecvMesg(&D_80128D18, sp20, 1);
    finishGameMessage(messageArgument);
}

