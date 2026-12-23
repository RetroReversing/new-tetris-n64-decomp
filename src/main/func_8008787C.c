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

M2C_UNK finishGameMessage(s32);                         /* extern */
M2C_UNK sendGameMessageAndWait(s32);                         /* extern */
M2C_UNK osJamMesg(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK D_80128CE0;
extern M2C_UNK D_80128D18;
typedef struct { s16 m0; s16 m2; s32 m4; } Dc0;
Dc0 D_80128DC0;

/**
 * Prepares and queues a render task message, then waits for the render task completion message. The
 * task identifier is stored in the queued message after the setup helpers run.
 */
void func_8008787C(s32 taskId) {
    M2C_UNK messageResult;

    sendGameMessageAndWait(taskId);
    finishGameMessage(taskId);
    D_80128DC0.m0 = 4;
    D_80128DC0.m4 = taskId;
    osJamMesg(&D_80128CE0, &D_80128DC0, 0);
    osRecvMesg(&D_80128D18, &messageResult, 1);
}

