#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in sendSynchronousRequest (matched), with its names changed by decompdecomp */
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

typedef struct {
    s8 flag;
    s32 *ptr;
} LocalStruct;

s32 osCreateMesgQueue(s32 *, s32 *, s32); /* extern */
s32 osRecvMesg(s32 *, s32 *, s32);      /* extern */
s32 osSendMesg(s32 *, s32 *, s32);      /* extern */
extern s32 gEepromRequestQueue;

/**
 * Queues an EEPROM write request and waits for the worker to signal completion. Returns the requested
 * byte count after the synchronous write finishes.
 */
s32 func_800AC22C(s32 buffer, s32 eepromAddress, s32 byteCount) {
    char completionQueue[0x18];
    s32 completionMessage;
    LocalStruct request;
    s32 requestByteCount;
    s32 requestAddress;
    s32 requestBuffer;

    osCreateMesgQueue(completionQueue, &completionMessage, 1);
    requestBuffer = buffer;
    requestAddress = eepromAddress;
    requestByteCount = byteCount;
    request.flag = 2;
    request.ptr = completionQueue;
    osSendMesg(&gEepromRequestQueue, &requestBuffer, 1);
    osRecvMesg(completionQueue, &requestBuffer, 1);
    return requestByteCount;
}

