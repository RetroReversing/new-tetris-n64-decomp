#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
typedef struct {
    s32 status;
    s32 mq;
    s32 channel;
    u8 pad0[0x40];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 unk64;
    u8 bank;
} Pfs;

typedef struct {
    s32 dummy;
    s32 unk0;
    u16 unk4;
    u8 pad[0x16];
} RamBuf;

s32 __osCheckId(Pfs *);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 __osPfsSelectBank(Pfs *, s32);

s32 func_800B5300(Pfs *pfs, s32 *arg1, s32 *arg2) {
    s32 i;
    s32 count;
    s32 ret;
    RamBuf buf;

    count = 0;
    if (!(pfs->status & 1)) return 5;
    ret = __osCheckId(pfs);
    if (ret != 0) return ret;
    if (pfs->bank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) return ret;
    }
    for (i = 0; i < pfs->unk50; i++) {
        ret = __osContRamRead(pfs->mq, pfs->channel, (pfs->unk5C + i) & 0xFFFF, &buf.unk0);
        if (ret != 0) return ret;
        if (buf.unk4 != 0 && buf.unk0 != 0) count++;
    }
    *arg2 = count;
    *arg1 = pfs->unk50;
    return 0;
}
