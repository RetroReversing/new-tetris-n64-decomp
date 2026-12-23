#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK osJamMesg(M2C_UNK *, void *, M2C_UNK);       /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK D_80128D18;
extern M2C_UNK D_80128D50;
typedef struct { s16 m0; s16 m2; s32 m4; } Dc8;
Dc8 D_80128DC8;

/**
 * Queues an audio task message and waits for completion unless the task is already in state 1.
 */
void func_80088BA4(void *audioTask) {
    M2C_UNK completionMessage;
    void *taskPointer;

    taskPointer = audioTask;
    if (M2C_FIELD(audioTask, s32 *, 0x88) != 1) {
        D_80128DC8.m0 = 1;
        D_80128DC8.m4 = (s32) audioTask;
        osJamMesg(&D_80128D50, &D_80128DC8, 0);
        osRecvMesg(&D_80128D18, &completionMessage, 1);
    }
}

