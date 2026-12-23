#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u8 bank; u8 page; } InodeT;
typedef union { InodeT inode_t; u16 ipage; } InodeUnit;
typedef struct { InodeUnit inode_page[128]; } Inode;
typedef struct { u32 game_code; u16 company_code; InodeUnit start_page; u8 status; s8 reserved; u16 data_sum; u8 ext_name[4]; u8 game_name[16]; } Dir;
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs;
s32 __osCheckId(Pfs *);
s32 __osPfsSelectBank(Pfs *, u8);
s32 __osContRamRead(void *, s32, u16, u8 *);
s32 __osContRamWrite(void *, s32, u16, u8 *, s32);
s32 readPfsInodePage(Pfs *pak, u8 *cachedBank, Inode *inode, InodeUnit *page);

/** Transfers aligned blocks between a controller Pak file and memory, validating its directory entry and inode chain. */
s32 func_800B46E4(Pfs *pak, s32 fileIndex, u8 write, s32 byteOffset, s32 byteCount, u8 *data)
{
    s32 result;
    Dir directoryEntry;
    Inode inode;
    InodeUnit inodePage;
    s32 blockInPage;
    s32 blocksRemaining;
    u8 *dataCursor;
    u8 cachedBank;
    u16 ramBlock;

    if ((fileIndex >= pak->dir_size) || (fileIndex < 0))
        return 5;
    if ((byteCount <= 0) || ((byteCount & 31) != 0))
        return 5;
    if ((byteOffset < 0) || ((byteOffset & 31) != 0))
        return 5;
    if (!(pak->status & 1))
        return 5;
    if (__osCheckId(pak) == 2)
        return 2;
    if (pak->activebank != 0)
    {
        result = __osPfsSelectBank(pak, 0);
        if (result != 0)
            return result;
    }
    result = __osContRamRead(pak->queue, pak->channel, pak->dir_table + fileIndex, (u8 *)&directoryEntry);
    if (result != 0)
        return result;
    if ((directoryEntry.company_code == 0) || (directoryEntry.game_code == 0))
        return 5;
    if ((directoryEntry.start_page.ipage < pak->inode_start_page) || (directoryEntry.start_page.inode_t.bank >= pak->banks) || (directoryEntry.start_page.inode_t.page <= 0) || (directoryEntry.start_page.inode_t.page >= 128))
    {
        if (directoryEntry.start_page.ipage == 1)
            return 5;
        return 3;
    }
    if ((write == 0) && ((directoryEntry.status & 2) == 0))
        return 6;
    cachedBank = 255;
    blockInPage = byteOffset / 32;
    inodePage = directoryEntry.start_page;
    while (blockInPage >= 8)
    {
        result = readPfsInodePage(pak, &cachedBank, &inode, &inodePage);
        if (result != 0)
            return result;
        blockInPage -= 8;
    }
    blocksRemaining = byteCount / 32;
    dataCursor = data;
    while (blocksRemaining > 0)
    {
        if (blockInPage == 8)
        {
            result = readPfsInodePage(pak, &cachedBank, &inode, &inodePage);
            if (result != 0)
                return result;
            blockInPage = 0;
        }
        if (pak->activebank != inodePage.inode_t.bank)
        {
            result = __osPfsSelectBank(pak, inodePage.inode_t.bank);
            if (result != 0)
                return result;
        }
        ramBlock = inodePage.inode_t.page * 8 + blockInPage;
        if (write == 0)
            result = __osContRamRead(pak->queue, pak->channel, ramBlock, dataCursor);
        else
            result = __osContRamWrite(pak->queue, pak->channel, ramBlock, dataCursor, 0);
        if (result != 0)
            return result;
        dataCursor += 32;
        blockInPage++;
        blocksRemaining--;
    }
    if ((write == 1) && ((directoryEntry.status & 2) == 0))
    {
        directoryEntry.status |= 2;
        if (pak->activebank != 0)
        {
            result = __osPfsSelectBank(pak, 0);
            if (result != 0)
                return result;
        }
        result = __osContRamWrite(pak->queue, pak->channel, pak->dir_table + fileIndex, (u8 *)&directoryEntry, 0);
        if (result != 0)
            return result;
    }
    return 0;
}
