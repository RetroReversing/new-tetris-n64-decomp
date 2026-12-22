#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u8 unk00[0x18];
    u16 unk18;
    u8 unk1A;
    u8 unk1B;
    u16 unk1C;
    u16 unk1E;
} IdBlock;

typedef struct {
    s32 status;
    s32 mq;
    s32 channel;
    u8 pad[0x40];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 unk64;
    u8 bank;
} Pfs;

extern s32 __osCheckPackId(Pfs *, IdBlock *);
extern s32 __osContRamRead(s32, s32, s32, s32 *);
extern s32 __osIdCheckSum(IdBlock *, u16 *, u16 *);
extern s32 __osPfsGetStatus(s32, s32);
extern s32 __osPfsSelectBank(Pfs *, s32);
extern void bcopy(void *, void *, s32);
extern void func_800BB760(void);
extern void func_800BB7A4(void);
extern s32 func_800BC720(Pfs *, IdBlock *, IdBlock *);
extern s32 osPfsChecker(Pfs *);

s32 func_800B3620(s32 arg0, Pfs *pfs, s32 arg2) {
    s32 ret;
    u16 sum;
    u16 cmp;
    IdBlock id;
    IdBlock *block;
    s32 k;
    IdBlock id2;

    func_800BB760();
    ret = __osPfsGetStatus(arg0, arg2);
    func_800BB7A4();
    if (ret != 0) return ret;
    pfs->mq = arg0;
    pfs->channel = arg2;
    pfs->status = 0;
    ret = __osPfsSelectBank(pfs, 0);
    if (ret != 0) return ret;
    ret = __osContRamRead(pfs->mq, pfs->channel, 1, (s32 *)&id);
    if (ret != 0) return ret;
    __osIdCheckSum(&id, &sum, &cmp);
    block = &id;
    if (block->unk1C != sum || block->unk1E != cmp) {
        ret = __osCheckPackId(pfs, block);
        if (ret != 0) {
            pfs->status |= 4;
            return ret;
        }
    }
    if (!(block->unk18 & 1)) {
        ret = func_800BC720(pfs, block, &id2);
        if (ret != 0) {
            if (ret == 0xA) pfs->status |= 4;
            return ret;
        }
        block = &id2;
        if (!(block->unk18 & 1)) return 0xB;
    }
    bcopy(block, pfs->pad, 0x20);
    pfs->unk4C = block->unk1B;
    pfs->unk64 = block->unk1A;
    pfs->unk60 = pfs->unk64 * 2 + 3;
    pfs->unk50 = 0x10;
    pfs->unk54 = 8;
    pfs->unk58 = (pfs->unk64 + 1) * 8;
    pfs->unk5C = pfs->unk58 + pfs->unk64 * 8;
    ret = __osContRamRead(pfs->mq, pfs->channel, 7, (s32 *)&pfs->pad[0x20]);
    if (ret != 0) return ret;
    ret = osPfsChecker(pfs);
    pfs->status |= 1;
    return ret;
}

