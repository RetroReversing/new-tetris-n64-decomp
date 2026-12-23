#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct {
    s32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} PakId;
typedef struct {
    s32 status;
    s32 queue;
    s32 channel;
    u8 pad[0x59];
    u8 activebank;
} Pak;

s32 osGetCount(void);
s32 __osPfsSelectBank(Pak *, u8);
s32 __osContRamRead(s32, s32, u16, u8 *);
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);
s32 __osIdCheckSum(u16 *, u16 *, u16 *);

/**
 * Determines the number of usable controller Pak banks, builds a repaired Pak ID, writes it to the
 * required ID pages, and checks the result.
 */
s32 func_800BC720(Pak *pak, PakId *damagedId, PakId *repairedId) {
    s32 result;
    u8 idBlock[32];
    u8 readbackBlock[32];
    u8 deviceFlag;
    s32 index;
    s32 bankCount;
    u16 idPages[4];

    bankCount = 0;
    repairedId->repaired = -1;
    repairedId->random = osGetCount();
    repairedId->serial_mid = damagedId->serial_mid;
    repairedId->serial_low = damagedId->serial_low;
    if (pak->activebank != 0) {
        if ((result = __osPfsSelectBank(pak, 0)) != 0) return result;
    }
    do {
        if ((result = __osPfsSelectBank(pak, bankCount)) != 0) return result;
        if ((result = __osContRamRead(pak->queue, pak->channel, 0, idBlock)) != 0) return result;
        idBlock[0] = bankCount | 0x80;
        for (index = 1; index < 32; index++) idBlock[index] = ~idBlock[index];
        if ((result = __osContRamWrite(pak->queue, pak->channel, 0, idBlock, 0)) != 0) return result;
        if ((result = __osContRamRead(pak->queue, pak->channel, 0, readbackBlock)) != 0) return result;
        for (index = 0; index < 32; index++) {
            if (readbackBlock[index] != idBlock[index]) break;
        }
        if (index != 32) break;
        if (bankCount > 0) {
            if ((result = __osPfsSelectBank(pak, 0)) != 0) return result;
            if ((result = __osContRamRead(pak->queue, pak->channel, 0, idBlock)) != 0) return result;
            if (idBlock[0] != 0x80) break;
        }
        bankCount++;
    } while (bankCount < 62);
    if (pak->activebank != 0) {
        if ((result = __osPfsSelectBank(pak, 0)) != 0) return result;
    }
    deviceFlag = (bankCount > 0) ? 1 : 0;
    repairedId->deviceid = (damagedId->deviceid & 0xFFFE) | deviceFlag;
    repairedId->banks = bankCount;
    repairedId->version = damagedId->version;
    __osIdCheckSum((u16 *) repairedId, &repairedId->checksum, &repairedId->inverted_checksum);
    idPages[0] = 1;
    idPages[1] = 3;
    idPages[2] = 4;
    idPages[3] = 6;
    for (index = 0; index < 4; index++) {
        if ((result = __osContRamWrite(pak->queue, pak->channel, idPages[index], (u8 *) repairedId, 1)) != 0) return result;
    }
    if ((result = __osContRamRead(pak->queue, pak->channel, 1, idBlock)) != 0) return result;
    for (index = 0; index < 32; index++) {
        if (idBlock[index] != ((u8 *) repairedId)[index]) return 10;
    }
    return 0;
}

