#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { s32 status; void *queue; s32 channel; u8 id[32]; u8 label[32]; s32 version; s32 dir_size; s32 inode_table; s32 minode_table; s32 dir_table; s32 inode_start_page; u8 banks; u8 activebank; } GbPfs;
typedef struct { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; void **msg; } GbQueue;
typedef struct { void *next; void *prev; u64 interval; u64 value; void *mq; void *msg; } GbTimer;
s32 __osContRamWrite(void *, s32, u16, u8 *, s32);
s32 __osContRamRead(void *, s32, u16, u8 *);
void osCreateMesgQueue(GbQueue *, void **, s32);
s32 osSetTimer(GbTimer *, u64, u64, GbQueue *, void *);
s32 osRecvMesg(GbQueue *, void **, s32);
extern GbTimer D_8012CED0;
extern GbQueue D_8012CEF0;
extern void *D_8012CF08[1];

/** Verifies controller pak RAM with two test patterns and initializes its state when both checks succeed. */
s32 func_800B5800(void *messageQueue, GbPfs *pakState, s32 controllerChannel) {
    s32 byteIndex;
    s32 result;
    u8 testBuffer[32];

    pakState->status = 0;
    for (byteIndex = 0; byteIndex < 32; byteIndex++) { testBuffer[byteIndex] = 254; }
    result = __osContRamWrite(messageQueue, controllerChannel, 0x400, testBuffer, 0);
    if (result == 2) { result = __osContRamWrite(messageQueue, controllerChannel, 0x400, testBuffer, 0); }
    if (result != 0) { return result; }
    result = __osContRamRead(messageQueue, controllerChannel, 0x400, testBuffer);
    if (result == 2) { result = 4; }
    if (result != 0) { return result; }
    if (testBuffer[31] == 254) { return 11; }
    for (byteIndex = 0; byteIndex < 32; byteIndex++) { testBuffer[byteIndex] = 132; }
    result = __osContRamWrite(messageQueue, controllerChannel, 0x400, testBuffer, 0);
    if (result == 2) { result = 4; }
    if (result != 0) { return result; }
    result = __osContRamRead(messageQueue, controllerChannel, 0x400, testBuffer);
    if (result == 2) { result = 4; }
    if (result != 0) { return result; }
    if (testBuffer[31] != 132) { return 11; }
    osCreateMesgQueue(&D_8012CEF0, D_8012CF08, 1);
    osSetTimer(&D_8012CED0, 9000000, 0, &D_8012CEF0, D_8012CF08);
    osRecvMesg(&D_8012CEF0, 0, 1);
    pakState->queue = messageQueue;
    pakState->status = 0x10;
    pakState->channel = controllerChannel;
    pakState->activebank = 132;
    pakState->banks = 255;
    pakState->version = 255;
    pakState->dir_size = 255;
    return 0;
}
