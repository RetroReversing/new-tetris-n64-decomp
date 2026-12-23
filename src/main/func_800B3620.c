#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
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
extern void waitForControllerCommand(void);
extern void wakeControllerCommandQueue(void);
extern s32 repairControllerPakId(Pfs *, IdBlock *, IdBlock *);
extern s32 osPfsChecker(Pfs *);

s32 func_800B3620(s32 messageQueue, Pfs *pak, s32 channel) {
    s32 result;
    u16 computedChecksum;
    u16 computedInverseChecksum;
    IdBlock idBlock;
    IdBlock *validatedIdBlock;
    s32 k;
    IdBlock repairedIdBlock;

    waitForControllerCommand();
    result = __osPfsGetStatus(messageQueue, channel);
    wakeControllerCommandQueue();
    if (result != 0) return result;
    pak->mq = messageQueue;
    pak->channel = channel;
    pak->status = 0;
    result = __osPfsSelectBank(pak, 0);
    if (result != 0) return result;
    result = __osContRamRead(pak->mq, pak->channel, 1, (s32 *)&idBlock);
    if (result != 0) return result;
    __osIdCheckSum(&idBlock, &computedChecksum, &computedInverseChecksum);
    validatedIdBlock = &idBlock;
    if (validatedIdBlock->unk1C != computedChecksum || validatedIdBlock->unk1E != computedInverseChecksum) {
        result = __osCheckPackId(pak, validatedIdBlock);
        if (result != 0) {
            pak->status |= 4;
            return result;
        }
    }
    if (!(validatedIdBlock->unk18 & 1)) {
        result = repairControllerPakId(pak, validatedIdBlock, &repairedIdBlock);
        if (result != 0) {
            if (result == 0xA) pak->status |= 4;
            return result;
        }
        validatedIdBlock = &repairedIdBlock;
        if (!(validatedIdBlock->unk18 & 1)) return 0xB;
    }
    bcopy(validatedIdBlock, pak->pad, 0x20);
    pak->unk4C = validatedIdBlock->unk1B;
    pak->unk64 = validatedIdBlock->unk1A;
    pak->unk60 = pak->unk64 * 2 + 3;
    pak->unk50 = 0x10;
    pak->unk54 = 8;
    pak->unk58 = (pak->unk64 + 1) * 8;
    pak->unk5C = pak->unk58 + pak->unk64 * 8;
    result = __osContRamRead(pak->mq, pak->channel, 7, (s32 *)&pak->pad[0x20]);
    if (result != 0) return result;
    result = osPfsChecker(pak);
    pak->status |= 1;
    return result;
}
