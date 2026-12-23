#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

typedef struct {
    s8 flag;
    s32 *ptr;
} LocalStruct;

s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSendMesg(s32 *, s32 *, s32);
extern s32 gEepromRequestQueue;

s32 func_800AC1A8(s32 requestCode, s32 requestArgument, s32 requestResult) {
    char messageQueue[0x18];
    s32 messageBuffer;
    LocalStruct requestInfo;
    s32 savedResult;
    s32 savedArgument;
    s32 savedCode;

    osCreateMesgQueue(messageQueue, &messageBuffer, 1);
    savedCode = requestCode;
    savedArgument = requestArgument;
    savedResult = requestResult;
    requestInfo.flag = 1;
    requestInfo.ptr = (s32 *)messageQueue;
    osSendMesg(&gEepromRequestQueue, &savedCode, 1);
    osRecvMesg((s32 *)messageQueue, &savedCode, 1);
    return savedResult;
}
