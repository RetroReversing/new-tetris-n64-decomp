#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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

s32 func_800BC720(Pak *pfs, PakId *badid, PakId *newid) {
    s32 ret;
    u8 temp[32];
    u8 comp[32];
    u8 mask;
    s32 i;
    s32 j;
    u16 index[4];

    j = 0;
    newid->repaired = -1;
    newid->random = osGetCount();
    newid->serial_mid = badid->serial_mid;
    newid->serial_low = badid->serial_low;
    if (pfs->activebank != 0) {
        if ((ret = __osPfsSelectBank(pfs, 0)) != 0) return ret;
    }
    do {
        if ((ret = __osPfsSelectBank(pfs, j)) != 0) return ret;
        if ((ret = __osContRamRead(pfs->queue, pfs->channel, 0, temp)) != 0) return ret;
        temp[0] = j | 0x80;
        for (i = 1; i < 32; i++) temp[i] = ~temp[i];
        if ((ret = __osContRamWrite(pfs->queue, pfs->channel, 0, temp, 0)) != 0) return ret;
        if ((ret = __osContRamRead(pfs->queue, pfs->channel, 0, comp)) != 0) return ret;
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) break;
        }
        if (i != 32) break;
        if (j > 0) {
            if ((ret = __osPfsSelectBank(pfs, 0)) != 0) return ret;
            if ((ret = __osContRamRead(pfs->queue, pfs->channel, 0, temp)) != 0) return ret;
            if (temp[0] != 0x80) break;
        }
        j++;
    } while (j < 62);
    if (pfs->activebank != 0) {
        if ((ret = __osPfsSelectBank(pfs, 0)) != 0) return ret;
    }
    mask = (j > 0) ? 1 : 0;
    newid->deviceid = (badid->deviceid & 0xFFFE) | mask;
    newid->banks = j;
    newid->version = badid->version;
    __osIdCheckSum((u16 *) newid, &newid->checksum, &newid->inverted_checksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        if ((ret = __osContRamWrite(pfs->queue, pfs->channel, index[i], (u8 *) newid, 1)) != 0) return ret;
    }
    if ((ret = __osContRamRead(pfs->queue, pfs->channel, 1, temp)) != 0) return ret;
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *) newid)[i]) return 10;
    }
    return 0;
}

