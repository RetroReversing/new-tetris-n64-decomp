#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

typedef struct { s32 *msg; s32 *msgTail; u32 validCount; u32 magic; s32 *mtx; s32 pad; } OSMesgQueue;
typedef struct { s8 flag; s32 *ptr; } LocalStruct;
extern s32 gEepromRequestQueue;
s32 osCreateMesgQueue(OSMesgQueue *, s32 *, s32);
s32 osSendMesg(s32 *, s32 *, s32);
s32 osRecvMesg(OSMesgQueue *, s32 *, s32);
/** Sends an asset data request and waits until the request queue signals completion. */
void func_800ABFF0(s32 arg0, s32 arg1, s32 arg2) {
    OSMesgQueue sp38;
    s32 sp34;
    s32 sp30;
    LocalStruct sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    osCreateMesgQueue(&sp38, &sp34, 1);
    sp1C = arg0;
    sp20 = arg1;
    sp24 = arg2;
    sp28.ptr = &sp38;
    sp28.flag = 0;
    osSendMesg(&gEepromRequestQueue, &sp1C, 1);
    osRecvMesg(&sp38, &sp1C, 1);
}
