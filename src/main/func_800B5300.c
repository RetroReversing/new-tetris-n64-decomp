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

/**
 * Validates the controller pak, selects bank zero when needed, and scans its directory entries.
 * Returns the total number of files and the number of occupied entries through the output parameters.
 */
s32 func_800B5300(Pfs *pak, s32 *totalFileCount, s32 *usedFileCount) {
    s32 entryIndex;
    s32 usedCount;
    s32 result;
    RamBuf directoryEntry;

    usedCount = 0;
    if (!(pak->status & 1)) return 5;
    result = __osCheckId(pak);
    if (result != 0) return result;
    if (pak->bank != 0) {
        result = __osPfsSelectBank(pak, 0);
        if (result != 0) return result;
    }
    for (entryIndex = 0; entryIndex < pak->unk50; entryIndex++) {
        result = __osContRamRead(pak->mq, pak->channel, (pak->unk5C + entryIndex) & 0xFFFF, &directoryEntry.unk0);
        if (result != 0) return result;
        if (directoryEntry.unk4 != 0 && directoryEntry.unk0 != 0) usedCount++;
    }
    *usedFileCount = usedCount;
    *totalFileCount = pak->unk50;
    return 0;
}
