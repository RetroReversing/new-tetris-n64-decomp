#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { s32 status; void *queue; s32 channel; u8 id[32]; u8 label[32]; s32 version; s32 dir_size; s32 inode_table; s32 minode_table; s32 dir_table; s32 inode_start_page; u8 banks; u8 activebank; } GbPfs;
s32 __osContRamRead(void *, s32, u16, u8 *);
s32 initializeGbPak(void *, GbPfs *, s32);

/**
 * Reads the Game Boy Pak status block, initializing the Pak when its identity marker is missing. It
 * combines the block's status bytes and returns the resulting device error code.
 */
s32 func_800B5CF0(GbPfs *pfs, u8 *status) {
    s32 i;
    s32 ret;
    u8 temp[32];

    ret = __osContRamRead(pfs->queue, pfs->channel, 0x400, temp);
    if (ret == 2 || temp[31] != 0x84) {
        ret = initializeGbPak(pfs->queue, pfs, pfs->channel);
        if (ret != 0) { return ret; }
    }
    ret = __osContRamRead(pfs->queue, pfs->channel, 0x580, temp);
    if (ret == 0) {
        *status = temp[0];
        for (i = 1; i < 32; i++) { *status |= *(&temp[0] + i); }
        *status &= 0x44;
        *status |= temp[31];
        if (!(*status & 0x80)) {
            ret = 12;
        } else if (*status & 0x40) {
            ret = 13;
        }
    } else if (ret == 2) {
        ret = 4;
    }
    return ret;
}

