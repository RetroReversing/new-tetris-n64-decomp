#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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
s32 func_800B4610(Pfs *pfs, u8 *bank, Inode *inode, InodeUnit *page);

s32 func_800B46E4(Pfs *pfs, s32 file_no, u8 flag, s32 offset, s32 size_in_bytes, u8 *data_buffer)
{
    s32 ret;
    Dir dir;
    Inode inode;
    InodeUnit cur_page;
    s32 cur_block;
    s32 siz_block;
    u8 *buffer;
    u8 bank;
    u16 blockno;

    if ((file_no >= pfs->dir_size) || (file_no < 0))
        return 5;
    if ((size_in_bytes <= 0) || ((size_in_bytes & 31) != 0))
        return 5;
    if ((offset < 0) || ((offset & 31) != 0))
        return 5;
    if (!(pfs->status & 1))
        return 5;
    if (__osCheckId(pfs) == 2)
        return 2;
    if (pfs->activebank != 0)
    {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0)
            return ret;
    }
    ret = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir);
    if (ret != 0)
        return ret;
    if ((dir.company_code == 0) || (dir.game_code == 0))
        return 5;
    if ((dir.start_page.ipage < pfs->inode_start_page) || (dir.start_page.inode_t.bank >= pfs->banks) || (dir.start_page.inode_t.page <= 0) || (dir.start_page.inode_t.page >= 128))
    {
        if (dir.start_page.ipage == 1)
            return 5;
        return 3;
    }
    if ((flag == 0) && ((dir.status & 2) == 0))
        return 6;
    bank = 255;
    cur_block = offset / 32;
    cur_page = dir.start_page;
    while (cur_block >= 8)
    {
        ret = func_800B4610(pfs, &bank, &inode, &cur_page);
        if (ret != 0)
            return ret;
        cur_block -= 8;
    }
    siz_block = size_in_bytes / 32;
    buffer = data_buffer;
    while (siz_block > 0)
    {
        if (cur_block == 8)
        {
            ret = func_800B4610(pfs, &bank, &inode, &cur_page);
            if (ret != 0)
                return ret;
            cur_block = 0;
        }
        if (pfs->activebank != cur_page.inode_t.bank)
        {
            ret = __osPfsSelectBank(pfs, cur_page.inode_t.bank);
            if (ret != 0)
                return ret;
        }
        blockno = cur_page.inode_t.page * 8 + cur_block;
        if (flag == 0)
            ret = __osContRamRead(pfs->queue, pfs->channel, blockno, buffer);
        else
            ret = __osContRamWrite(pfs->queue, pfs->channel, blockno, buffer, 0);
        if (ret != 0)
            return ret;
        buffer += 32;
        cur_block++;
        siz_block--;
    }
    if ((flag == 1) && ((dir.status & 2) == 0))
    {
        dir.status |= 2;
        if (pfs->activebank != 0)
        {
            ret = __osPfsSelectBank(pfs, 0);
            if (ret != 0)
                return ret;
        }
        ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir, 0);
        if (ret != 0)
            return ret;
    }
    return 0;
}

