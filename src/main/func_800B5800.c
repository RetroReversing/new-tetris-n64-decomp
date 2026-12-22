#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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

s32 func_800B5800(void *mq, GbPfs *pfs, s32 channel) {
    s32 i;
    s32 ret;
    u8 temp[32];

    pfs->status = 0;
    for (i = 0; i < 32; i++) { temp[i] = 254; }
    ret = __osContRamWrite(mq, channel, 0x400, temp, 0);
    if (ret == 2) { ret = __osContRamWrite(mq, channel, 0x400, temp, 0); }
    if (ret != 0) { return ret; }
    ret = __osContRamRead(mq, channel, 0x400, temp);
    if (ret == 2) { ret = 4; }
    if (ret != 0) { return ret; }
    if (temp[31] == 254) { return 11; }
    for (i = 0; i < 32; i++) { temp[i] = 132; }
    ret = __osContRamWrite(mq, channel, 0x400, temp, 0);
    if (ret == 2) { ret = 4; }
    if (ret != 0) { return ret; }
    ret = __osContRamRead(mq, channel, 0x400, temp);
    if (ret == 2) { ret = 4; }
    if (ret != 0) { return ret; }
    if (temp[31] != 132) { return 11; }
    osCreateMesgQueue(&D_8012CEF0, D_8012CF08, 1);
    osSetTimer(&D_8012CED0, 9000000, 0, &D_8012CEF0, D_8012CF08);
    osRecvMesg(&D_8012CEF0, 0, 1);
    pfs->queue = mq;
    pfs->status = 0x10;
    pfs->channel = channel;
    pfs->activebank = 132;
    pfs->banks = 255;
    pfs->version = 255;
    pfs->dir_size = 255;
    return 0;
}

